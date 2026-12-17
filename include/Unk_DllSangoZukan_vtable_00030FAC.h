#ifndef UNK_DLLSANGOZUKAN_VTABLE_00030FAC_H
#define UNK_DLLSANGOZUKAN_VTABLE_00030FAC_H
#include "types.h"

#include "Unk_ZukanLink.h"

class Unk_DllSangoZukan_flow_0000AC48_A0;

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
    u8 unk_10[0x268];
    f32 m_278;  // fieldinfer: +0x278, 3 fn (asm)
    f32 m_27c;  // fieldinfer: +0x27c, 2 fn (asm)
    f32 m_280;  // fieldinfer: +0x280, 3 fn (asm)
    Unk_ZukanLink* m_link284;  // +0x284
    u8 unk_288[0x70];
    u32 m_clear2F8;  // +0x2F8
    u8 m_2fc;  // fieldinfer: +0x2fc, 2 fn (asm)
    u8 unk_2FD[0x3];
    f32 m_300;  // fieldinfer: +0x300, 3 fn (asm)
    u32 m_304;  // fieldinfer: +0x304, 2 fn (asm)
    u32 m_308;  // fieldinfer: +0x308, 5 fn (asm)
    u32 m_30c;  // fieldinfer: +0x30c, 5 fn (asm)
    u32 m_310;  // fieldinfer: +0x310, 3 fn (asm)
    u32 m_314;  // fieldinfer: +0x314, 3 fn (asm)
    u8 unk_318[0x4];
    u8 m_31c;  // fieldinfer: +0x31c, 1 fn (asm)
    u8 unk_31D[0x3];
    void *m_320;  // fieldinfer: +0x320, 4 fn (asm)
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
