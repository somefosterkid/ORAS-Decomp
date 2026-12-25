//! 0x004288A0 sub_main_004288A0
#include "types.h"
#include "main/Unk_main_00428828.h"
#include "Unk_main_vtable_005DFE00.h"

extern "C" s8 sub_main_004288A0(Unk_main_00428828 *self) {
    s8 var_r0;
    if (self->m_130 == 2 || self->m_130 == 4 || self->m_130 == 3) {
        if (self->m_10 != 0) {
            var_r0 = 0;
            return var_r0;
        }
        return self->m_105;
    } else if (self->m_130 == 7) {
        if (!(data_00617970.m_24->vf16() != 0)) {
            var_r0 = 1;
            return var_r0;
        }
        var_r0 = 0;
        return var_r0;
    }
    return self->m_105;
}
