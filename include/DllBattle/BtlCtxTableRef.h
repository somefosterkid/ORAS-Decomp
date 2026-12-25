#ifndef INCLUDE_BTLCTXTABLEREF_H
#define INCLUDE_BTLCTXTABLEREF_H

#include "types.h"

struct Unk_DllBattle_Ctx;
struct Unk_DllBattle_SlotTable;
u32 Btl_FilterEvent(Unk_DllBattle_Ctx *c, Unk_DllBattle_SlotTable *a, u8 b);  // src/DllBattle/BtlCtxFilter.cpp
// the object 0x00077FC4 and 0x00079690 hand on: the context and slot table at +0x4 and +0x8
struct Unk_DllBattle_CtxTableRef {
    u32 m_0;
    Unk_DllBattle_Ctx *m_4;
    Unk_DllBattle_SlotTable *m_8;
};

#endif
