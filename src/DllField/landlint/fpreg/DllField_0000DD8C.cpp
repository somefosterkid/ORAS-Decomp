//@flags: fpreg
//! DllField:0x0000DD8C sub_DllField_0000DD8C
#include "types.h"
#include "DllField/Unk_DllField_Sheets_0000DD8C.h"
#include "DllField/sub_DllField_000004C0.h"
extern "C" void sub_DllField_0000DD8C(Unk_DllField_Sheets_0000DD8C *self) {
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r7;
    var_r7 = 0;
    do {
        var_r4 = 0;
        do {
            sub_DllField_000004C0(self->m_10, data_DllField_000FD0D0[var_r7][var_r4].m_4, 0x60001);
            var_r4 += 1;
        } while (var_r4 < 0xAU);
        var_r7 += 1;
    } while (var_r7 < 3U);
    var_r4_2 = 0;
    do {
        sub_DllField_000004C0(self->m_10, data_DllField_000FD670[var_r4_2].m_4, 0x60001);
        var_r4_2 += 1;
    } while (var_r4_2 < 7U);
    var_r4_3 = 0;
    do {
        sub_DllField_000004C0(self->m_10, data_DllField_000FD07C[var_r4_3].m_0, 0x60001);
        var_r4_3 += 1;
    } while (var_r4_3 < 3U);
}
