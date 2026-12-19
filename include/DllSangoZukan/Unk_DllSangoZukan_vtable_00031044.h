// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00031044_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00031044_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"
#include "Unk_main_Member3A7FF0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSangoZukan_vtable_00031044_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
};

// module DllSangoZukan; vtable of 9 slots
// RTTI: ...::ZukanProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllSangoZukan_vtable_00031044 : public Unk_main_vtable_005D4794 {
public:
    virtual ~Unk_DllSangoZukan_vtable_00031044();  // slots 0,1
    virtual u32 vf2();  // slot 2 (GameProc returns u32)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    // g6t944: base GameProc (RTTI), not Unk_DllSangoZukan_vtable_00031130 (its +0x18/+0x1c are the base's)
    void * m_20;  // +0x20, 2 fn
    void * m_24;  // +0x24, 2 fn
    Unk_DllSangoZukan_vtable_00031044_Poly *m_28;  // +0x28, 2 fn, slots called 0x4
    Unk_DllSangoZukan_vtable_00031044_Poly *m_2c;  // +0x2c, 2 fn, slots called 0x4
    Unk_main_vtable_005DD490 m_30;  // +0x30..0x48: member object, the destructor destroys it
    u32 m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    void * m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 1 fn
    u8 m_68;  // +0x68, 1 fn
    u8 unk_69[0x7];
    u32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    u32 m_78;  // +0x78, 1 fn
    u8 unk_7C[0x1c];
    Unk_main_Member3A7FF0 m_98;  // +0x98: member object, the destructor destroys it
    u8 unk_99[0x3];
    void * m_9c;  // +0x9c, 1 fn
    void * m_a0;  // +0xa0, 1 fn
    Unk_DllSangoZukan_vtable_00031044_Poly *m_a4;  // +0xa4, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_a8;  // +0xa8, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_ac;  // +0xac, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_b0;  // +0xb0, 1 fn, slots called 0x24
    Unk_DllSangoZukan_vtable_00031044_Poly *m_b4;  // +0xb4, 1 fn, slots called 0xc
    u8 unk_B8[0x4];
    Unk_DllSangoZukan_vtable_00031044_Poly *m_bc;  // +0xbc, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_c0;  // +0xc0, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_c4;  // +0xc4, 1 fn, slots called 0x8
    Unk_DllSangoZukan_vtable_00031044_Poly *m_c8;  // +0xc8, 1 fn, slots called 0x8,0xc
    void * m_cc;  // +0xcc, 1 fn
    u8 unk_D0[0x11];
    u8 m_e1;  // +0xe1, 1 fn
};

// 32-bit layout: at least 0xe2 bytes (highest member seen); allocation sites disagree or are absent
#endif
