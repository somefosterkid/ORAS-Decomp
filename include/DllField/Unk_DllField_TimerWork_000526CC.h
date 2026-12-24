#ifndef DLLFIELD_UNK_DLLFIELD_TIMERWORK_000526CC_H
#define DLLFIELD_UNK_DLLFIELD_TIMERWORK_000526CC_H
#include "types.h"
// Guessed layouts; only the offsets are the game's.
struct Unk_DllField_TimerStart_000526CC {
    u8 m_pad0[0x20];
    s64 m_start;   // +0x20
};
struct Unk_DllField_TimerWork_000526CC {
    u8 m_pad0[0x1C];
    Unk_DllField_TimerStart_000526CC *m_timer1C;   // +0x1C
};
#endif
