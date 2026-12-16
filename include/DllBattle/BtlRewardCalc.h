#ifndef DLLBATTLE_BTLREWARDCALC_H
#define DLLBATTLE_BTLREWARDCALC_H
#include "types.h"

struct BtlRewardMon {
    u8 m_00[0x19];
    u8 m_slot;
};

#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_0007180C.h"
extern "C" void sub_DllBattle_0007126C(u32 idx, u32 val);
extern "C" void sub_DllBattle_0006D9E0(u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllBattle_000716F0(void *ctx, u32 a);
extern "C" u32 sub_DllBattle_0007399C(BtlRewardMon *mon);
#include "proto/sub_DllBattle_000715CC.h"

u16 f_DllBattle_0006D414(void *ctx, BtlRewardMon *mon, int invert);
#endif
