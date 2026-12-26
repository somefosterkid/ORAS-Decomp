//@flags: fpreg
//! DllField:0x0000E1AC sub_DllField_0000E1AC
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_DllField_vtable_00106CE0.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_0000E304.h"

extern "C" s32 sub_DllField_0000E1AC(Unk_DllField_vtable_00106CE0 *view, Unk_FieldUnit_0016BD7C *unit2, s32 value) {
    if (sub_DllField_000005B0(unit2)) {
        Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005C8(view->m_9c);
        bool enter = false;
        u32 kind = sub_DllField_000005C0(unit2);
        if (kind == 0x23) {
            enter = true;
        }
        if (kind == 0x23 || kind == 0x24) {
            Unk_FieldUnit_Item_004E7260 *item = sub_DllField_00000760(unit2);
            Unk_Key16_0016BD7C key;
            key.Set(item->m_4, item->m_10);
            if (sub_DllField_00000768(unit, key)) {
                if (enter) {
                    if (sub_DllField_00000770(unit2) == 0) {
                        sub_DllField_00000778(unit2);
                        if (sub_DllField_0000E304(view, 1, unit2) != 0 && value != 0) {
                            sub_DllField_00000328(0x60047, 0, -1, 0);
                            return 1;
                        }
                    }
                } else if (sub_DllField_00000780(unit2) == 0 && sub_DllField_0000E304(view, 0, unit2) != 0) {
                    sub_DllField_00000788(unit2);
                    if (value != 0) {
                        sub_DllField_00000328(0x60046, 0, -1, 0);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
