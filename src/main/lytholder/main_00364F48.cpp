//@flags: fpreg
#include "types.h"
#include "Unk_main_small_00353EDC.h"
//! 0x00364F48 sub_main_00364F48
extern "C" s32 sub_main_00364F48(Unk_main_LytHolder *self, s32 row) {
    s32 var_r4;
    s32 var_r6;
    var_r6 = 1;
    var_r4 = 0;
    Unk_main_LytModelRow *r = &self->m_48[row];
    do {
        if (r->m_0->vf50(var_r4) != 0) {
            if (r->m_0->vf61(var_r4) != 0) {
                var_r6 = 1;
            } else {
                var_r6 = 0;
                break;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    return var_r6;
}
