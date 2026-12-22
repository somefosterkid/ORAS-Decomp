#ifndef UNK_MAIN_0030DD74_H
#define UNK_MAIN_0030DD74_H

#include "Unk_RelPtrCalls.h"

// g6t1181: the resource behind 0x0030DD74: a flag word and self-relative pointers to sub-blocks (names unknown).
struct Unk_main_0030DD74_Sub284 {
    u32 m_flags;
    u32 m_4[6];
    u32 m_1c;
};

// The type test on the flag word: the object, or null when it is not of this kind.
inline Unk_main_0030DD74_Sub284 *Unk_main_0030DD74_Cast284(Unk_RelTarget *t) {
    Unk_main_0030DD74_Sub284 *p = (Unk_main_0030DD74_Sub284 *)t;
    if (p != 0 && (p->m_flags & 0x80000001) != 0x80000001) {
        return 0;
    }
    return p;
}

struct Unk_main_0030DD74_Res {
    u32 m_0[6];
    u32 m_flags;
    u32 m_1c[150];
    Unk_RelPtr m_274[3];
    Unk_RelPtr m_280;
    Unk_RelPtr m_284;
    Unk_RelPtr m_288;

    void ClearFlags(u32 bits) { m_flags &= ~bits; }
};

extern "C" void sub_main_0030F25C(Unk_RelTargetRef *r);
extern "C" void sub_main_0030F560(Unk_RelTargetRef *r);

#endif
