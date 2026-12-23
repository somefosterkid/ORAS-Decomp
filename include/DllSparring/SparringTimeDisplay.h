#ifndef INCLUDE_DLLSPARRING_SPARRINGTIMEDISPLAY_H
#define INCLUDE_DLLSPARRING_SPARRINGTIMEDISPLAY_H
#include "types.h"
// the remaining-time display of the sparring mini game: offsets are the game's, names are guesses
struct SparringTimeDisplay {
    u8 unk_0[0x4];
    void *m_layout;   // +0x4
    u8 unk_8[0x30];
    f32 m_warnTime;   // +0x38
};
#endif
