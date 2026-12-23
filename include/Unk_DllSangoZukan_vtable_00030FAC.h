#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030FAC_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030FAC_H
#include "types.h"

#include "Unk_ZukanLink.h"
#include "Unk_ZukanScreenHost.h"
#include "DllSangoZukan/Unk_ZukanReelRow.h"

struct Unk_DllSangoZukan_flow_0000AC48_A0;
class Unk_DllSangoZukan_vtable_00031070;
struct Unk_DllSangoZukan_vtable_00030A5C;
struct Unk_DllBattle_Obj8;

class Unk_DllSangoZukan_vtable_00030AF4;
class Unk_DllSangoZukan_vtable_00030B8C;
struct Unk_main_struct_0034AE08;

// Guessed class: only the offsets are the game's. Slots 0 and 1 are the destructors.
struct Unk_DllSangoZukan_vtable_00030FAC {
    virtual ~Unk_DllSangoZukan_vtable_00030FAC();
    virtual int vf2();
    virtual int vf3();
    virtual int vf4();
    virtual int vf5();
    virtual int vf6();
    virtual int vf7();
    virtual int vf8();
    virtual int vf9();
    virtual int vf10();
    virtual int vf11();
    virtual int vf12();
    virtual int vf13();
    virtual int vf14();
    virtual int vf15();
    virtual int vf16();
    u8 m_index;  // +4: steps through twelve values
    u8 unk_5[0x3];
    u32 m_8;  // fieldinfer: +0x8, 2 fn (asm)
    u32 m_c;  // fieldinfer: +0xc, 2 fn (asm)
    Unk_ZukanReelRow m_rows[9];  // +0x10: the visible list rows
    Unk_ZukanScreenHost *m_274;  // +0x274: the screen heap
    Unk_main_Heap *m_278;  // +0x278: second heap
    u32 m_27c;  // +0x27c
    u32 m_280;  // +0x280
    Unk_ZukanLink* m_link284;  // +0x284
    u32 m_288;  // +0x288, classgrow: game access sites
    u32 m_28c;  // +0x28c, classgrow: game access sites
    u32 m_290;  // +0x290
    u32 m_294;  // +0x294
    u8 m_298;  // +0x298, classgrow: game access sites
    u8 unk_299[0x3];
    void *m_29c;  // +0x29c, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    u32 m_2a0;  // +0x2a0, classgrow: game access sites
    void *m_2a4;  // +0x2a4: handle of 0x00371F80
    Unk_DllBattle_Obj8 *m_2a8;  // fieldinfer: +0x2a8, 13 fn (asm)
    u32 m_2ac;  // +0x2ac, classgrow: game access sites
    void *m_2b0;  // fieldinfer: +0x2b0, 3 fn (asm)
    void *m_2b4;  // fieldinfer: +0x2b4, 3 fn (asm)
    void *m_2b8;  // fieldinfer: +0x2b8, 3 fn (asm)
    void *m_2bc;  // +0x2bc: handle of 0x00371F80
    u32 m_2c0;  // +0x2c0, classgrow: game access sites
    void *m_2c4;  // fieldinfer: +0x2c4, 3 fn (asm)
    Unk_DllSangoZukan_vtable_00030B8C *m_2c8;  // +0x2c8
    Unk_DllSangoZukan_vtable_00030AF4 *m_2cc;  // fieldinfer: +0x2cc, 3 fn (asm)
    u32 m_2d0;  // +0x2d0, classgrow: game access sites
    u32 m_2d4;  // +0x2d4, classgrow: game access sites
    Unk_main_Heap *m_2d8;  // +0x2d8, classgrow: game access sites
    Unk_main_Heap *m_2dc;  // +0x2dc, classgrow: game access sites
    u32 m_2e0;  // +0x2e0, classgrow: game access sites
    Unk_DllSangoZukan_vtable_00031070 *m_2e4;  // fieldinfer: +0x2e4, 4 fn (asm)
    Unk_DllSangoZukan_vtable_00030A5C *m_2e8;  // fieldinfer: +0x2e8, 4 fn (asm)
    s16 m_2ec;  // +0x2ec, classgrow: game access sites
    s16 m_2ee;  // +0x2ee, classgrow: game access sites
    s16 m_2f0;  // +0x2f0, classgrow: game access sites
    u8 m_2f2;  // +0x2f2, classgrow: game access sites
    s8 m_2f3;  // +0x2f3, classgrow: game access sites
    u8 m_2f4;  // +0x2f4, classgrow: game access sites
    u8 m_2f5;  // +0x2f5, classgrow: game access sites
    u8 m_2f6;  // +0x2f6, classgrow: game access sites
    u8 unk_2F7[0x1];
    u32 m_clear2F8;  // +0x2F8
    s8 m_2fc;  // +0x2fc: scroll direction (0 none, 1 back, 2 forward)
    u8 unk_2FD[0x3];
    f32 m_300;  // fieldinfer: +0x300, 3 fn (asm)
    u32 m_304;  // fieldinfer: +0x304, 2 fn (asm)
    u32 m_308;  // fieldinfer: +0x308, 5 fn (asm)
    u32 m_30c;  // fieldinfer: +0x30c, 5 fn (asm)
    u32 m_310;  // fieldinfer: +0x310, 3 fn (asm)
    u32 m_314;  // fieldinfer: +0x314, 3 fn (asm)
    u32 m_318;  // +0x318, classgrow: game access sites
    u8 m_31c;  // fieldinfer: +0x31c, 1 fn (asm)
    u8 unk_31D[0x3];
    Unk_main_struct_0034AE08 *m_320;  // +0x320
    u32 m_324;  // fieldinfer: +0x324, 3 fn (asm)
    u8 unk_328[0x8];
    Unk_DllSangoZukan_flow_0000AC48_A0 *m_330;  // fieldinfer: +0x330, 6 fn (asm)
    u32 m_334;  // fieldinfer: +0x334, 2 fn (asm)
    u32 m_338;  // fieldinfer: +0x338, 1 fn (asm)
    u32 m_33c;  // fieldinfer: +0x33c, 1 fn (asm)
    u32 m_340;  // fieldinfer: +0x340, 1 fn (asm)
    u32 m_344;  // fieldinfer: +0x344, 1 fn (asm)
    u32 m_348;  // fieldinfer: +0x348, 1 fn (asm)
    u32 m_34c;  // fieldinfer: +0x34c, 1 fn (asm)
    void *m_350;  // fieldinfer: +0x350, 3 fn (asm)
    u32 m_354;  // fieldinfer: +0x354, 2 fn (asm)
    u8 unk_358[0x2ec];  // typeinfer: highest offset the code touches
};

#endif
