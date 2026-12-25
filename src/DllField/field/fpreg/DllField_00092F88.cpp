//@flags: fpreg
//! DllField:0x00092F88 sub_DllField_00092F88
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106C58.h"
#include "DllField/Unk_DllField_Zone7.h"
#include "DllField/sub_DllField_00004798.h"
#include "DllField/sub_DllField_00000248.h"
#include "DllField/sub_DllField_00000250.h"

extern "C" void sub_DllField_00092F88(Unk_DllField_vtable_00106CE0 *arg0) {
    u32 var_r4;

    if (arg0->m_80 != 0) {
        arg0->m_80->m_1f = 1;
        if (arg0->m_80 != 0) {
            delete arg0->m_80;
            arg0->m_80 = 0;
        }
    }
    var_r4 = 0;
    do {
        if (arg0->m_zones[var_r4] != 0) {
            delete arg0->m_zones[var_r4];
            arg0->m_zones[var_r4] = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    sub_DllField_00004798(arg0);
    sub_DllField_00000248(arg0);
    sub_DllField_00000250(arg0);
}
