"""g6t689: beam operator, the whole-file flag-set toggle (flagprobe's winning single edit, 71k words kept in
best_history, was not a beam operator).  fpreg on <-> off (flagprobe.toggled); one-marker drafts only, since the
flag line belongs to the whole file."""
import re
import flagprobe


def applies(text):
    return len(re.findall(r"^//! (\S+) \S+", text, re.M)) == 1


def variants(text):
    if not applies(text):
        return []
    out = []
    for name in ("fpreg",):
        new, _ = flagprobe.toggled(text, name)
        if new != text:
            out.append(("flag_" + name, new))
    return out
