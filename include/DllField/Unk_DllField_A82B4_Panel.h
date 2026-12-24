#ifndef UNK_DLLFIELD_A82B4_PANEL_H
#define UNK_DLLFIELD_A82B4_PANEL_H

#include "types.h"

struct Unk_DllField_A82B4_Panel {
    u8 unk_00[0xa0];
    void *m_a0;
    u8 unk_a4[4];
    void *m_a8;
    u8 unk_ac[0x18];
    void *m_c4;
};

struct Unk_DllField_A82B4_Listener {
    virtual void vf0(s32 arg) = 0;
};

#endif
