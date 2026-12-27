//@flags: fpreg
//! DllField:0x000B7914 sub_DllField_000B7914
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_DllField_000B7914.h"

extern "C" Unk_Key16_0016BD7C sub_DllField_000051D8(u32 flag, u64 id);
extern "C" bool sub_DllField_00005258(Unk_DllField_000B7914_Source* source, u32 index);

extern "C" bool sub_DllField_000B7914(Unk_DllField_000B7914* self, Unk_FieldUnitSet_00441A7C* set) {
    Unk_Key16_0016BD7C first;
    first = self->m_4->vf_00();
    const Unk_DllField_000B7914_Group* group = static_cast<const Unk_DllField_000B7914_Group*>( static_cast<const void*>(sub_DllField_00003D08(sub_DllField_00000878(set, first))));
    for (u32 i = 0; i < (group->m_1C & 3); i++) {
        Unk_Key16_0016BD7C key;
        key = sub_DllField_000051D8((group->m_1C & 4) >> 2, group->m_ids[i]);
        if (!sub_DllField_00000768(sub_DllField_000005C8(set), key)) {
            Unk_FieldUnit_0016BD7C* unit = sub_DllField_00000878(set, key);
            if (!unit || !(sub_DllField_000005B0(unit)) || sub_DllField_000005C0(unit) != 0x10) {
                continue;
            }
            Unk_FieldUnit_Item_004E7428* item = sub_DllField_000050A8(unit);
            Unk_Key16_0016BD7C other;
            other.m_0 = item->m_4;
            Unk_FieldUnit_Item_004E7428 * item_in = item;
            Unk_FieldUnit_Item_004E7428 * h0 = item_in;
            other.m_8 = h0->m_8;
            Unk_Key16_0016BD7C h1_1 = other;
            if (self->m_4->vf_20(h1_1, item_in->m_0) && sub_DllField_00005258(self->m_4, i)) {
                return true;
            }
        }
    }
    return false;
}
