#ifndef INCLUDE_DLLSTATUS_UNK_DLLSTATUS_IDTABLE_H
#define INCLUDE_DLLSTATUS_UNK_DLLSTATUS_IDTABLE_H
#include "types.h"

// four ids (module static at DllStatus 0x00010D6C) that a pane id is compared against; names are guesses.
struct Unk_DllStatus_IdTable {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
};
extern Unk_DllStatus_IdTable data_DllStatus_00010D6C;

#endif
