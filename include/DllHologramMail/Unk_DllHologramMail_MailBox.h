#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_MAILBOX_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_MAILBOX_H

#include "types.h"
#include "main/upstream/sub_003F0E34.h"

// the received-mail box DllHologramMail:00008F60 walks; names are guesses, offsets are the game's
struct Unk_DllHologramMail_BoxEntry {
    struct Body {
        u8 unk_0[0x1c];
        u32 m_1c;
        u8 unk_20[0x30 - 0x20];
        u16 m_30;
        u16 m_32;
        u8 unk_34[0x700 - 0x34];
    };
    u8 unk_0[0x40];
    Body m_40;
};

struct Unk_DllHologramMail_BoxList {
    s32 m_count;
    u8 unk_4[4];
    Unk_DllHologramMail_BoxEntry m_mail[1];
};

struct Unk_DllHologramMail_BoxData {
    u8 unk_0[0xc];
    Unk_DllHologramMail_BoxList m_list;
};

// what the state's parent work holds at +0x14
struct Unk_DllHologramMail_BoxParent {
    u8 unk_0[0x1c];
    Unk_GameManager3F0E34 *m_1c;
};
struct Unk_DllHologramMail_BoxWork {
    u8 unk_0[0x14];
    Unk_DllHologramMail_BoxParent *m_14;
};

#endif
