// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030DAC_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00030DAC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSangoZukan_vtable_00030DAC_Poly {
    virtual ~Unk_DllSangoZukan_vtable_00030DAC_Poly();
    virtual void vf2();
};

// the objects behind m_1c and m_20 (only the words read here)
struct Unk_DllSangoZukan_Obj1c {
    u8 unk_00[0x38];
    void* m_38;
    u32 m_3c;  // +0x3c, classgrow: game access sites
    u32 m_40;  // +0x40, classgrow: game access sites
    bool m_44;
};
struct Unk_DllSangoZukan_Obj20 {
    u8 unk_00[0x28];
    void* m_28;
};

// the setup block handed to the 0x58-byte helper's constructor
struct Unk_DllSangoZukan_Setup {
    void* m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    void* m_10;
    void* m_14;
    void* m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
};

// a pending request, three words (the first halfword is its flag)
struct Unk_DllSangoZukan_Req {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u32 m_8;
};

// module DllSangoZukan; vtable of 17 slots
class Unk_DllSangoZukan_vtable_00030DAC {
public:
    virtual ~Unk_DllSangoZukan_vtable_00030DAC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual int vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual int vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    u8 m_4;  // +0x4, 13 fn
    u8 unk_5[0x3];
    void* m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 3 fn
    f32 m_10;  // +0x10, 2 fn
    f32 m_14;  // +0x14, 2 fn
    void * m_18;  // +0x18, 3 fn
    Unk_DllSangoZukan_Obj1c* m_1c;  // +0x1c, 3 fn
    Unk_DllSangoZukan_Obj20* m_20;  // +0x20, 2 fn
    Unk_DllSangoZukan_vtable_00030DAC_Poly *m_24;  // +0x24, 6 fn, slots called 0x4,0x8
    Unk_DllSangoZukan_Req m_28;  // +0x28
    u8 m_34;  // +0x34, 4 fn
    s8 m_35;  // +0x35, 5 fn
    u8 m_36;  // +0x36, 4 fn
    u8 m_37;  // +0x37, 3 fn
    void * m_38;  // +0x38, 5 fn
    Unk_DllSangoZukan_vtable_00030DAC_Poly *m_3c;  // +0x3c, 4 fn, slots called 0x4
    f32 m_40;  // +0x40, 2 fn  // fieldinfer: was u32, 5 fn (asm)
    u8 m_44;  // +0x44, 2 fn
    u8 m_45;  // +0x45, 2 fn
    u8 unk_46[0x2];
    u32 m_48;  // +0x48, 1 fn
    f32 m_4c;  // +0x4c, 3 fn  // fieldinfer: was u32, 4 fn (asm)
    f32 m_50;  // +0x50, 2 fn
    f32 m_54;  // +0x54, 2 fn
    u8 unk_58[0x5d4];
    void * m_62c;  // +0x62c, 1 fn
};

// 32-bit layout: at least 0x630 bytes (highest member seen); allocation sites disagree or are absent
#endif
