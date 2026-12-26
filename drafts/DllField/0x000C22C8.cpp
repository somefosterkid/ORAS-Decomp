//@flags: fpreg
//! DllField:0x000C22C8 sub_DllField_000C22C8
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"

static __forceinline bool Ask1(const u64 *ids_in, u32 i, u64 id) {
    if (ids_in[i] == id) {
        return true;
    }
    return false;
}

static __forceinline bool HasId(const u64 *ids, u8 count, u64 id)
{
    const u64 * ids_in = ids;
    for (u32 i = 0; i < count; i++) {
        if (Ask1(ids_in, i, id)) {
            return true;
        }
    }
    return false;
}

extern "C" u32 sub_DllField_000C22C8(void *unused, Unk_FieldUnit_0016BD7C *first, Unk_FieldUnit_0016BD7C *second) {
    u32 count;
    u32 k;
    Unk_FieldUnit_Group_004E73AC *group;
    u32 i;
    u64 id;
    u64 arg1_2;
    u64 ids[8] = {0};
    Unk_FieldUnit_0016BD7C *units[2] = { first, second };
    ids[0] = sub_DllField_000005A0(first).m_8;
    ids[1] = sub_DllField_000005A0(second).m_8;
    count = 2;
    for (k = 0; k < 2; k++) {
        group = sub_DllField_00003D08(units[k]);
        for (i = 0; i < group->m_count && count < 8; i++) {
            id = group->m_ids[i];
            arg1_2 = id;
            if (!HasId(ids, count, arg1_2)) {
                ids[count++] = id;
            }
        }
    }
    return count;
}
