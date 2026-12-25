#ifndef INCLUDE_DLLBOX_UNK_DLLBOXLIST_000125DC_H
#define INCLUDE_DLLBOX_UNK_DLLBOXLIST_000125DC_H
#include "types.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"

// one list line: message id and the slot / window index it is shown in
struct Unk_DllBoxListEntry {
    u32 m_0;
    u32 m_4;
};

// conditions under which a line is greyed out
struct Unk_DllBoxListCondition {
    u8 *m_0;
    u8 m_4;
};

// per-slot record and grid view: one definition, in Unk_DllBox_this_0000CF28.h
typedef Unk_DllBoxSlotRec Unk_DllBoxListSlot;
typedef Unk_DllBox_this_0000CF28 Unk_DllBoxList;

#endif
