//@flags: O2
//! 0x00310888 sub_main_00310888
#include "types.h"
#include "main/sub_main_0030FCC4.h"

static __forceinline s32 *SelfRel(s32 *base, s32 off) {
    return (s32 *)((u8 *)base + off);
}

static __forceinline s32 Mask1(s32 *p) {
    s32 v = *p;
    return 0x80000001 & ~v;
}
static __forceinline s32 Mask2(s32 *p) {
    s32 v = *p;
    return 0x80000002 & ~v;
}

static __forceinline bool Ask1(s32 *q) {
    if (q == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_00310888(s32 *ptr, Unk_main_00310888_Obj *obj) {
    s32 result = 0;
    Unk_main_00310888_Obj *p = obj;
    s32 flags;
    s32 *q;
    if (p != 0) {
        { s32 rc = Mask1(&p->m_00); flags = rc; }
        if (flags != 0) {
            p = 0;
        }
    }
    s32 *field = &p->m_1C;
    flags = *field;
    q = (flags != 0) ? SelfRel(field, flags) : 0;
    if (q != 0) {
        { s32 rc = Mask2(q); flags = rc; }
        if (flags != 0) {
            q = 0;
        }
    }
    if (!Ask1(q)) {
        sub_main_0030FCC4(ptr, q);
    }
    return result;
}
