#ifndef UNK_DLLBOX_000112B0_H
#define UNK_DLLBOX_000112B0_H
#include "types.h"
// Names are guesses (offsets from DllBox:0x112B0, a linear key search, and DllBox:0x1D08C, which reads the buttons).
struct Unk_DllBox_000112B0_Entry { s32 m_0; u32 m_4; };
// a button: id, its rectangle or pane, and a third value (-1: none)
struct Unk_DllBox_000112B0_Button { s32 m_0; u32 m_4; s32 m_8; };
// one row per screen: the buttons and the cursor items
struct Unk_DllBox_000112B0_List {
    const Unk_DllBox_000112B0_Button *m_0;
    s32 m_4;
    const Unk_DllBox_000112B0_Entry *m_8;
    u32 m_C;
};
#endif
