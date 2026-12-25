//! DllBag:0x00001200 sub_DllBag_00001200
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_0000B688.h"
#include "DllBag/sub_DllBag_0000BCB0.h"
#include "DllBag/sub_DllBag_0000B6E0.h"
#include "DllBag/sub_DllBag_0000B630.h"
#include "proto/sub_DllBag_00000230.h"
#include "proto/sub_DllBag_00000238.h"
static inline void All(Unk_DllBag_vtable_00015C88 *p, bool a, bool b, bool c, bool d) { sub_DllBag_0000B688(p, a, b, c, d); }
extern "C" s32 sub_DllBag_00001200(Unk_DllBag_vtable_00015C68 *self, s32 arg1) {
    Unk_DllBag_vtable_00015C88 *temp_r5;
    if (self->m_58 == 0) {
        sub_DllBag_0000BCB0(self, arg1);
    }
    temp_r5 = self->m_58->m_0;
    if ((sub_DllBag_00000230(temp_r5->m_8) != 0) && (sub_DllBag_00000238(temp_r5->m_6c) != 0)) {
        sub_DllBag_0000B6E0(self, 1);
        All(self->m_58->m_0, true, true, true, true);
        return sub_DllBag_0000B630(self, self->m_8.m_3c);
    }
    return 0;
}
