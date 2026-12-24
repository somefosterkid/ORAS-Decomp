"""g6t1540: the likely cure of the frequent armcc errors of a draft, as text for hand_judge.py (nothing is judged or changed)"""
import re

HINTS = {
    147: "data symbol declared twice: delete your extern line, use the header's declaration (a store needs the header's const gone)",
    338: "extern \"C\" function declared twice: delete your prototype and call the header's (or take its exact parameter types)",
    167: "argument type: pass the typed member or object the parameter names; a pointer-to-pointer cast only where C++ demands it",
    513: "assignment type: give the local the loaded field's pointer type (not s32/u32); read the field as T * in the header",
    42: "comparison of different types: give both sides one pointer type (retype the local)",
    135: "no such member: add the field to the shared header class (no __vptr / _pad names; a virtual call is obj->vfN())",
    847: "arithmetic on a pointer field: use the element type (&p[i], p + n) or type the header field as the integer it is",
    848: "arithmetic on a pointer field: use the element type (&p[i], p - q) or type the header field as the number it is",
    852: "arithmetic on an incomplete or void pointer: include the class's header; an extern array is data_X[i], not (&data_X)[i]",
    70: "incomplete class: #include the header that defines it (include/, grep 'class NAME')",
    393: "incomplete class: #include the header that defines it (include/, grep 'class NAME')",
    349: "a class-typed stack slot is stored as a scalar: give the local its real type, or store to the member at that offset",
    413: "a class-typed value used as a number: read the member (v.x), the game loads one word of it",
    171: "bad conversion: a pointer was loaded as f32 (or the reverse): fix the field's type in the header",
    165: "too few arguments: the game passes more (r1-r3 still set, or [sp], [sp,#4]): read the caller's GAME column",
    140: "too many arguments: the header's prototype is shorter: count the callee's r0-r3 and stack reads",
    20: "undeclared name (argA, subroutine_arg0: a lost stack argument of yours or of the callee): declare it from the frame",
    137: "store to a const object: the game writes it, so drop const in the header",
}


def hints(log, limit=5):
    """at most LIMIT lines, one per error number of LOG that has a hint, most frequent first"""
    n = {}
    for m in re.finditer(r"(?:Error|Serious error):\s+#(\d+)", log or ""):
        c = int(m.group(1))
        if c in HINTS:
            n[c] = n.get(c, 0) + 1
    return ["hint #%d (%dx): %s" % (c, n[c], HINTS[c]) for c in sorted(n, key=lambda c: -n[c])[:limit]]
