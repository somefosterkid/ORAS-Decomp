//@flags: fpreg
#include "types.h"
#include "Unk_main_small_00353EDC.h"
//! 0x00364F48 sub_main_00364F48
extern "C" s32 sub_main_00364F48(Unk_main_LytHolder *self, s32 row) {
    s32 count;
    s32 result;
    result = 1;
    count = 0;
    Unk_main_LytModelRow *r = &self->m_48[row];
    do {
        if (r->m_0->vf50(count) != 0) {
            if (r->m_0->vf61(count) != 0) {
                result = 1;
            } else {
                result = 0;
                break;
            }
        }
        count += 1;
    } while (count < 2);
    return result;
}
