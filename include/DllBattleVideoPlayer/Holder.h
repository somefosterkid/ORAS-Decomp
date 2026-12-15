#ifndef DLLBATTLEVIDEOPLAYER_HOLDER_H
#define DLLBATTLEVIDEOPLAYER_HOLDER_H

#include "types.h"

// A resource with a virtual release in slot 1.
struct Unk_DllBattleVideoPlayer_Resource {
    virtual void vf0();
    virtual void release();
};

struct Unk_DllBattleVideoPlayer_Plain {
    ~Unk_DllBattleVideoPlayer_Plain();
};

struct Unk_DllBattleVideoPlayer_Holder {
    u8 m_pad0[0x1C];
    Unk_DllBattleVideoPlayer_Resource* m_resource;
    Unk_DllBattleVideoPlayer_Plain* m_plain;
    void reset();
};

struct Unk_DllBattleVideoPlayer_Ctl;
struct Unk_DllBattleVideoPlayer_Gfx;
u32 f_DllBattleVideoPlayer_000006D8(Unk_DllBattleVideoPlayer_Ctl* c);
void f_DllBattleVideoPlayer_000006E0(Unk_DllBattleVideoPlayer_Ctl* c, u32 v);
void f_DllBattleVideoPlayer_00000220(Unk_DllBattleVideoPlayer_Gfx* g, u32 a, u32 b, u32 c, u32 d);
void f_DllBattleVideoPlayer_00000440(Unk_DllBattleVideoPlayer_Gfx* g, u32 a, u32 b, u32 c);

// Player state with a control handle at 0x154 and a graphics object at 8.
struct Unk_DllBattleVideoPlayer_State {
    u8 m_pad0[8];
    Unk_DllBattleVideoPlayer_Gfx* m_gfx;
    u8 m_pad0c[0x154 - 0xC];
    Unk_DllBattleVideoPlayer_Ctl* m_ctl;
    u8 m_158;
    void restart();
};

#endif
