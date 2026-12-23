#ifndef UNK_DLLBOX_000112B0_H
#define UNK_DLLBOX_000112B0_H

#include "types.h"

// Names are guesses (offsets from DllBox:0x112B0, a linear key search).
struct Unk_DllBox_000112B0_Entry { s32 m_0; u32 m_4; };
struct Unk_DllBox_000112B0_List { u8 m_0[8]; Unk_DllBox_000112B0_Entry *m_8; u32 m_C; };
struct Unk_DllBox_000112B0_Owner { u8 m_0[0x24]; Unk_DllBox_000112B0_List *m_24; };

#endif
