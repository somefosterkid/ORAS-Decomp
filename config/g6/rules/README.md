# config/g6/rules/*.json: shape rules the converter applies (g6t83, for g6t75's autoport)

One JSON file per family. Top level: {"version": 1, "doc": "IDIOMS.md anchor", "rules": [RULE...]} plus
optional family tables (nop.json: "callees"). A RULE:

    {"id": "family.name",
     "match":  {"word": "E320F000", "mask": "0FFFFFFF"}            # one instruction word (mask: compare bits)
            or {"marker": "jt3"}                                   # a tools/g6/shapeclust.py marker
            or {"asm": "REGEX"}                                    # a capstone line 'mnemonic operands'
            (+ context keys: "where": mid|first|last|..., "lr_saved": bool, ...),
     "action": {"kind": "emit_nothing" | "emit_call" | "source_template" | "flag" | "split_function"
                       | "give_up" | "hint", ...kind-specific keys},
     "why": "one line, the evidence", "probe": "tools/g6/probe_specs/X.py", "evidence": ["WHERE", ...],
     "confidence": "proved" (probe + a MATCH) | "probe" (probe only) | "open"}

source_template: "template" is C++ with {placeholders} named in "slots"; the converter fills them from
the decoded asm. emit_call: "callee" says where the name comes from (nop.json: callees[module].canonical
is a return-only function of that program, by the tree's name). A converter ignores rules it does not
know (by action kind) and logs their ids.
