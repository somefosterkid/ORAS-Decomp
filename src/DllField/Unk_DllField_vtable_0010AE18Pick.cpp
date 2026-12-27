//@flags: fpreg
//! DllField:0x000BDC34 sub_DllField_000BDC34
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AE18.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/sub_DllField_00000810.h"
#include "proto/f_DllField_00070880.h"
#include "proto/sub_DllField_00003AF0.h"
#include "proto/sub_DllField_00005148.h"
#include "proto/sub_DllField_00005438.h"

extern "C" s32 sub_DllField_000BDC34(Unk_DllField_vtable_0010AE18 *self) {
    u8 state;
    switch (self->m_50) {
        case 0: {
            if (!f_DllField_00070880(self)) {
                if (self->m_28->m_14done != 0) {
                    sub_DllField_000BD5B8(self);
                    state=1;
                } else {
                    sub_DllField_00000810(1);
                    state=3;
                }
            } else {
                state=0;
            }
            self->m_50 = state;
            break;
        }
        case 1:
        self->m_50 = sub_DllField_000BD6E0(self);
        break;
        case 2: {
            if (f_DllField_00070880(self)) {
                state=2;
            } else {
                sub_DllField_00000810(1);
                state=3;
            }
            self->m_50 = state;
            break;
        }
    }
    if (self->m_50 == 4) {
        return 0x5F;
    }
    if (self->m_50 != 3) {
        return 0;
    }
    sub_DllField_00005148(1);
    const s32 &flag = 0;  // needed for the match
    if (self->m_64 != 0) {
        Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005C8(self->m_60);
        u32 n = self->m_48win->vf4();
        Unk_PssVec v;
        v = self->m_48win->vf0();
        sub_DllField_00005438(unit, &v, n, flag);
        sub_DllField_00003AF0(self->m_24win, 1);
        sub_DllField_00000880(self->m_64);
    }
    return 0x5D;
}
