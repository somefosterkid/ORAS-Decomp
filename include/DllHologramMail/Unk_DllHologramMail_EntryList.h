#ifndef UNK_DLLHOLOGRAMMAIL_ENTRYLIST_H
#define UNK_DLLHOLOGRAMMAIL_ENTRYLIST_H
#include "types.h"
#include "main/Unk_sub_004E812C_Arg0.h"
struct Unk_DllHologramMail_Entry {
    u8 pad_0[8];
    u8 m_8;
    u8 pad_9[7];
    Unk_sub_004E812C_Arg0 *m_10;
};
struct Unk_DllHologramMail_EntryList {
    u8 pad_0[0xC];
    Unk_DllHologramMail_Entry *m_c[4];
    u32 m_1c;
};
#endif
