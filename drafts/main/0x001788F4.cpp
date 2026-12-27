//@flags: fpreg
//! 0x001788F4 sub_main_001788F4
#include "types.h"
#include "main/Unk_sub_main_00188828.h"
#include "Unk_main_Registry006124E0.h"

extern "C" s32 sub_main_0017E28C(u32 *id, u32 handle);
extern "C" void sub_main_0016037C(s32 result);
extern "C" Unk_sub_main_00188828_InsertResult sub_main_0016F8D0(Unk_sub_main_00188828_Map *map, const Unk_sub_main_00188828_Pair &value);
extern "C" Unk_data_0059B290_Handles data_0059B290;

static __forceinline u32 GetThreadId() {
    u32 id;
    s32 result = sub_main_0017E28C(&id, data_0059B290.m_C);
    bool failed = result < 0;
    if (failed) {
        sub_main_0016037C(result);
    }
    return id;
}

static inline Unk_sub_main_00188828_InsertResult Insert(Unk_sub_main_00188828_Map *map, const Unk_sub_main_00188828_Pair &entry) {
    return sub_main_0016F8D0(map, entry);
}

static inline s32 &At(Unk_sub_main_00188828_Map *map, const u32 &key) {
    Unk_sub_main_00188828_Iterator it = Insert(map, Unk_sub_main_00188828_Pair(key, 0)).m_node;
    return it->m_value;
}

static inline void SetValue(Unk_sub_main_00188828 *self, const s32 &value) {
    Unk_sub_main_00188828_ScopedLock lock(self->m_10);
    Unk_sub_main_00188828_Map *map = &self->m_40;
    u32 id = GetThreadId();
    At(map, id) = value;
}

extern "C" void sub_main_001788F4(const char *file, s32 line, s32 code, s32 subcode) {
    s32 subcode_c = subcode;
    Unk_main_SlotTable *table = data_006124E0.m_164;
    SetValue(&table->m_ac, code);
    SetValue(&table->m_108, subcode_c);
}
