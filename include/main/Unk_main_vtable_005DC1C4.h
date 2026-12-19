#ifndef UNK_MAIN_VTABLE_005DC1C4_H
#define UNK_MAIN_VTABLE_005DC1C4_H
#include "types.h"

// Guessed layout: only the offsets are the game's.
struct Unk_main_vtable_005DC1C4_Target {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual s32 vf3(u32 a);
};

struct Unk_main_vtable_005DC1C4 {
    virtual ~Unk_main_vtable_005DC1C4();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf5_();  // slot 5 (typeinfer: vtable of 7 slots in the binary)
    virtual void vf6_(u32 a1, u32 a2, u32 a3);  // slot 6 (typeinfer: vtable of 7 slots in the binary)
    Unk_main_vtable_005DC1C4_Target* m_target04;
    u8 unk_8[0x40];
    f32 m_48;  // fieldinfer: +0x48, 2 fn (asm)
    f32 m_4c;  // fieldinfer: +0x4c, 2 fn (draft)
    u8 unk_50[0x4];
    u8 m_active54;

    s32 QueryTarget(u32 a);
    u8 unk_58[0x2a];  // typeinfer: highest offset the code touches
};
#endif
