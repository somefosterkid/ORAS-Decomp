#pragma once
#include "types.h"
#include "DllBattleVideoPlayer/Holder.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

// heap objects this class owns (virtual calls only; vf1 releases)
class Unk_DllContest_152D0_Part {
public:
    virtual void vf0();
    virtual void vf1();
};

struct Unk_DllContest_152D0_Inner {
    u8 unk_0[0x80];
    void* m_data80;
};

struct Unk_DllContest_152D0_Scene {
    u8 unk_0[0x1C];
    Unk_DllContest_152D0_Inner* m_inner1C;
};

struct Unk_DllContest_152D0_List {
    u8 unk_0[8];
    Unk_DllContest_152D0_Part* m_parts8[3];
};

class Unk_DllContestVtable_000152D0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void f_DllContest_000119C4();   // slot 3
    virtual void vf4();  // slot 4 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf5(u32 a1);  // slot 5 (typeinfer: vtable of 6 slots in the binary)

    void* m_owner4;
    u8 unk_8[4];
    Unk_DllContest_152D0_Scene* m_sceneC;
    Unk_DllContest_152D0_List* m_list10;
    void* m_buffers14[3];
    Unk_DllContest_152D0_Part* m_part20;
    Unk_DllBattleVideoPlayer_Plain* m_object24;
    u8 m_flag28;
    u8 unk_29[0x3];
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u32 m_30;  // +0x30, classgrow: game access sites
    u32 m_34;  // +0x34, classgrow: game access sites
    void *m_38;  // +0x38, classgrow: game access sites  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_3C[0x1a0];
    u32 m_1dc;  // fieldinfer: +0x1dc, 1 fn (asm)
    u8 unk_1E0[0x50];
    u32 m_230;  // +0x230, classgrow: game access sites
    u32 m_234;  // +0x234, classgrow: game access sites
    u32 m_238;  // +0x238, classgrow: game access sites
    u32 m_23c;  // +0x23c, classgrow: game access sites
    u32 m_240;  // +0x240, classgrow: game access sites
    u32 m_244;  // +0x244, classgrow: game access sites
    u32 m_248;  // +0x248, classgrow: game access sites
    void *m_24c;  // fieldinfer: +0x24c, 13 fn (asm)
    u32 m_250;  // fieldinfer: +0x250, 6 fn (asm)
    u8 m_254;  // +0x254, classgrow: game access sites
    u8 m_255;  // +0x255, classgrow: game access sites
    u8 m_256;  // +0x256, classgrow: game access sites
    u8 m_257;  // +0x257, classgrow: game access sites
    u8 m_258;  // +0x258, classgrow: game access sites
    u8 m_259;  // +0x259, classgrow: game access sites
    u8 m_25a;  // +0x25a, classgrow: game access sites
    u8 unk_25B[0x1];
    u32 m_25c;  // +0x25c, classgrow: game access sites
    u32 m_260;  // +0x260, classgrow: game access sites
    u8 m_264;  // +0x264, classgrow: game access sites
    u8 unk_265[0x3];
    u32 m_268;  // +0x268, classgrow: game access sites
    u32 m_26c;  // +0x26c, classgrow: game access sites
    u32 m_270;  // +0x270, classgrow: game access sites
    u32 m_274;  // +0x274, classgrow: game access sites
    u32 m_278;  // +0x278, classgrow: game access sites
    u32 m_27c;  // +0x27c, classgrow: game access sites
    u32 m_280;  // +0x280, classgrow: game access sites
    u32 m_284;  // +0x284, classgrow: game access sites
    u32 m_288;  // +0x288, classgrow: game access sites
    u32 m_28c;  // +0x28c, classgrow: game access sites
    u32 m_290;  // +0x290, classgrow: game access sites
    u32 m_294;  // +0x294, classgrow: game access sites
    u32 m_298;  // +0x298, classgrow: game access sites
    u32 m_29c;  // +0x29c, classgrow: game access sites
    u32 m_2a0;  // +0x2a0, classgrow: game access sites
    u32 m_2a4;  // +0x2a4, classgrow: game access sites
    u32 m_2a8;  // +0x2a8, classgrow: game access sites
    u32 m_2ac;  // +0x2ac, classgrow: game access sites
    u32 m_2b0;  // +0x2b0, classgrow: game access sites
    Unk_DllContest_152D0_Part* m_part2B4;
    u32 m_2b8;  // +0x2b8, classgrow: game access sites
    u32 m_2bc;  // +0x2bc, classgrow: game access sites
    u32 m_2c0;  // +0x2c0, classgrow: game access sites
    u32 m_2c4;  // +0x2c4, classgrow: game access sites
    s32 m_count2C8;
    u32 m_2cc;  // +0x2cc, classgrow: game access sites
    u8 unk_2D0[0x8];
    u32 m_2d8;  // +0x2d8, classgrow: game access sites
    u8 m_2dc;  // +0x2dc, classgrow: game access sites
    u8 unk_2E0[0x8];  // typeinfer: highest offset the code touches
};

#include "proto/sub_00372174.h"
void f_DllBattle_000648E8(void* buffer, void* owner);
