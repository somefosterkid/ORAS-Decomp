//! 0x0056C790 sub_main_0056C790
#include "types.h"
#include "main/Unk_0056C790.h"

extern "C" s32 sub_main_0056BFA0(Unk_0056C790_Owner *, s32, s32, const Unk_0056C790_Name *, u32, const u16 *, s32);
extern "C" s32 sub_main_0056C1CC(u32 *, u32 *, Unk_0056C790_Info *, const Unk_0056C790_Name *, u32, const u16 *, s32);

static inline u32 HashName(const Unk_0056C790_Name *name) {
    const u16 *begin = name->m_data;
    const u16 *end = begin + name->m_length;
    u32 hash = name->m_seed;
    hash ^= 0x075BCD15;
    for (s32 i = 0; i < end - begin; i++) {
        hash = begin[i] ^ ((hash >> 5) | (hash << 27));
    }
    return hash;
}
static inline bool IsNotFound(s32 result) {
    u32 module = (u32)(result & 0x3FC00) >> 10;
    u32 description = 0;
    if (module == 0x11) {
        description = result & 0x3FF;
    }
    return module == 0x11 && description == 0x6F;
}

//! 0x0056C790 sub_main_0056C790
extern "C" s32 sub_main_0056C790(Unk_0056C790_Owner *self, s32 arg1, s32 arg2, const Unk_0056C790_Name *name) {
    s32 arg1_c84 = arg1;
    s32 arg1_c59 = arg1_c84;
    s32 result = sub_main_0056BFA0(self, arg1_c59, arg2, name, HashName(name), name->m_data, name->m_length * sizeof(u16));
    if ((s32)(result & 0x80000000) < 0 && IsNotFound(result)) {
        Unk_0056C790_Info info;
        u32 value;
        result = sub_main_0056C1CC(&self->unk_28, &value, &info, name, HashName(name), name->m_data, name->m_length * sizeof(u16));
        if (!((s32)(result & 0x80000000) < 0)) {
            return 0xE0C04702;
        }
        if (IsNotFound(result)) {
            return 0xC8804471;
        }
    }
    return result;
}
