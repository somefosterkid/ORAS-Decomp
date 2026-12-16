#ifndef HOIST_UNK_DLLBATTLE_ABILITYCTX_H
#define HOIST_UNK_DLLBATTLE_ABILITYCTX_H

#include "types.h"

struct Unk_DllBattle_AbilityMon;

struct Unk_DllBattle_AbilityCtx {
    Unk_DllBattle_AbilityMon* f_DllBattle_00058C4C(u8 monId);
    void f_DllBattle_00050884(u32 a1, u32 monId);
};

#endif
