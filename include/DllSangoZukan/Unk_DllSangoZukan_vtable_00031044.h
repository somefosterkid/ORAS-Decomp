// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00031044_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_00031044_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Member28.h"
#include "DllSangoZukan/Unk_DllBattle_0005BA4C_0002A9B0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSangoZukan_vtable_00031044_Owned {
    virtual ~Unk_DllSangoZukan_vtable_00031044_Owned();
};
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

struct Unk_main_Heap13;
struct Unk_main_0012F9EC;

// the record m_5c points at: its first byte picks the menu
struct Unk_DllSangoZukan_ProcArgs {
    u8 m_mode;
};
// the object at m_cc: it gets a copy of m_70
struct Unk_DllSangoZukan_ProcView {
    u8 pad_0[0xc00];
    s32 m_c00;
};

// module DllSangoZukan; vtable of 9 slots
// RTTI: ...::ZukanProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllSangoZukan_vtable_00031044 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllSangoZukan_vtable_00031044();  // DllSangoZukan:00026538
    virtual ~Unk_DllSangoZukan_vtable_00031044();  // slots 0,1
    virtual u32 vf2();  // slot 2 (GameProc returns u32)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    // g6t944: base GameProc (RTTI), not Unk_DllSangoZukan_vtable_00031130 (its +0x18/+0x1c are the base's)
    Unk_main_Heap13 *m_20;  // +0x20, the heap; slot 13 gives the one files are loaded on
    void * m_24;  // +0x24, 2 fn
    Unk_DllSangoZukan_vtable_00031044_Owned *m_28;  // +0x28, owned
    Unk_DllSangoZukan_vtable_00031044_Owned *m_2c;  // +0x2c, owned
    Unk_main_vtable_005DD490 m_30;  // +0x30..0x48: member object, the destructor destroys it
    u32 m_48;  // +0x48, 1 fn
    Unk_main_0012F9EC *m_4c;  // +0x4c, the file table
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    Unk_DllSangoZukan_ProcArgs *m_5c;  // +0x5c
    u32 m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 1 fn
    u8 m_68;  // +0x68, 1 fn
    u8 unk_69[0x3];
    u32 m_6c;
    u32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    u32 m_78;  // +0x78, 1 fn
    Unk_DllBattle_0005BA4C_0002A9B0 m_7c;  // +0x7c: eight bytes, filled with 7 by the constructor
    u32 m_84;
    u16 m_88;
    s16 m_8a;
    u32 m_8c;
    void *m_90;
    u32 m_94;
    Unk_DllSangoZukan_Member28 m_98;  // +0x98: resource list, the destructor destroys it
    void * m_9c;  // +0x9c, 1 fn
    void * m_a0;  // +0xa0, 1 fn
    Unk_DllSangoZukan_vtable_00031044_Poly *m_a4;  // +0xa4, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_a8;  // +0xa8, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_ac;  // +0xac, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_b0;  // +0xb0, 1 fn, slots called 0x24
    Unk_DllSangoZukan_vtable_00031044_Poly *m_b4;  // +0xb4, 1 fn, slots called 0xc
    u32 m_b8;
    Unk_DllSangoZukan_vtable_00031044_Poly *m_bc;  // +0xbc, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_c0;  // +0xc0, 1 fn, slots called 0xc
    Unk_DllSangoZukan_vtable_00031044_Poly *m_c4;  // +0xc4, 1 fn, slots called 0x8
    Unk_DllSangoZukan_vtable_00031044_Poly *m_c8;  // +0xc8, 1 fn, slots called 0x8,0xc
    Unk_DllSangoZukan_ProcView *m_cc;  // +0xcc
    u32 m_d0;
    u32 m_d4;
    u32 m_d8;
    u32 m_dc;
    u8 m_e0;
    u8 m_e1;  // +0xe1, 1 fn
    u32 m_e4;
};

// 32-bit layout: at least 0xe2 bytes (highest member seen); allocation sites disagree or are absent
#endif
