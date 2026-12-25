//@flags: fpreg
//! DllBag:0x000032A4 sub_DllBag_000032A4
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_0000B688.h"
#include "DllBag/sub_DllBag_0000BCB0.h"
#include "DllBag/sub_DllBag_0000B6E0.h"
#include "DllBag/sub_DllBag_0000B630.h"
#include "proto/sub_DllBag_00000230.h"
#include "proto/sub_DllBag_00000238.h"
static inline void b_(Unk_DllBag_vtable_00015C88 *p, int n) { sub_DllBag_0000B688(p, 1, n, 1, 1); }
extern "C" s32 sub_DllBag_000032A4(Unk_DllBag_vtable_00015C68 *self, s32 arg1) {
    Unk_DllBag_vtable_00015C88 *temp_r4;
    u32 var_r4;
    Unk_DllBag_MainSystemView *temp_r5;
    if (self->m_58 == 0) {
        sub_DllBag_0000BCB0(self, arg1);
    }
    temp_r4 = self->m_58->m_0;
    if ((sub_DllBag_00000230(temp_r4->m_8) != 0) && (sub_DllBag_00000238(temp_r4->m_6c) != 0)) {
        sub_DllBag_0000B6E0(self, 1);
        temp_r5 = self->m_58;
        var_r4 = 0;
        do {
            sub_DllBag_000001E8(temp_r5->m_0->m_8, 1, data_DllBag_000153A4[var_r4].m_0, 0);
            var_r4 += 1;
        } while (var_r4 < 6U);
        b_(self->m_58->m_0, 0);
        return sub_DllBag_0000B630(self, 0x3B);
    }
    return 0x3A;
}
