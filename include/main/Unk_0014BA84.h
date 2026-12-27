// The step objects of code.bin 0x0014BA84, 0x0014BBA0 and 0x0014BEAC and what they hand their resources to (g6t8190).
// Class, field and function names are ours (no symbols); the offsets are the game's.
#ifndef MAIN_UNK_0014BA84_H
#define MAIN_UNK_0014BA84_H
#include "types.h"

// takes up to three resources; a slot is only touched when there is one for it
struct Unk_0014BA84_Target {
    u8 m_0[0xc4];
    s32 m_c4;          // changed
    u8 m_c8;           // done flag of m_cc
    u8 m_c9;           // done flag of m_d0
    u8 m_ca;           // done flag of m_d4
    void *m_cc;
    void *m_d0;
    void *m_d4;

    void Set(void *a, void *b, void *c, s32 changed, u8 done) {
        m_c4 = changed;
        if (a != 0) {
            m_cc = a;
            m_c8 = done;
        }
        if (b != 0) {
            m_d0 = b;
            m_c9 = done;
        }
        if (c != 0) {
            m_d4 = c;
            m_ca = done;
        }
    }
};

struct Unk_0014BA84_Owner {
    u8 m_0[0x178];
    Unk_0014BA84_Target *m_178;
};

// hands an owner's target its resources
static inline void Hand(Unk_0014BA84_Owner *owner, void *a, void *b, void *c, s32 changed, u8 done) {
    owner->m_178->Set(a, b, c, changed, done);
}

struct Unk_0014BA84_Part {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u8 a);
};

struct Unk_0014BA84_Model {
    u8 m_0[5];
    u8 m_5;
    u8 m_6[0xa];
    Unk_0014BA84_Part *m_10;
    u8 m_14[0xa4];
    u8 m_b8;
};

struct Unk_0014BA84_Entry {
    void *m_0;
    Unk_0014BA84_Model *m_4;
};

struct Unk_0014BA84 {
    u8 m_0;
    u8 m_1[0xb];
    u32 m_c;
    u32 m_10;
    u8 m_14[0x30];
    u8 m_44;
    u8 m_45;
    u8 m_46;
    u8 m_47;
    u8 m_48;           // state
    u8 m_49[3];
    void *m_4c;
    void *m_50;
    u8 m_54[8];
    Unk_0014BA84_Entry **m_5c;
    Unk_0014BA84_Entry **m_60;
    u8 m_64[2];
    u8 m_66;
};

extern "C" s32 sub_main_0014293C(u8 flag);
extern "C" void sub_main_0014D650(Unk_0014BA84_Model *model);
#endif
