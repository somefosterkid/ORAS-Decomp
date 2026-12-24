#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_STRUCT_000184FC_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_STRUCT_000184FC_H
#include "types.h"
struct Unk_DllBox_Menu_000184FC;
// Only the offset of m_E40 is the game's; the names are guesses.
struct Unk_DllBox_struct_000184FC {
    u8 pad_0[0xE40];
    Unk_DllBox_Menu_000184FC *m_E40;
};
#endif
