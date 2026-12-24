#ifndef INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_0000C914_H
#define INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_0000C914_H
#include "types.h"

// DllHologramMail:0x0000C914 gets the base at +0x74 of an object that counts at +0x94 (names unknown)
struct Unk_DllHologramMail_0000C914_Front {
    u8 unk_0[0x74];
};
struct Unk_DllHologramMail_0000C914_Base {
    u8 unk_0[0x20];
};
struct Unk_DllHologramMail_0000C914 : Unk_DllHologramMail_0000C914_Front, Unk_DllHologramMail_0000C914_Base {
    u32 m_94;  // frame counter
};
#endif
