//! DllBattle:0x000B8E14 sub_DllBattle_000B8E14
#include "types.h"
#include "DllBattle/sub_DllBattle_0006B618.h"

// Out-record filled by sub_DllBattle_0004FA00 (only the fields read here are named).
#include "DllBattle/BattleSlotInfo.h"

extern "C" s32 sub_DllBattle_0004FA00(void *, int, u32, BattleSlotInfo *);
#include "DllBattle/sub_DllBattle_00058C4C.h"

#include "DllBattle/sub_DllBattle_00071668.h"

extern "C" void sub_DllBattle_000B8E14(s32 arg0, void * arg1, s32 arg2) {
    BattleSlotInfo info;

    if (sub_DllBattle_00071668(3) != arg2) {
        return;
    }
    u8 *handle = (u8 *)(sub_DllBattle_00058C4C(arg1, arg2));
    u8 want = sub_DllBattle_00071668(4);
    u8 idx = 1;
    if (sub_DllBattle_0004FA00(handle, 0, 0U, &info) == 0) {
        return;
    }
    for (;;) {
        if (info.m_kind == want && info.m_count != 0) {
            sub_DllBattle_0006B618(0x31, sub_DllBattle_00071668(0x31) * 2);
            return;
        }
        u8 cur = idx;
        idx += 1;
        if (sub_DllBattle_0004FA00(handle, 0, cur, &info) == 0) {
            return;
        }
    }
}
