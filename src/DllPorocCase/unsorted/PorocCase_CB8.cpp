#include "DllPorocCase/PorocScore.h"

// unmatched draft DllPorocCase:0x000096C4 _Z14PorocIdToClassPvj
u8 PorocIdToClass(void* self, u32 id)
{
    for (s32 i = 0; i < 0x43; i++) {
        if (g_PorocIdTable[i] == id) {
            return g_PorocIdClass[i];
        }
    }
    return g_PorocIdClass[0];
}

// unmatched draft DllPorocCase:0x00000CB8 _Z12PorocScoreOfPvPKji
u16 PorocScoreOf(void* self, const u32* ids, s32 n)
{
    u16 sum = 0;
    for (s32 k = 0; k < n; k++) {
        u32 id = ids[k];
        s32 r = 0;
        for (s32 i = 0; i < 0x43; i++) {
            if (g_PorocIdTable[i] == id) {
                r = i;
                break;
            }
        }
        sum += g_PorocIdScore[r];
    }
    s8 cnt[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    for (s32 k = 0; k < n; k++) {
        cnt[PorocIdToClass(self, ids[k])]++;
    }
    return sum + g_PorocClassScore[cnt[0]] + g_PorocClassScore[cnt[1]] + g_PorocClassScore[cnt[2]]
        + g_PorocClassScore[cnt[3]] + g_PorocClassScore[cnt[4]];
}
