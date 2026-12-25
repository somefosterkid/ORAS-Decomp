//@flags: fpreg
//! 0x00499080 sub_main_00499080
#include "types.h"
#include "main/Unk_main_DressUpPartTable.h"
#include "main/sub_main_0014EA9C.h"

static __forceinline s32 CountIds(const s16 *ids)
{
    s32 n = 0;
    if (ids[0] != -1) {
        n = 1;
        if (ids[1] != -1) {
            n = 2;
            if (ids[2] != -1) {
                n = 3;
                if (ids[3] != -1) {
                    n = 4;
                }
            }
        }
    }
    return n;
}

static __forceinline void GetPartList(const s16 *offsets, s16 idx, const s16 **list, s16 *num, s16 *kind)
{
    u32 end = *reinterpret_cast<const u16 *>(((const u8 *) (reinterpret_cast<const u8 *>(offsets))) + 2 + idx * 2);
    s16 start = offsets[idx];
    s16 size = (s16)(end - start);
    if (size > 2) {
        const u8 *blob = ((const u8 *) (reinterpret_cast<const u8 *>(offsets))) + start;
        *list = reinterpret_cast<const s16 *>(blob);
        *num = (size - 2) / 2;
        *kind = *reinterpret_cast<const s8 *>(blob + *num * 2);
    } else {
        if (size != 0) {
            sub_main_0014EA9C(0, 0, 0);
        }
        *num = 0;
        *kind = -1;
        *list = 0;
    }
}

static __forceinline bool AllUsed(const s16 *used, s32 count)
{
    for (s16 i = 0; i < count; i++) {
        if (used[i] == 0) {
            return false;
        }
    }
    return true;
}

extern "C" s32 sub_main_00499080(Unk_main_DressUpPartTable *table, s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s16 i;
    s16 j;
    s16 n;
    const s16 *list;
    s16 num;
    s16 kind;
    s16 k;
    s16 ids[4];
    ids[0] = a0;
    ids[1] = a1;
    ids[2] = a2;
    ids[3] = a3;
    for (i = 0; i < 4; i++) {
        if (ids[i] == -1) {
            for (s16 j = i + 1; j < 4; j++) {
                if (ids[j] != -1) {
                    ids[i] = ids[j];
                    ids[j] = -1;
                    break;
                }
            }
            if (ids[i] == -1) {
                break;
            }
        }
    }
    s16 count = CountIds(ids);
    s32 result = -1;
    if (count > 0) {
        for (n = 0; n < (!(table->m_4) ? 0x3a : 0x40); n++) {
            s16 n_in = n;
            s16 idx = n_in + 7;
            GetPartList(table->m_28, idx - 7, &list, &num, &kind);
            if (num == count) {
                s16 used[4];
                for (j = 0; j < count; j++) {
                    used[j] = 0;
                }
                for (k = 0; k < num; k++) {
                    for (j = 0; j < count; j++) {
                        if (ids[j] == list[k]) {
                            used[j] = 1;
                            break;
                        }
                    }
                }
                if (AllUsed(used, count)) {
                    if (a4 == -2 || (a4 == -3 ? kind != -1 : a4 == kind)) {
                        result = idx;
                        break;
                    }
                }
            }
        }
    }
    return result;
}
