//! DllSangoZukan:0x0001AED0 sub_DllSangoZukan_0001AED0
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"
#include "DllSangoZukan/sub_DllSangoZukan_000145E8.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001AF68.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001C910.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001CA94.h"
#include "DllSangoZukan/sub_DllSangoZukan_0001A530.h"

extern "C" s32 sub_DllSangoZukan_0001AED0(Unk_DllSangoZukan_vtable_00030FAC *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 state;
    sub_DllSangoZukan_000145E8(self, arg1, arg2, arg3);
    if ((self->m_2f3 == 0) && (self->m_308 == 3)) {
        self->m_2f3 = 1;
    }
    state = self->m_308;
    switch (state) {
    case 1:
        break;
    case 4:
        sub_DllSangoZukan_0001AF68(self);
        break;
    case 2: {
        Unk_DllSangoZukan_vtable_00030FAC *self_c = self;
        if (self_c->m_link284->m_4c.m_14 != 0) {
            sub_DllSangoZukan_0001C910(self_c);
        } else {
            sub_DllSangoZukan_0001CA94(self_c);
        }
        break;
    }
    case 3:
        sub_DllSangoZukan_0001A530(self);
        break;
    }
    return 1;
}
