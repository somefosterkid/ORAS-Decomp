//@flags: O2
//! DllField:0x0001BBCC sub_DllField_0001BBCC
#include "types.h"
#include "DllField/FieldK.h"
#include "DllField/FieldMonMessage.h"

static inline u16 ihget_llField_0001BBCC_0_c(FieldTblEnt *p) { return p->m_06; }
static inline u16 ihget_llField_0001BBCC_1_c(FieldTblEnt *p) { return p->m_0e[0]; }
extern "C" void sub_DllField_0001BBCC(u8 **arg0, s32 arg1, s32 arg2) {
    u32 var_r3;
    u8 *temp_r0;
    FieldTblEnt *temp_ip;
    u8 **arg0_l = arg0;
    s32 arg1_l = arg1;
    s32 arg2_l = arg2;
    int kHeld4C = 0x4C;
    var_r3 = 0;
    for (;;) {
        temp_ip = &data_DllField_000F1E24[var_r3];
        if ((ihget_llField_0001BBCC_0_c(temp_ip) == arg2_l) && (ihget_llField_0001BBCC_1_c(temp_ip) == arg1_l)) {
            if (var_r3 < 0x5AU) {
                temp_r0 = *arg0_l + var_r3;
                if (temp_r0 != 0) {
                    *temp_r0 |= 1;
                }
                return;
            }
            sub_DllField_00000330(0, 0, 0);
            return;
        }
        var_r3 += 1;
        if (var_r3 >= kHeld4C) {
            return;
        }
    }
}
