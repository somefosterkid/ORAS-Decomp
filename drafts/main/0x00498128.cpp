//! 0x00498128 sub_main_00498128
#include "types.h"
#include "main/Unk_main_DressUpPartTable.h"

extern "C" void sub_main_00498388(Unk_main_DressUpPartTableB *table, s32 id, s16 *count, const s16 **list, s32 *a, s32 *b);

static __forceinline bool AllFound(const s16 *found, s32 num)
{
    for (s16 i = 0; i < num; i++) {
        if (found[i] == 0) {
            return false;
        }
    }
    return true;
}

extern "C" s32 sub_main_00498128(Unk_main_DressUpPartTableB *table, s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 a0_l = a0;
    s16 kinds[4] = { a0_l, a1, a2, a3 };
    for (s16 i = 0; i < 4; i++) {
        if (kinds[i] == -1) {
            for (s16 j = i + 1; j < 4; j++) {
                if (kinds[j] != -1) {
                    s16 tmp = kinds[i];
                    kinds[i] = kinds[j];
                    kinds[j] = tmp;
                    break;
                }
            }
            if (kinds[i] == -1) {
                break;
            }
        }
    }
    s16 num = 0;
    for (s32 i = 0; i < 4; i++) {
        if (kinds[i] != -1) {
        } else {
            break;
        }
        num++;
    }
    s32 result = -1;
    if (num > 0) {
        for (s16 i = 0; i < (table->m_4 == 0 ? 0x25 : 0x27); i++) {
            s16 id = table->m_4 == 0 ? i + 0x18d : i + 0x1c8;
            s16 count;
            const s16 *list;
            s32 a;
            s32 b;
            sub_main_00498388(table, id, &count, &list, &a, &b);
            if (count != num) {
                continue;
            }
            s16 found[4];
            for (s32 j = 0; j < num; j++) {
                found[j] = 0;
            }
            for (s16 k = 0; k < count; k++) {
                for (s16 j = 0; j < num; j++) {
                    if (list[k] == kinds[j]) {
                        found[j] = 1;
                        break;
                    }
                }
            }
            s16 arg1_1 = num;
            if (!AllFound(found, arg1_1)) {
                continue;
            }
            if (a4 != -2) {
                if (a4 == -3) {
                    if (a == -1) {
                        continue;
                    }
                } else if (a4 != a) {
                    continue;
                }
            }
            result = id;
            break;
        }
    }
    a2 = result;
    return a2;
}
