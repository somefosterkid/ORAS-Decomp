//! DllField:0x000E8060 sub_DllField_000E8060
#include "types.h"
#include "DllField/Unk_DllField_struct_000652D0.h"

extern "C" s32 sub_DllField_000652D0(Unk_DllField_struct_000652D0 *, u8);

extern "C" u8 sub_DllField_000E8060(Unk_DllField_struct_000652D0 *arg0, u8 *arg1) {
    u8 temp_r1;
    u8 var_r0;
    u8 var_r0_2;

    temp_r1 = *arg1;
    if (temp_r1 != 9) {
        if (sub_DllField_000652D0(arg0, temp_r1) != 0) {
            var_r0_2 = 4;
        } else {
            var_r0_2 = 2;
        }
        return var_r0_2;
    }
    var_r0 = arg0->m_14;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
