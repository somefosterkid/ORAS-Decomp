#ifndef DLLFIELD_UNK_DLLFIELD_0004F52C_H
#define DLLFIELD_UNK_DLLFIELD_0004F52C_H
#include "types.h"

// the objects DllField 0004F52C reads; names are guesses, offsets are the game's
class KgParam;
struct Unk_DllField_0004F52C_Self {
    u8 unk_0[0x44];
    KgParam *m_44;
};
struct Unk_DllField_0004F52C_Arg {
    u32 m_0;
    u32 m_4;    // id (low half used)
    s32 m_8;    // kind
};
// the record sub_DllField_00002430 fills on the caller's stack
struct Unk_DllField_0004F52C_Rec {
    u8 unk_0[6];
    u8 m_6;
    u8 unk_7[0x11];
};
#endif
