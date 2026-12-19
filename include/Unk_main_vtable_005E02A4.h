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
    u8 m_a;  // fieldinfer: +0xa, 1 fn (asm)
    u8 m_b;  // +0xb, classgrow: game access sites
    u8 m_c;  // +0xc, classgrow: game access sites
    u8 m_d;  // +0xd, classgrow: game access sites
    u8 m_e;  // +0xe, classgrow: game access sites
    u8 unk_F[0x1];
    void *m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, landlint_m2c owner fold
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    void *m_1c;  // +0x1c, classgrow: game access sites
    void *m_20;  // fieldinfer: +0x20, 3 fn (asm)
    Unk_main_vtable_005DAC48 *m_24;  // +0x24, classgrow: game access sites
    void *m_28;  // +0x28, classgrow: game access sites
    void *m_2c;  // fieldinfer: +0x2c, 3 fn (asm)
    u32 m_30;  // fieldinfer: +0x30, 2 fn (asm)
    void *m_34;  // fieldinfer: +0x34, 3 fn (asm)
    u8 unk_38[0x4];
    u32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    u8 unk_40[0x2f8];
    void *m_338;  // +0x338, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    void *m_33c;  // +0x33c, classgrow: game access sites
    u32 m_340;  // fieldinfer: +0x340, 1 fn (asm)
    u32 m_344;  // fieldinfer: +0x344, 1 fn (asm)
    u32 m_348;  // fieldinfer: +0x348, 1 fn (asm)
    u32 m_34c;  // fieldinfer: +0x34c, 1 fn (asm)
    u32 m_350;  // fieldinfer: +0x350, 1 fn (asm)
    u32 m_354;  // fieldinfer: +0x354, 1 fn (asm)
    u32 m_358;  // fieldinfer: +0x358, 1 fn (asm)
    u32 m_35c;  // fieldinfer: +0x35c, 1 fn (asm)
    u32 m_360;  // fieldinfer: +0x360, 1 fn (asm)
    u32 m_364;  // fieldinfer: +0x364, 1 fn (asm)
    u32 m_368;  // fieldinfer: +0x368, 1 fn (asm)
    u32 m_36c;  // fieldinfer: +0x36c, 1 fn (asm)
    u32 m_370;  // fieldinfer: +0x370, 1 fn (asm)
    u32 m_374;  // fieldinfer: +0x374, 1 fn (asm)
    u32 m_378;  // fieldinfer: +0x378, 1 fn (asm)
    u32 m_37c;  // fieldinfer: +0x37c, 1 fn (asm)
    u32 m_380;  // fieldinfer: +0x380, 7 fn (asm)
    u32 m_384;  // +0x384, classgrow: game access sites
    u32 m_388;  // +0x388, classgrow: game access sites
    u8 m_38c;  // +0x38c, classgrow: game access sites
    u8 unk_38D[0x3];
};

#endif
