# VFP key-interp grid 2 (g6t94): frame local placement x last-key form x lerp form; game 0x005466E4.
import itertools
exec(open(__file__.replace("vfpkey2", "vfpkey")).read().split("COND =")[0])
LAST = {
  "idx": "&m_keys[m_e - 1]",
  "ptr": "m_keys + m_e - 1",
  "end": "&m_keys[m_e] - 1",
}
LERP = {
  "L1": "{a} * (1.0f - r) + {b} * r",
  "L2": "(1.0f - r) * {a} + r * {b}",
  "Lh": "Lerp({a}, {b}, r)",
}
SHAPE = {
  # f0 local first, cond f0 == t || k == last
  "loc_fl": ("  f32 f0 = Frame(k);\n  if (f0 == t || k == {last}) return Val(k);\n", ""),
  "loc_lf": ("  f32 f0 = Frame(k);\n  if (k == {last} || f0 == t) return Val(k);\n", ""),
  "lastloc_fl": ("  const Key* last = {last};\n  f32 f0 = Frame(k);\n  if (f0 == t || k == last) return Val(k);\n", ""),
  "lastloc_fl2": ("  const Key* last = {last};\n  f32 f0 = Frame(k);\n  if (f0 == t) return Val(k);\n  if (k == last) return Val(k);\n", ""),
  "elseif": ("  f32 f0 = Frame(k);\n  if (f0 != t && k != {last}) {{\n    const Key* n = k + 1;\n    f32 r = (t - f0) / (Frame(n) - f0);\n    return {lerp};\n  }}\n  return Val(k);\n", "X"),
}
VARIANTS = {}
for (sn, (head, x)), (ln, last), (lpn, lp) in itertools.product(SHAPE.items(), LAST.items(), LERP.items()):
    lerp = lp.format(a="Val(k)", b="Val(n)")
    if x:
        body = head.format(last=last, lerp=lerp)
    else:
        body = head.format(last=last) + f"  const Key* n = k + 1;\n  f32 r = (t - f0) / (Frame(n) - f0);\n  return {lerp};\n"
    VARIANTS[f"{sn}_{ln}_{lpn}"] = "f32 Track::Eval(f32 t) {\n  const Key* k = Find(t);\n" + body + "}\n"
