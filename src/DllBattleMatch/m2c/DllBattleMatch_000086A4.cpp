//! DllBattleMatch:0x000086B8 sub_DllBattleMatch_000086B8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllBattleMatch_000007DC(...);
extern "C" s32 sub_DllBattleMatch_0000E928(...);


extern "C" void sub_DllBattleMatch_000086B8(s32 arg0) {
    sub_DllBattleMatch_0000E928(arg0);
    sub_DllBattleMatch_000007DC(arg0 + 0x60);
}
