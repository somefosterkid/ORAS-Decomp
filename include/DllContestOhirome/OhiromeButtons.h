#ifndef INCLUDE_DLLCONTESTOHIROME_OHIROMEBUTTONS_H
#define INCLUDE_DLLCONTESTOHIROME_OHIROMEBUTTONS_H

#include "types.h"

// Constant block at data_DllContestOhirome_00003070. m_4..m_1c are the seven words code.bin 0034CD74 takes for one button
// and keeps at +0xc, +0x10 and +0x18..+0x28 of its entry; which word is which pane or animation id is not known.
struct Unk_OhiromeButtonTable {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
};

#endif
