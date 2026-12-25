#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_LISTROW_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_LISTROW_H

#include "types.h"

// One visible row of the bag's item list: an array of 28-byte entries handed to the draw callback of
// app::bag::MainSystem (slot 2, DllBag:0000A0B4), which reads the text pane of the row it draws.
struct Unk_DllBag_ListRow {
    u32 m_0;
    u32 m_4;  // the text pane
    u8 unk_8[0x14];
};

#endif
