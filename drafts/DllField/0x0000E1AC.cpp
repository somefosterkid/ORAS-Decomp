//@flags: fpreg
//! DllField:0x0000E1AC sub_DllField_0000E1AC
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"

extern "C" s32 sub_DllField_00000328(int, int, int, int);
extern "C" s32 sub_DllField_00000770(Unk_FieldUnit_0016BD7C*);
extern "C" s32 sub_DllField_00000778(Unk_FieldUnit_0016BD7C*);
extern "C" s32 sub_DllField_00000780(Unk_FieldUnit_0016BD7C*);
extern "C" s32 sub_DllField_00000788(Unk_FieldUnit_0016BD7C*);
extern "C" s32 sub_DllField_0000E304(u8 *, int, Unk_FieldUnit_0016BD7C*);

extern "C" s32 sub_DllField_0000E1AC(u8 *arg0, Unk_FieldUnit_0016BD7C *arg1, s32 arg2) {
    if (sub_DllField_000005B0(arg1)) {
        Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005C8(*(Unk_FieldUnitSet_00441A7C **)(arg0 + 0x9C));
        bool enter = false;
        u32 kind = sub_DllField_000005C0(arg1);
        if (kind == 0x23) {
            enter = true;
        }
        if (kind == 0x23 || kind == 0x24) {
            Unk_FieldUnit_Item_004E7260 *item = sub_DllField_00000760(arg1);
            Unk_Key16_0016BD7C key;
            key.Set(item->m_4, item->m_10);
            if (sub_DllField_00000768(unit, key)) {
                if (enter) {
                    if (sub_DllField_00000770(arg1) == 0) {
                        sub_DllField_00000778(arg1);
                        if (sub_DllField_0000E304(arg0, 1, arg1) != 0 && arg2 != 0) {
                            sub_DllField_00000328(0x60047, 0, -1, 0);
                            return 1;
                        }
                    }
                } else if (sub_DllField_00000780(arg1) == 0 && sub_DllField_0000E304(arg0, 0, arg1) != 0) {
                    sub_DllField_00000788(arg1);
                    if (arg2 != 0) {
                        sub_DllField_00000328(0x60046, 0, -1, 0);
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
