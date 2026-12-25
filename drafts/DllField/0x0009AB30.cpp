//@flags: fpreg
//! DllField:0x0009AB30 sub_DllField_0009AB30
#include "types.h"
#include "DllField/FieldEncount.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" void sub_DllField_00002488(u32 species, u32 form);
extern "C" u32 sub_DllField_000025F8(u32 param);

extern const u8 data_DllField_000F101C[];
extern const FieldEncData data_DllField_000F3400;

static __forceinline void PickRowByType(FieldEncWork *work, const FieldEncEntry *table, u32 type, s32 &row)
{
    u8 list[20];
    u32 count = 0;
    for (s32 i = 0; i < work->m_70; i++) {
        for (s32 j = 0; j < work->m_74; j++) {
            const FieldEncEntry *e = &table[i * work->m_74 + j];
            if (e->m_form != 31) {
                sub_DllField_00002488(e->m_species, e->m_form);
                u32 type1 = sub_DllField_000025F8(6);
                u32 type2 = sub_DllField_000025F8(7);
                if (type1 == type || type2 == type) {
                    list[count++] = i;
                }
            }
        }
    }
    if (count != 0) {
        row = list[sub_DllField_00000BF8(count)];
    }
}

static __forceinline s32 FindRow(FieldEncWork *work, const FieldEncEntry *table)
{
    for (s32 i = 0; i < work->m_70; i++) {
        for (s32 j = 0; j < work->m_74; j++) {
            if (table[i * work->m_74 + j].m_species == 349) {
                return i;
            }
        }
    }
    return -1;
}

static __forceinline s32 RollBonus()
{
    u32 r = sub_DllField_00000BF8(100);
    u32 sum = 0;
    s32 bonus = 0;
    for (u32 k = 0; k < 4; k++) {
        sum += data_DllField_000F101C[k];
        if (r < sum) {
            bonus = k + 1;
            break;
        }
    }
    return bonus;
}

static __forceinline s32 AdjustLevel(FieldEncWork *work, s32 level)
{
    s32 bonus = RollBonus();
    if (work->m_a0 & 0x40) {
        level += bonus;
    } else if (work->m_a0 & 0x80) {
        level -= bonus;
    }
    if (level < 1) {
        level = 1;
    } else if (level > 100) {
        level = 100;
    }
    return level;
}

static __forceinline s32 MaxLevelOf(const FieldEncEntry *e, const FieldEncEntry *range, s32 rangeNum, s32 level)
{
    for (s32 k = 0; k < rangeNum; k++) {
        if (e->m_species == range[k].m_species && range[k].m_max > level) {
            level = range[k].m_max;
        }
    }
    return level;
}

extern "C" s32 sub_DllField_0009AB30(FieldEncWork *work, const FieldEncEntry *table)
{
    FieldEncPickTable pick = data_DllField_000F3400.m_3f0;
    {
        s32 chosen = -1;
        s32 top = 0;
        s32 row = -1;
        if (work->m_a0 & 0x10000) {
            PickRowByType(work, table, 8, row);
        } else if (work->m_a0 & 0x20000) {
            PickRowByType(work, table, 12, row);
        } else if ((work->m_a0 & 2) && (work->m_a0 & 0x100)) {
            row = FindRow(work, table);
        }
        if (row < 0) {
            row = (work->*pick.m_00[work->m_82])();
        }
        const FieldEncEntry *entries = &table[row * work->m_74];
        const FieldEncEntry *range;
        s32 rangeNum;
        if (work->m_80 == 8) {
            range = entries;
            rangeNum = work->m_74;
            if (sub_DllField_00000BF8(100) < 20) {
                chosen = sub_DllField_00000BF8(work->m_6c);
            }
        } else {
            range = table;
            rangeNum = work->m_70;
        }
        for (s32 n = 0; n < work->m_6c; n++) {
            FieldEncSlot *slot = &work->m_00[n];
            const FieldEncEntry *e = &entries[n];
            u32 min = e->m_min;
            s32 level = min;
            if (e->m_max > min) {
                level = sub_DllField_00000BF8(e->m_max - min + 1) + min;
                if (work->m_a0 & 0x40000) {
                    level += 5;
                    if (level > e->m_max) {
                        level = e->m_max;
                    }
                }
                level = AdjustLevel(work, level);
            } else {
                if (work->m_a0 & 0x40000) {
                    level = MaxLevelOf(e, range, rangeNum, level);
                }
                level = AdjustLevel(work, level);
            }
            slot->m_04 = ((u8) level);
            if (((u8) level) > top) {
                top = ( level);
            }
            slot->m_00 = e->m_species;
            sub_DllField_00002488(e->m_species, 0);
            s32 formNum = sub_DllField_000025F8(0x20);
            u8 form;
            {
                if (e->m_form != 31) {
                    if (e->m_form == 30) {
                        form = work->m_9c;
                    } else if (e->m_form < formNum) {
                        form = e->m_form;
                    } else {
                        sub_DllField_00000330(0, 0, 0);
                        form = 0;
                    }
                } else {
                    form = 0xff;
                }
                slot->m_05 = form;
            }
            if (work->m_a0 & 0x8000) {
                switch (work->m_92) {
                case 0:
                    slot->m_10 = 2;
                    break;
                case 1:
                    slot->m_10 = 1;
                    break;
                }
            }
        }
        if (!(work->m_a0 & 8)) {
            if ((work->m_a0 & 0x80000) && work->m_94 >= top + 5) {
                return 0;
            }
            if (!(work->m_a0 & 2) && (work->m_a0 & 4) && work->m_94 > top) {
                return 0;
            }
        }
        if (chosen >= 0) {
            work->m_00[chosen].m_07 = 3;
        }
    }
    return 1;
}
