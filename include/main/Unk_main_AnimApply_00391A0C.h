// Per-frame update of a model's animations (code.bin 0x00391A0C and 0x002FCC0C; names guessed).
#ifndef INCLUDE_MAIN_UNK_MAIN_ANIMAPPLY_00391A0C_H
#define INCLUDE_MAIN_UNK_MAIN_ANIMAPPLY_00391A0C_H

#include "types.h"

struct Unk_main_AnimValue_002FCC0C {
    s32 m_index;
    f32 m_value;
};

struct Unk_main_AnimRange_002FCC0C {
    Unk_main_AnimValue_002FCC0C *m_begin;
    Unk_main_AnimValue_002FCC0C *m_end;
};

// what 0x002FCC0C copies out of
struct Unk_main_AnimSource_002FCC0C {
    u8 unk_0[0x20];
    Unk_main_AnimRange_002FCC0C m_20;
};

struct Unk_main_AnimDest_002FCC0C;

extern "C" void sub_main_00308454(Unk_main_AnimSource_002FCC0C *source);
extern "C" void sub_main_00307338(Unk_main_AnimSource_002FCC0C *source, void *resource);
extern "C" void sub_main_002FCC0C(Unk_main_AnimDest_002FCC0C *dest, Unk_main_AnimSource_002FCC0C *source);

struct Unk_main_AnimNode_00391A0C {
    u8 unk_0[0x20];
    Unk_main_AnimSource_002FCC0C *m_20;
};

struct Unk_main_AnimList_00391A0C {
    u8 unk_0[0xd];
    u8 m_count;
    u8 unk_e[0x12];
    Unk_main_AnimNode_00391A0C **m_nodes;
};

struct Unk_main_AnimResource_00391A0C {
    u8 unk_0[0xc];
    void *m_c;
};

struct Unk_main_AnimBody_00391A0C {
    u8 unk_0[0x40];
    u8 m_40[4];  // the Unk_main_AnimDest_002FCC0C starts here
};

struct Unk_main_AnimTarget_00391A0C {
    u8 unk_0[4];
    Unk_main_AnimBody_00391A0C *m_4;
    u8 unk_8[0x2c];
    s32 m_34;

    void Apply(Unk_main_AnimSource_002FCC0C *source) {
        Unk_main_AnimDest_002FCC0C *dest = reinterpret_cast<Unk_main_AnimDest_002FCC0C *>(m_4->m_40);
        Unk_main_AnimRange_002FCC0C range = source->m_20;
        while (range.m_begin != range.m_end) {
            ++range.m_begin;  // the body compiled away
        }
        sub_main_002FCC0C(dest, source);
        m_34 = 1;
    }
};

struct Unk_main_AnimOwner_00391A0C {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 unk_4[0x20];
    Unk_main_AnimResource_00391A0C **m_24;
    u8 unk_28[0x10];
    Unk_main_AnimList_00391A0C *m_38;
    u8 unk_3c[4];
    Unk_main_AnimTarget_00391A0C *m_40;
};

#endif
