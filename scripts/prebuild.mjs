#!/usr/bin/env node
/**
 * Prebuild hook for opraying/ui-hermes (`moon.mod`: "--moonbit-unstable-prebuild").
 *
 * Resolves `HermesRuntime/include` (containing `hermes/VM/static_h.h`) across both
 * `moon.work` sibling/override checkouts and `.mooncakes` registry layouts,
 * exporting `HERMES_INCLUDE_FLAGS` for `HermesReactive/moon.pkg` (`${build.HERMES_INCLUDE_FLAGS}`).
 * Zero writes to `module_root`; zero hardcoded machine paths.
 */

import fs from "node:fs";
import path from "node:path";
import { fileURLToPath } from "node:url";

const MARKER = path.join("hermes", "VM", "static_h.h");

function emit(vars) {
  process.stdout.write(JSON.stringify({ vars, link_configs: [] }) + "\n");
}

function quoteIfNeeded(p) {
  const norm = p.replace(/\\/g, "/");
  return norm.includes(" ") ? `"${norm}"` : norm;
}

function hasHeader(dir) {
  return Boolean(dir) && fs.existsSync(path.join(dir, MARKER));
}

function readMoonModName(modFile) {
  try {
    const txt = fs.readFileSync(modFile, "utf8");
    const m = txt.match(/^\s*name\s*=\s*"([^"]+)"/m);
    return m ? m[1] : null;
  } catch {
    return null;
  }
}

function parseMoonWorkMembers(workFile) {
  try {
    const txt = fs.readFileSync(workFile, "utf8");
    const m = txt.match(/members\s*=\s*\[(.*?)\]/s);
    if (!m) return [];
    const members = [];
    for (const item of m[1].matchAll(/"([^"]+)"/g)) {
      members.push(item[1]);
    }
    return members;
  } catch {
    return [];
  }
}

function resolveHermesInclude(root) {
  // 1. Explicit env override
  const envDir = (process.env.HERMES_INCLUDE_DIR || "").trim();
  if (hasHeader(envDir)) {
    return path.resolve(envDir);
  }

  // 2. Active MOON_WORK workspace file
  const moonWork = (process.env.MOON_WORK || "").trim();
  if (moonWork && moonWork !== "off" && moonWork !== "auto" && fs.existsSync(moonWork)) {
    const workBase = path.dirname(path.resolve(moonWork));
    for (const rel of parseMoonWorkMembers(moonWork)) {
      const memberDir = path.resolve(workBase, rel);
      if (readMoonModName(path.join(memberDir, "moon.mod")) === "opraying/hermes") {
        const inc = path.join(memberDir, "HermesRuntime", "include");
        if (hasHeader(inc)) return inc;
      }
    }
  }

  // 3. Sibling checkout (e.g. ../mbt-hermes)
  const sibling = path.resolve(root, "..", "mbt-hermes", "HermesRuntime", "include");
  if (hasHeader(sibling)) {
    return sibling;
  }

  // 4. Walk upward from module_root and cwd for `.mooncakes/opraying/hermes/HermesRuntime/include`
  const seeds = [root, path.resolve(process.cwd())];
  for (const seed of seeds) {
    let cur = seed;
    for (let depth = 0; depth < 7; depth++) {
      const cand = path.join(cur, ".mooncakes", "opraying", "hermes", "HermesRuntime", "include");
      if (hasHeader(cand)) return cand;
      const parent = path.dirname(cur);
      if (parent === cur) break;
      cur = parent;
    }
  }

  return null;
}

function main() {
  const backend = (process.env.MOON_BACKEND || "native").trim().toLowerCase();
  const mbtTarget = (process.env.MBT_TARGET || "").trim().toLowerCase();
  if (
    (backend !== "native" && backend !== "llvm") ||
    mbtTarget === "js" ||
    mbtTarget === "wasm" ||
    mbtTarget === "wasm-gc"
  ) {
    emit({ HERMES_INCLUDE_FLAGS: "" });
    return;
  }

  const root = path.resolve(path.dirname(fileURLToPath(import.meta.url)), "..");
  const incDir = resolveHermesInclude(root);
  if (!incDir) {
    emit({ HERMES_INCLUDE_FLAGS: "-I.mooncakes/opraying/hermes/HermesRuntime/include" });
    return;
  }
  emit({ HERMES_INCLUDE_FLAGS: `-I${quoteIfNeeded(incDir)}` });
}

main();
