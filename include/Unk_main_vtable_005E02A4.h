#ifndef UNK_MAIN_VTABLE_005E02A4_H
#define UNK_MAIN_VTABLE_005E02A4_H

#include "types.h"

// Names are guesses; the offsets are the game's.
class Unk_main_vtable_005DAC48;  // classgrow: pointee of a member
class Unk_main_vtable_005E02A4_Pri {
public:
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

class Unk_main_vtable_005E02A4_Sec {
public:
    virtual void vf1();
};

class Unk_main_vtable_005E02A4 : public Unk_main_vtable_005E02A4_Pri, public Unk_main_vtable_005E02A4_Sec {
public:
    virtual ~Unk_main_vtable_005E02A4();
    virtual void vf6();
    u8 m_8;  // +0x8, classgrow: game access sites
    u8 m_9;  // +0x9, classgrow: game access sites
    u8 unk_A[0x1];
    u8 m_b;  // +0xb, classgrow: game access sites
    u8 m_c;  // +0xc, classgrow: game access sites
    u8 m_d;  // +0xd, classgrow: game access sites
    u8 m_e;  // +0xe, classgrow: game access sites
    u8 unk_F[0x1];
    void *m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, landlint_m2c owner fold
    u8 unk_18[0x4];
    void *m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_20[0x4];
    Unk_main_vtable_005DAC48 *m_24;  // +0x24, classgrow: game access sites
    void *m_28;  // +0x28, classgrow: game access sites
    u8 unk_2C[0x30c];
    u32 m_338;  // +0x338, classgrow: game access sites
    void *m_33c;  // +0x33c, classgrow: game access sites
    u8 unk_340[0x44];
    u32 m_384;  // +0x384, classgrow: game access sites
    u32 m_388;  // +0x388, classgrow: game access sites
    u8 m_38c;  // +0x38c, classgrow: game access sites
    u8 unk_38D[0x3];
};

#endif
