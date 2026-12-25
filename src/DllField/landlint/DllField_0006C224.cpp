//! DllField:0x0006C224 sub_DllField_0006C224
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/sub_DllField_00003B18.h"
#include "proto/sub_DllField_00072F3C.h"
#include "DllField/Unk_DllField_PmnNavi.h"
#include "DllField/sub_DllField_000AE8D0.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_000B0954.h"

typedef u32 (Unk_DllField_vtable_0010A998::*Unk_DllField_0010A998_Step)();
extern Unk_DllField_0010A998_Step data_DllField_000FBBC8[];

extern "C" s32 sub_DllField_0006C224(Unk_DllField_vtable_0010A998 *self, s32 value)
{
    Unk_DllField_vtable_0010A998 *self_s = self;  // needed for the match
    Unk_DllField_vtable_0010A998 *self_s_s = self_s;  // needed for the match
    if (value == 0) {
        sub_DllField_00003B18(self->m_c0);
        Unk_DllField_PmnNavi *navi = sub_DllField_00072F3C(self, 1);
        if (navi != 0) {
            navi->vf7();
        }
    }
    sub_DllField_000AE8D0(self);
    self->m_11c = (self->*data_DllField_000FBBC8[self->m_11c])();
    if (self_s->m_524 != 0) {
        if (self_s->m_524 == 1) {
            sub_DllField_00000328(0x60063, 0, -1, 0);
        } else if (self_s->m_524 == 2) {
            sub_DllField_00000328(0x60031, 0, -1, 0);
        }
        self_s->m_524 = 0;
    }
    sub_DllField_000B0954(self_s_s);
    return 0;
}
