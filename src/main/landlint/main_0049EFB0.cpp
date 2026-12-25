//! 0x0049F564 _Z12sub_0049F564P23Unk_main_005E1940_TablePK24Unk_main_005E1940_Source
#include "types.h"
#include "main/Unk_main_vtable_005E1940.h"

static __forceinline bool IsSameData(const Unk_main_0049F564_Data *a, const Unk_main_0049F564_Data *b, s32 count) {
    if (a->m_0 != b->m_0) {
        return false;
    }
    if (a->m_2 != b->m_2) {
        return false;
    }
    for (s16 j = 0; j < count; j++) {
        if (a->m_4[j] != b->m_4[j]) {
            return false;
        }
    }
    return true;
}

static __forceinline bool IsEqualKey(const Unk_main_005E1940_Source &e, Unk_main_005E1940_Source k) {
    if (e.m_0 != k.m_0) {
        return false;
    }
    if (e.m_1 != k.m_1) {
        return false;
    }
    if (e.m_2 != k.m_2) {
        return false;
    }
    if (e.m_3 != k.m_3) {
        return false;
    }
    if (e.m_index4 != k.m_index4) {
        return false;
    }
    if (e.m_6 != k.m_6) {
        return false;
    }
    if (e.m_index4 != -1) {
        return true;
    }
    if (e.m_data8 == 0) {
        return false;
    }
    if (k.m_data8 == 0) {
        return false;
    }
    if (e.m_1 == 0) {
        return IsSameData(e.m_data8, k.m_data8, 14);
    } else if (e.m_1 == 1) {
        return IsSameData(e.m_data8, k.m_data8, 13);
    }
    return false;
}

static __forceinline bool IsSameKey(const Unk_main_005E1940_Entry *o, Unk_main_005E1940_Source k) {
    if (k.m_0 == 0) {
        k.m_0 = 1;
    }
    if (k.m_2 == 0) {
        k.m_2 = 1;
    }
    return IsEqualKey(o->m_14, k);
}

s32 sub_0049F564(Unk_main_005E1940_Table *table, const Unk_main_005E1940_Source *key) {
    s32 result = -1;
    for (s32 i = 0; i < 20; i++) {
        if (table->m_entries[i] != 0) {
            if (IsSameKey(table->m_entries[i], *key)) {
                result = i;
                break;
            }
        }
    }
    return result;
}

//! 0x0049EFB0 sub_main_0049EFB0
extern "C" s32 sub_main_0049EFB0(const Unk_main_005E1940_Source *self) {
    if (data_0062F818 != 0 && sub_0049F564(data_0062F818->m_table3C, self) >= 0) {
        return 0;
    }
    return 1;
}
