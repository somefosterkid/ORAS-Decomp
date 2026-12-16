// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEVIDEOPLAYER_VTABLE_0000FEE4_H
#define INCLUDE_UNK_DLLBATTLEVIDEOPLAYER_VTABLE_0000FEE4_H

#include "types.h"
#include "DllBattleVideoPlayer/Unk_DllBattleVideoPlayer_vtable_0000FF90.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleVideoPlayer_vtable_0000FEE4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(u32 a1);
};

// module DllBattleVideoPlayer; vtable of 9 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: app::battle_video_player::Proc; base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllBattleVideoPlayer_vtable_0000FEE4 : public Unk_DllBattleVideoPlayer_vtable_0000FF90 {
public:
    Unk_DllBattleVideoPlayer_vtable_0000FEE4();  // ctor DllBattleVideoPlayer:0000D930
    virtual ~Unk_DllBattleVideoPlayer_vtable_0000FEE4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 2 fn
    Unk_DllBattleVideoPlayer_vtable_0000FEE4_Poly *m_24;  // +0x24, 4 fn, slots called 0x3c
    u32 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
