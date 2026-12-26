// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F530_H
#define INCLUDE_UNK_DLLPUZZLE_VTABLE_0000F530_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_LytUtil.h"
struct Unk_DllPuzzle_vtable_0000F530_C0;

void sub_003016E0(void* dst, u32 size);  // clears size bytes (code.bin:003016E0)

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPuzzle_vtable_0000F530_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

class Unk_main_vtable_005DECDC;
struct Unk_DllSangoZukan_29CF4_Model;
struct Unk_DllSangoZukan_29CF4_Source;
struct Unk_sub_0034785C_Arg0;
namespace gfl { namespace grp { class RenderTargetController; } }
struct Unk_main_flow_002F4240_A2;
struct Unk_DllBackGround_struct_00000660;
struct PuzzleMenuData;

// widget record shared by the parts below: handle of its heap/resource and the objects it draws with
struct PuzzlePartLayout {
    u8 unk_00[0x14];
    void *m_14;                       // handle read by sub_00117514
    u8 unk_18[0x14];
    PuzzleMenuData *m_2c;
    Unk_DllSangoZukan_29CF4_Model *m_30;
    Unk_DllSangoZukan_29CF4_Source *m_34;
    u8 unk_38[0x4];
    Unk_main_flow_002F4240_A2 *m_3c;
};

// object whose third virtual says whether a part is shown
struct PuzzlePartShow {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual void vf3();   // vf3..vf6: the step picked by m_8
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 unk_04[0x4];
    u8 m_8;
    u8 unk_09[0x1b];
    void *m_24;
};

// part at +0xc8
struct PuzzlePartC8 : Unk_DllPuzzle_vtable_0000F530_Poly {
    u8 unk_04[0x4];
    PuzzlePartLayout *m_8;
    Unk_DllSangoZukan_29CF4_Model *m_c;
    Unk_DllBackGround_struct_00000660 *m_10;
};

// part at +0xcc
struct PuzzlePartCC : Unk_DllPuzzle_vtable_0000F530_Poly {
    PuzzlePartLayout *m_4;
    struct PuzzlePartCCItem {
        void *m_0;
        u8 unk_4[0xc];
    } m_8[3];
    u8 unk_38[0x94];
    u8 m_cc;
    u8 unk_cd;
    u8 m_ce;
    u8 m_cf;

    typedef void (PuzzlePartCC::*Handler)();
    typedef u8 (PuzzlePartCC::*Selector)();
};

// part at +0xd4
struct PuzzlePartD4 : Unk_DllPuzzle_vtable_0000F530_Poly {
    PuzzlePartLayout *m_4;
    u8 unk_08[0x4];
    PuzzlePartShow *m_c;
    PuzzlePartShow *m_10[2];
    u8 m_18;
    u8 unk_19[0x3];
    s32 m_1c;
};

// part at +0xd8
struct PuzzlePartD8 : Unk_DllPuzzle_vtable_0000F530_Poly {
    u8 unk_04[0x8];
    PuzzlePartLayout *m_c;
    u8 unk_10[0x4];
    void *m_14;
    u8 m_18;
    u8 m_19;
    u8 unk_1a[0xe];
    void *m_28;
    u8 unk_2c[0x4];
    Unk_sub_0034785C_Arg0 *m_30[2];
    void *m_38[2];
};

// part at +0xdc
struct PuzzlePartDC : Unk_DllPuzzle_vtable_0000F530_Poly {
    app::util::LytUtil m_4;
    PuzzlePartLayout *m_c;
    u8 unk_10[0x2c];
    gfl::grp::RenderTargetController *m_3c;
    u8 unk_40[0x8];
    u8 m_48;
};

