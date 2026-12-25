//@flags: fpreg
//! DllPorocCase:0x00002F08 sub_DllPorocCase_00002F08
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
#include "DllPorocCase/Unk_sub_DllPorocCase_00002F08_Arg0.h"
#include "DllPorocCase/sub_DllPorocCase_00000224.h"
#include "DllPorocCase/data_DllPorocCase_0000FC00.h"
#include "DllPorocCase/sub_DllPorocCase_000004DC.h"
#include "DllPorocCase/sub_DllPorocCase_00000524.h"
#include "DllPorocCase/sub_DllPorocCase_00000534.h"
#include "DllPorocCase/sub_DllPorocCase_00000544.h"
#include "DllPorocCase/sub_DllPorocCase_0000056C.h"
#include "DllPorocCase/sub_DllPorocCase_00000574.h"
#include "DllPorocCase/sub_DllPorocCase_0000057C.h"
#include "DllPorocCase/sub_DllPorocCase_00000584.h"
#include "DllPorocCase/sub_DllPorocCase_0000058C.h"
#include "DllPorocCase/sub_DllPorocCase_00000594.h"

extern "C" void sub_DllPorocCase_00002F08(Unk_sub_DllPorocCase_00002F08_Arg0 *self, void *list) {
    self->m_fc = 0;
    self->m_fb = 0;
    self->m_fa = 0;
    self->m_f9 = 0;
    self->m_f8 = 0;
    self->m_9c = sub_DllPorocCase_00000524(sub_DllPorocCase_000004DC(self), 0, 0x32E);
    self->m_a8 = sub_DllPorocCase_00000524(sub_DllPorocCase_000004DC(self), 0, 0x329);
    self->m_b4 = sub_DllPorocCase_00000524(sub_DllPorocCase_000004DC(self), 0, 0x310);
    sub_DllPorocCase_00000224(self, 0, 0x2D8, 2);
    sub_DllPorocCase_00000224(self, 0, 0x390, 5);
    sub_DllPorocCase_00000224(self, 0, 0x2E1, 0xE);
    sub_DllPorocCase_00000224(self, 0, 0x2E5, 0xB);
    for (u32 i = 0; i < sub_DllPorocCase_00000534(list); i++) {
        void *value = sub_DllPorocCase_00000544(list, i);
        u32 names[6];
        CopyBlockTo<u32, 6>(names, &data_DllPorocCase_0000FC00[0x310 / 4]);
        sub_DllPorocCase_0000057C(self->m_f4, i, value, 0,
                                  sub_DllPorocCase_00000574(sub_DllPorocCase_0000056C(sub_DllPorocCase_000004DC(self), 0), names[i]),
                                  0, 0, 0);
        u32 labels[6];
        CopyBlockTo<u32, 6>(labels, &data_DllPorocCase_0000FC00[0x328 / 4]);
        sub_DllPorocCase_0000058C(sub_DllPorocCase_00000584(sub_DllPorocCase_000004DC(self)), 0, value);
        sub_DllPorocCase_00000224(self, 0, labels[i], 9);
    }
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x358, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x396, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(self), 0, 0x35A, 0);
}
