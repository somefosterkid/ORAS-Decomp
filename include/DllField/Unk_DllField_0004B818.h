#ifndef DLLFIELD_UNK_DLLFIELD_0004B818_H
#define DLLFIELD_UNK_DLLFIELD_0004B818_H
#include "types.h"

// the objects DllField 0004B818 reaches; names are guesses, offsets are the game's
struct Unk_main_004D8E90;
struct Unk_DllField_0004B818_Sys {
    u8 unk_0[0x1c];
    Unk_main_004D8E90 *m_1c;
};
struct Unk_DllField_0004B818_Src {
    u8 unk_0[0xf0];
    u16 m_f0;
};
struct Unk_DllField_0004B818 {
    Unk_DllField_0004B818_Sys *m_0;
    Unk_DllField_0004B818_Src *m_4;
    u8 unk_8[0x16];
    u16 m_1e;
    s32 m_20;       // the record loaded, -1 none
    f32 m_24[6];    // the 6-float record
};
#endif