// module DllPuzzle; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::puzzle::Process
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllPuzzle_vtable_0000F530 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllPuzzle_vtable_0000F530();  // ctor DllPuzzle:0000B358
    virtual ~Unk_DllPuzzle_vtable_0000F530();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual u32 vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 m_20;  // +0x20, 3 fn
    u8 m_21;  // +0x21, 1 fn
    u8 unk_22[0x2];
    u32 m_24;  // +0x24, 2 fn
    void *m_28;  // +0x28, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    Unk_DllPuzzle_vtable_0000F530_Poly *m_2c;  // +0x2c, 2 fn, slots called 0x4
    Unk_DllPuzzle_vtable_0000F530_Poly *m_30;  // +0x30, 2 fn, slots called 0x4
    Unk_DllPuzzle_vtable_0000F530_Poly *m_34;  // +0x34, 2 fn, slots called 0x4
    Unk_DllPuzzle_vtable_0000F530_Poly *m_38;  // +0x38, 2 fn, slots called 0x4
    u32 m_3c;  // +0x3c, 1 fn
    void * m_40;  // +0x40, 2 fn
    u8 m_44;  // +0x44, 1 fn
    u8 m_45;  // +0x45, 2 fn
    u8 unk_46[0x2];
    u32 m_48;  // +0x48, 3 fn
    u32 m_4c;  // +0x4c, 3 fn
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 2 fn
    u8 m_58;  // +0x58, 2 fn
    u8 unk_59[0x3];
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 3 fn
    u32 m_64;  // +0x64, 3 fn
    u32 m_68;  // +0x68, 3 fn
    f32 m_6c;  // +0x6c, 3 fn
    f32 m_70;  // +0x70, 3 fn
    f32 m_74;  // +0x74, 3 fn
    f32 m_78;  // +0x78, 3 fn
    f32 m_7c;  // +0x7c, 3 fn
    u32 m_80;  // +0x80, 3 fn
    u32 m_84;  // +0x84, 3 fn
    u8 m_88;  // +0x88, 4 fn
    u8 unk_89[0x3];
    u32 m_8c;  // +0x8c, 3 fn
    u32 m_90;  // +0x90, 3 fn
    u8 unk_94[0x4];
    void * m_98;  // +0x98, 3 fn
    u32 m_9c;  // +0x9c, 3 fn
    u32 m_a0;  // +0xa0, 3 fn
    u8 m_a4;  // +0xa4, 3 fn
    u8 m_a5;  // +0xa5, 3 fn
    u8 m_a6;  // +0xa6, 3 fn
    u8 m_a7;  // +0xa7, 3 fn
    u8 m_a8;  // +0xa8, 3 fn
    u8 m_a9;  // +0xa9, 1 fn
    u8 m_aa;  // +0xaa, 1 fn
    u8 m_ab;  // +0xab, 3 fn
    u8 m_ac;  // +0xac, 3 fn
    u8 m_ad;  // +0xad, 2 fn
    u8 unk_AE[0x2];
    u32 m_b0;  // +0xb0, 1 fn
    u32 m_b4;  // +0xb4, 4 fn
    u8 m_b8;  // +0xb8, 2 fn
    u8 m_b9;  // +0xb9, 1 fn
    u8 unk_BA[0x2];
    u32 m_bc;  // +0xbc, 2 fn
    Unk_DllPuzzle_vtable_0000F530_C0 *m_c0;  // +0xc0, 3 fn
    Unk_DllPuzzle_vtable_0000F530_Poly *m_c4;  // +0xc4, 3 fn, slots called 0x4
    PuzzlePartC8 *m_c8;  // +0xc8, 4 fn, slots called 0x4
    PuzzlePartCC *m_cc;  // +0xcc, 4 fn, slots called 0x4
    Unk_DllPuzzle_vtable_0000F530_Poly *m_d0;  // +0xd0, 4 fn, slots called 0x4
    PuzzlePartD4 *m_d4;  // +0xd4, 3 fn, slots called 0x4
    PuzzlePartD8 *m_d8;  // +0xd8, 4 fn, slots called 0x4
    PuzzlePartDC *m_dc;  // +0xdc, 4 fn, slots called 0x4
};

// 32-bit layout: at least 0xe0 bytes (highest member seen); allocation sites disagree or are absent
#endif
