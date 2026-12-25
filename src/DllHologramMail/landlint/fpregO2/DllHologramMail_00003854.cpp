//@flags: fpregO2
//! DllHologramMail:0x00003854 sub_DllHologramMail_00003854
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"
#include "DllHologramMail/sub_DllHologramMail_00000548.h"
#include "DllHologramMail/sub_DllHologramMail_00000550.h"
extern "C" s32 sub_DllHologramMail_00003854(Unk_DllHologramMail_vtable_0000EEDC *arg0, Unk_InputPad *arg1) {
    Unk_DllHologramMail_vtable_0000EEDC *arg0_c = arg0;
    s32 temp_r2;
    s32 var_r0_2;
    u32 var_r0;
    u32 var_r0_3;
    if (arg0_c->m_98 == 0) {
        if (sub_DllHologramMail_00000548(arg1, 2, 0) != 0) {
            var_r0 = 0;
            do {
                temp_r2 = data_DllHologramMail_0000E264[var_r0].id;
                var_r0 += 1;
                s32 rhs = arg0_c->m_8c;
                if (temp_r2 == rhs) {
                    var_r0_2 = var_r0 % 3;
                    sub_DllHologramMail_00000550(arg0_c, data_DllHologramMail_0000E264[var_r0_2].id);
                    return 0;
                }
            } while (var_r0 < 3U);
        }
        if (sub_DllHologramMail_00000548(arg1, 1, 0) != 0) {
            var_r0_3 = 0;
            do {
                if (data_DllHologramMail_0000E264[var_r0_3].id == (s32)arg0_c->m_8c) {
                    var_r0_2 = var_r0_3 - 1;
                    if (var_r0_2 < 0) {
                        var_r0_2 = 2;
                    }
                    sub_DllHologramMail_00000550(arg0_c, data_DllHologramMail_0000E264[var_r0_2].id);
                    return 0;
                }
                var_r0_3 += 1;
            } while (var_r0_3 < 3U);
        }
        return 1;
    }
    return 1;
}
