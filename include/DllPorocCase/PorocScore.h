#ifndef INCLUDE_DLLPOROCCASE_POROCSCORE_H
#define INCLUDE_DLLPOROCCASE_POROCSCORE_H

#include "types.h"

// data tables of the Poroc case module
extern const u32 g_PorocIdTable[0x43];
extern const u8 g_PorocIdClass[];
extern const u8 g_PorocIdScore[];
extern const u8 g_PorocClassScore[];
extern const u8 g_PorocBonusTable[];

struct PorocStat {
    union {
        s32 head;
        s8 v[4];
    };
    s8 v4;
};
void PorocStatCopy(PorocStat* dst, const PorocStat* src);
void PorocStatBoost(PorocStat* out, void* self, s32 idx, u32 value, u32 bonus);

// class (0..4) of a poroc id
u8 PorocIdToClass(void* self, u32 id);
// sum score of n ids
u16 PorocScoreOf(void* self, const u32* ids, s32 n);

#endif
