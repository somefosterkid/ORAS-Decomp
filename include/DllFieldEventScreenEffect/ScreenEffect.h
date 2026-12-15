#ifndef DLLFIELDEVENTSCREENEFFECT_SCREENEFFECT_H
#define DLLFIELDEVENTSCREENEFFECT_SCREENEFFECT_H

#include "types.h"

struct ScreenEffectPos {
    u32 x;
    u32 y;
    u32 z;
};

struct ScreenEffectSize { f32 w; f32 h; };

// The field event "screen effect" (state machine, state at 0x18). Names are guesses.
struct ScreenEffect {
    u32 m_00[6];
    u32 m_state;
    ScreenEffectPos m_pos;
    ScreenEffectSize m_size;
    void* m_30;
    void* m_heapA;
    void* m_heapB;
    void* m_3c;
    void* m_40;
    void Set(ScreenEffectPos pos, ScreenEffectSize size);
    void Init(u32 arg);
};

#endif
