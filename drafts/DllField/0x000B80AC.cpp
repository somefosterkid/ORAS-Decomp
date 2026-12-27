//@flags: fpreg
//! DllField:0x000B80AC sub_DllField_000B80AC
#include "DllField/Unk_DllField_000B80AC.h"

static inline void Mark(bool* found, u32 i) {
    if (found) {
        found[i + 1] = true;
    }
}

extern "C" int sub_DllField_000B80AC(Unk_DllField_000B80AC* self, Unk_FieldUnitSet_00441A7C* set, bool* found) {
    Unk_Key16_0016BD7C area = self->m_4->v0();
    int count = 0;
    sub_DllField_000052D0(self->m_4);
    for (u32 i = 0; i < self->m_4->v8(); i++) {
        const Unk_Key16_0016BD7C* p = &area;
        Unk_Key16_0016BD7C id = self->m_4->v4(i);
        Unk_FieldUnit_0016BD7C* unit = sub_DllField_00000878(set, id);
        if (unit && sub_DllField_000005B0(unit)) {
            u32 kind;
            kind = sub_DllField_000005C0(unit);
            switch (kind) {
            case 0xf:
            case 0x10:
                {
                    bool* found_c = found;
                    u32 kind_in = kind;
                    Unk_FieldUnit_Item_004E7428* item = sub_DllField_000050A8(unit);
                    Unk_Key16_0016BD7C key;
                    key.m_0 = item->m_4;
                    if (sub_DllField_000006D8(&key, p) && self->m_4->v20(*p, item->m_0)) {
                        u32 h0 = kind_in;
                        if (h0 == 0xf) {
                            Mark(found_c, i);
                            count++;
                        } else if (h0 == 0x10) {
                            if (sub_DllField_00005258(self->m_4, i)) {
                                return -1;
                            }
                            Unk_Key16_0016BD7C removed = sub_DllField_000005A0(unit);
                            self->Remove(sub_DllField_000005A0(unit));
                            sub_DllField_00000880(unit);
                        }
                    }
                    sub_DllField_00000890(unit);
                    break;
                }
            case 0x11:
                {
                    Unk_FieldUnit_Item_004E7554* item = sub_DllField_000050B0(unit);
                    Unk_Key16_0016BD7C key(item->m_8);
                    if (sub_DllField_000006D8(&key, p) && self->m_4->v20(*p, item->m_4)) {
                        {
                            if (found) {
                                bool const &c0 = true; found[i + 1] = c0;
                            }
                        }
                        count++;
                    }
                    sub_DllField_00000890(unit);
                    break;
                }
            }
        }
    }
    sub_DllField_000052E0(self->m_4);
    return count;
}
