#ifndef INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_0000802C_H
#define INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_0000802C_H

// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/f_DllHologramMail_0000802C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllHologramMail_0000802C__DllHologramMail_0x0000802C.cpp
#include "types.h"
// Shows the buttons of the hologram mail's view for a mode. All names are guesses.
struct Unk_DllHologramMail_Tab {
    u32 m_button;
    u32 m_pane;
};
struct Unk_DllHologramMail_Entry_f_DllHologramMail_0000802C {
    u8 m_button;
    u8 pad_1[7];
};
struct Unk_DllHologramMail_MailView_f_DllHologramMail_0000802C {
    u8 pad_0[0x8C];
    u32 m_chosen;
    Unk_DllHologramMail_Entry_f_DllHologramMail_0000802C* m_entries;
    u32 m_count;
    bool m_locked;
};

#endif
