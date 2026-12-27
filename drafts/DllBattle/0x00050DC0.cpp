//! DllBattle:0x00050DC0 sub_DllBattle_00050DC0
#include "types.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/Unk_DllBattle_Unit517D0_00050DC0.h"

extern "C" void sub_DllBattle_000003A8(s16 a, u32 b, u32 c);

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
    s32 h7;
    s32 h10 = rate;
    s32 h4 = h10;
    s32 h1 = key;
    bool h0 = h1;
    if (h0 != 0 && h0 != 1) {
        s32 h2 = 0;
        sub_DllBattle_000003A8(h2, h2, h2);
    }
    Unk_DllBattle_KeyTable_00050DC0 &table = data_DllBattle_000073D4;
    key = FindKey(table, key);
    if (key >= 0) {
        u8 h8 = table.m_state[key];
        if (h8 != 3) {
            s8 h5 = 0;
            s32 h3;
            s32 h6 = 0;
            h3 = h6;
            h1 = h6;
            sub_DllBattle_000003A8(h3, h1, (s8)h5);
            return;
        } else {
            s32 value = (s32)((h4 * (s64)(s32)table.m_values[key] + 0x800) >> 12);
            {
                s32 max = table.m_max[key];
                if (max != 0 || table.m_min[key] != 0) {
                    if (table.m_min[key] > value) {
                        value = table.m_min[key];
                    }
                    h7 = max >= value ? value : max;
                    s32 h9 = h7;
                    value = h9;
                }
            }
            table.m_values[key] = value;
        }
    }
}
