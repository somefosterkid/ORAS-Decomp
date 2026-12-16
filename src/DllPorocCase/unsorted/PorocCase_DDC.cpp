//@flags: fpreg
#include "DllPorocCase/PorocScore.h"

static s8 GetStat(const PorocStat& st, s32 i)
{
    switch (i) {
    case 0: return st.v[0];
    case 1: return st.v[1];
    case 2: return st.v[2];
    case 3: return st.v[3];
    case 4: return st.v4;
    default: return 0;
    }
}

static void SetStat(PorocStat& st, s32 i, s8 x)
{
    switch (i) {
    case 0: st.v[0] = x; break;
    case 1: st.v[1] = x; break;
    case 2: st.v[2] = x; break;
    case 3: st.v[3] = x; break;
    case 4: st.v4 = x; break;
    }
}

//! DllPorocCase:0x00000DDC _Z14PorocStatBoostP9PorocStatPvijj
void PorocStatBoost(PorocStat* out, void* self, s32 idx, u32 value, u32 bonus)
{
    s32 cls = value <= 0xff ? 0 : value <= 0x1fe ? 1 : value <= 0x2fd ? 2 : value <= 0x3fc ? 3 : value <= 0x492 ? 4 : 5;
    PorocStat st;
    PorocStatCopy(&st, (const PorocStat*)(g_PorocBonusTable + idx * 0x23 + cls * 5));
    s32 add = 0;
    if (bonus >= 0x32) add = 1;
    if (bonus >= 0x96) add = 2;
    if (bonus >= 0xff) add = 4;
    for (s32 i = 0; i < 5; i++) {
        s32 x = GetStat(st, i);
        if (x > 0) {
            SetStat(st, i, x + add);
        }
    }
    out->head = st.head;
    out->v4 = st.v4;
}
