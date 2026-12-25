#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_MAINSYSTEMSOURCE_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_MAINSYSTEMSOURCE_H

#include "types.h"
#include "DllBag/Unk_DllBag_MainSystemView.h"

// the party member the item goes to, as Unk_DllBag_MainSystemView keeps it at +0x58..+0x5f
struct Unk_DllBag_MainSystemTarget {
    void *m_0;
    u16 m_4;
    s8 m_6;
    u8 m_7;
};

// what the previous process left (MainSystem +0x50), copied into the view by DllBag:0000FCEC
struct Unk_DllBag_MainSystemSource {
    Unk_DllBag_MainSystemItem m_0;
    Unk_DllBag_MainSystemTarget m_c;
    u8 m_14[0x58];
};

#endif
