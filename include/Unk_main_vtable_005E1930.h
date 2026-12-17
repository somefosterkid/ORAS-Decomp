// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1930_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1930_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E1930_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1, u32 a2);
};

// module code.bin; vtable of 2 slots
// RTTI: ...::DressUpManager
//   base (long name, see classgraph.json) at +0x0
#include "main/Unk_main_vtable_005E1100.h"

class Unk_main_vtable_005E1930;
extern "C" Unk_main_vtable_005E1930 *data_0062F818;  // the singleton instance

// gfl::base::Singleton<DressUpManager>: clears the instance pointer in its destructor
class Unk_main_Singleton_DressUpManager {
public:
    ~Unk_main_Singleton_DressUpManager() {
        if (data_0062F818 == 0) sub_0011F074(0, 0, 0);
        data_0062F818 = 0;
    }
};

class Unk_main_vtable_005E1930 : public Unk_main_Singleton_DressUpManager {
public:
    void Finalize();  // code.bin:00495788
    Unk_main_vtable_005E1930(u32 a1);  // ctor code.bin:0049E680
    virtual ~Unk_main_vtable_005E1930();  // slots 0,1
    Unk_main_vtable_005E1930_Poly *m_4;  // +0x4, 17 fn, slots called 0x4
    Unk_main_vtable_005E1930_Poly *m_8;  // +0x8, 15 fn, slots called 0x4
    void * m_c;  // +0xc, 18 fn
    void * m_10;  // +0x10, 12 fn
    u32 m_14;  // +0x14, 12 fn
    u32 m_18;  // +0x18, 15 fn
    Unk_main_vtable_005E1930_Poly *m_1c;  // +0x1c, 15 fn, slots called 0x10
    u32 m_20;  // +0x20, 9 fn
    Unk_main_vtable_005E1930_Poly *m_24;  // +0x24, 10 fn, slots called 0x34
    u32 m_28;  // +0x28, 11 fn
    void * m_2c;  // +0x2c, 11 fn
    void * m_30;  // +0x30, 5 fn
    void * m_34;  // +0x34, 3 fn
    f32 m_38;  // fieldinfer: +0x38, 1 fn (asm)
    Unk_main_vtable_005E1930_Poly *m_3c;  // +0x3c, 3 fn, slots called 0x4
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 2 fn
    u8 m_48;  // +0x48, 1 fn
    u8 m_49;  // +0x49, 1 fn
    u8 m_4a;  // +0x4a, 1 fn
    u8 m_4b;  // +0x4b, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 2 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 3 fn
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 2 fn
    u32 m_74;  // +0x74, 1 fn
    f32 m_78;  // +0x78, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_7c;  // +0x7c, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_80;  // +0x80, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_84;  // +0x84, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_88;  // +0x88, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 m_8c;  // +0x8c, 1 fn
    u8 m_8d;  // +0x8d, 1 fn
    u8 unk_8E[0x2];
    f32 m_90;  // fieldinfer: +0x90, 1 fn (asm)
    f32 m_94;  // fieldinfer: +0x94, 1 fn (asm)
    f32 m_98;  // fieldinfer: +0x98, 1 fn (asm)
    f32 m_9c;  // fieldinfer: +0x9c, 1 fn (asm)
    u8 unk_A0[0x2];
    u8 m_a2;  // +0xa2, 1 fn
    u8 m_a3;  // +0xa3, 1 fn
    u16 m_a4;  // +0xa4, 1 fn
    u8 unk_A6[0x2];
    f32 m_a8;  // +0xa8, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_ac;  // +0xac, 1 fn
    u8 m_b0;  // +0xb0, 1 fn
    u8 m_b1;  // +0xb1, 1 fn
    u8 unk_B2[0x1];
    u8 m_b3;  // +0xb3, 1 fn
    f32 m_b4;  // fieldinfer: +0xb4, 1 fn (asm)
    u32 m_b8;  // +0xb8, 1 fn
    u8 unk_BC[0x7];
    u8 m_c3;  // +0xc3, 1 fn
    u8 unk_C4[0x54];
    u32 m_118;  // +0x118, 1 fn
    u8 m_11c;  // +0x11c, 1 fn
    u8 unk_11D[0x3];
    u32 m_120;  // +0x120, 2 fn
    u8 unk_124[0x30];
    u8 m_154;  // +0x154, 1 fn
    u8 unk_155[0x23];
    u8 m_178;  // fieldinfer: +0x178, 1 fn (asm)
    u8 unk_179[0x2ab];
    void *m_424;  // fieldinfer: +0x424, 1 fn (asm)
    u8 unk_428[0x20];
    void *m_448;  // fieldinfer: +0x448, 1 fn (asm)
    u8 unk_44C[0x40];
    void * m_48c;  // +0x48c, 1 fn
};

// 32-bit layout: at least 0x490 bytes (highest member seen); allocation sites disagree or are absent
#endif
