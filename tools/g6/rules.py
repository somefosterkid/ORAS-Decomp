"""config/g6/rules/*.json (g6t83's shape rules, format in config/g6/rules/README.md) for the converters.

  load()                      {rule id: rule} of every family file (parsed once per process)
  callee(module)              nop.json's canonical return-only function of a program (idiom 7), or None
  applied(converter, kinds)   the rule ids a converter applies (its action kinds) and those it ignores: the
                              README asks a converter to log the rules it does not know
  inline_calls(asm, module)   m2c asm text with each idiom-7 site (mov r0,r0 mid-body, lr saved: nop.inlined_call)
                              as an unconditional bl to callee(module), and v6K pad nops dropped (nop.v6k_pad);
                              m2c then writes the call with the argument registers set before it

  python3 -I tools/g6/rules.py test
"""
import json
import re
from pathlib import Path

DIR = Path(__file__).resolve().parent.parent.parent / "config" / "g6" / "rules"
_rules, _tables = None, {}


def load():
    global _rules
    if _rules is None:
        _rules = {}
        for p in sorted(DIR.glob("*.json")):
            d = json.loads(p.read_text())
            for r in d.get("rules", []):
                _rules[r["id"]] = r
            for k, v in d.items():
                if k not in ("version", "doc", "rules"):
                    _tables[k] = v
    return _rules


def callee(module):
    load()
    return (_tables.get("callees", {}).get(module) or {}).get("canonical")


def applied(converter, kinds):
    """(applied ids, ignored ids) for a converter that knows these action kinds."""
    rs = load()
    use = sorted(i for i, r in rs.items() if r["action"]["kind"] in kinds)
    return use, sorted(set(rs) - set(use))


INSN = re.compile(r"^\t(\w+)(?: (.*))?$")


def inline_calls(asm, module):
    """(asm, number of calls written) per nop.inlined_call / nop.v6k_pad (see the module doc)."""
    rs = load()
    canon = callee(module)
    lines = asm.split("\n")
    ins = [i for i, l in enumerate(lines) if INSN.match(l)]
    if not ins:
        return asm, 0
    lr = any(re.match(r"^\t(push|stmdb sp!|str lr, \[sp, #-4\]!)\b.*\blr\b", lines[i]) for i in ins[:4])
    out, n = list(lines), 0
    for k, i in enumerate(ins):
        l = lines[i]
        if l == "\tnop" and "nop.v6k_pad" in rs:
            out[i] = None
        elif l == "\tmov r0, r0" and canon and "nop.inlined_call" in rs and lr and 0 < k < len(ins) - 1:
            nxt, prv = lines[ins[k + 1]], lines[ins[k - 1]]
            if nxt.startswith("\tpush") or re.match(r"^\tpop .*\bpc\b", prv):
                continue        # nop.tail: a removed tail call (split_function), not a call
            out[i] = "\tbl " + canon
            n += 1
    return "\n".join(x for x in out if x is not None), n


def test():
    asm = "\tpush {r4, lr}\n\tmov r0, r4\n\tmov r0, r0\n\tnop\n\tpop {r4, pc}"
    got, n = inline_calls(asm, "DllBag")
    assert n == 1 and got == "\tpush {r4, lr}\n\tmov r0, r4\n\tbl %s\n\tpop {r4, pc}" % callee("DllBag"), got
    assert inline_calls("\tmov r0, r1\n\tmov r0, r0\n\tbx lr", "DllBag")[1] == 0        # no lr saved: nopnolr
    use, ign = applied("m2c", ("emit_nothing", "emit_call"))
    assert "nop.inlined_call" in use and "copy.block_assign" in ign
    print("rules: ok (%d rules, %d tables)" % (len(load()), len(_tables)))


if __name__ == "__main__":
    test()
