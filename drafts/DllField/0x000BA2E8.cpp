//@flags: fpreg
//! DllField:0x000BA2E8 sub_DllField_000BA2E8
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_DllField_000BA2E8.h"

extern "C" s32 sub_DllField_000B7914(u8 *, Unk_FieldUnitSet_00441A7C *);
extern "C" bool sub_DllField_00003D10(Unk_FieldUnit_0016BD7C *, const Unk_Key16_0016BD7C &, s32);

static __forceinline bool Check(Unk_DllField_000BA2E8_Filter *filter, Unk_Key16_0016BD7C key, u32 value) {
    return filter->vf8(key, value);
}

static __forceinline bool Apply(Unk_FieldUnit_0016BD7C *unit, Unk_Key16_0016BD7C key) {
    return sub_DllField_00003D10(unit, key, 0);
}

extern "C" s32 sub_DllField_000BA2E8(Unk_DllField_000BA2E8_State *self, u8 *out) {
    Unk_FieldUnit_0016BD7C *other;
    Unk_FieldUnit_Group_004E73AC *group = sub_DllField_00003D08(self->m_68);
    u32 kind = sub_DllField_000005C0(self->m_68);
    if (Check(self->m_3c, sub_DllField_000005A0(self->m_68), group->m_18)) {
        if (kind != 0xD && !sub_DllField_000B7914(self->m_38, self->m_6c)) {
            if (kind != 0xE) {
                return 0;
            }
            Unk_FieldUnitSet_00441A7C *set = self->m_18->m_38;
            Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005C8(set);
            if (sub_DllField_000005C0(unit) == 0x11) {
                const Unk_DllField_000BA2E8_Block *block = reinterpret_cast<const Unk_DllField_000BA2E8_Block *>(sub_DllField_000050B0(unit));
                Unk_Key16_0016BD7C key = sub_DllField_000005A0(self->m_68);
                u64 id = key.m_8;
                for (u32 i = 0; i < block->Count(); i++) {
                    key.m_8 = block->m_ids[i];
                    key.m_0 = 0;
                    other = sub_DllField_00000878(set, key);
                    if (!other) {
                        return 0;
                    }
                    u32 otherKind = sub_DllField_000005C0(other);
                    if (otherKind != 0xF && otherKind != 0x11) {
                        return 0;
                    }
                    if (sub_DllField_000050A8(other)->m_8 != id) {
                        return 0;
                    }
                }
            }
            if (Apply(self->m_68, sub_DllField_000005A0(sub_DllField_000005C8(self->m_6c)))) {
                return 1;
            }
        }
        *out = 1;
    }
    return 0;
}
