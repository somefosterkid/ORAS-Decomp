//! DllBattle:0x00050DC0 sub_DllBattle_00050DC0
#include "types.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/Unk_DllBattle_Unit517D0_00050DC0.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

static __forceinline s32 FindKey(const Unk_DllBattle_KeyTable_00050DC0 &table, s32 key)
{
    for (u32 i = table.m_start; i < 0x60 && table.m_keys[i] != 0; i++) {
        if (table.m_keys[i] == key) {
            return (s32)i;
        }
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return -1;
}

extern "C" void sub_DllBattle_00050DC0(s32 key, s32 rate)
{
    if (key != 0 && key != 1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_KeyTable_00050DC0 &table = data_DllBattle_000073D4;
    s32 index = FindKey(table, key);
    if (index >= 0) {
        if (table.m_state[index] != 3) {
            sub_DllBattle_000003A8(0, 0, 0);
            return;
        }
        s32 value = (s32)(((s64)(s32)table.m_values[index] * rate + 0x800) >> 12);
        {
            s32 max = table.m_max[index];
            if (max != 0 || table.m_min[index] != 0) {
                if (table.m_min[index] > value) {
                    value = table.m_min[index];
                }
                value = max >= value ? value : max;
            }
        }
        table.m_values[index] = value;
    }
}
