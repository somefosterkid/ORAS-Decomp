#ifndef INCLUDE_UNK_DLLTITLE_165DC_H
#define INCLUDE_UNK_DLLTITLE_165DC_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_this_00011BA4.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F100.h"

// Object of DllTitle:0x000165DC: a fade counter next to a looping stream (audio presentation
// at +0x380, its worker at +0x440).
class Unk_DllTitle_165DC {
public:
    u8 unk_000[0x18];
    f32 m_18;  // +0x18: full volume
    s32 m_1C;  // +0x1c: fade in length
    s32 m_20;  // +0x20: fade out length
    u8 unk_024[0x35c];
    Unk_DllTitle_vtable_0001F100 m_380;
    u8 unk_3A8[0x98];
    Unk_DllTitle_this_00011BA4 m_440;
    u8 unk_8D0[0x150];
    s32 m_A20;  // +0xa20: frame counter
    u8 unk_A24[0xc];
    double m_A30;  // +0xa30: time of the last update
    bool m_A38;  // +0xa38: has sound
    u8 m_A39;  // +0xa39: state
};

#endif
