#ifndef INCLUDE_DLLHOLOGRAMMAIL_SHEET652C_H
#define INCLUDE_DLLHOLOGRAMMAIL_SHEET652C_H
#include "types.h"
// Views used by 0000652C (offsets from the code; names are guesses).
struct Unk_DllHologramMail_Page652C {
    u8 unk_0[0x5c];
    void *m_5C;
    u8 unk_60[0x58];
    void *m_B8;
    u8 unk_BC[0x12];
    s8 m_CE;
};
struct Unk_DllHologramMail_Owner652C {
    u8 unk_0[0x88];
    Unk_DllHologramMail_Page652C *m_88;
};
#endif
