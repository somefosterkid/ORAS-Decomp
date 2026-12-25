#ifndef INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_CTL9344_H
#define INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_CTL9344_H

#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Obj9344.h"

struct Unk_Owner_0043AFF4;

// argument 0 of DllHologramMail:00009344 (raw reads at 0xC, 0x14, 0x20)
struct Unk_DllHologramMail_Ctl9344 {
    u8 unk_0[0xc];
    Unk_DllHologramMail_Obj9344 *m_c;
    u8 unk_10[4];
    Unk_Owner_0043AFF4 *m_14;
    u8 unk_18[8];
    s8 m_20;
};

#endif
