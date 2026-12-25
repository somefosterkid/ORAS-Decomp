//@flags: fpreg
//! DllSangoZukan:0x0000B40C sub_DllSangoZukan_0000B40C
#include "Unk_ZukanLink.h"
#include "DllSangoZukan/Unk_Vtable_00030D00.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000478.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000480.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000738.h"
#include "DllSangoZukan/sub_DllSangoZukan_00016418.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DF63C.h"
extern "C" void sub_DllSangoZukan_0000B40C(Unk_DllSangoZukan_vtable_00030D00 *self, Unk_main_vtable_005DF63C *object, Unk_main_vtable_005DF63C *object2, Unk_main_vtable_005D79E8 *object3) {
    s32 value;
    if (self->m_36 != 0) {
        do {
            value = 0;
            sub_DllSangoZukan_00000478(self->m_7c);
            if ((self->m_35 == 0) && (self->m_34 == 1)) {
                value = 1;
                self->m_58 = (u8) self->m_37;
                for (int i = 0; i < 8; i++) {
                    self->m_5c[i] = self->m_38[i];
                }
                self->m_34 = 0U;
                self->m_35 = 1U;
            }
            sub_DllSangoZukan_00000480(self->m_7c);
            if (value != 0) {
                sub_DllSangoZukan_00016418(self->m_28->m_3c, self->m_2c, self->m_30, self->m_58, self->m_5c);
            }
            sub_DllSangoZukan_00000478(self->m_7c);
            self->m_35 = 0U;
            sub_DllSangoZukan_00000480(self->m_7c);
            sub_DllSangoZukan_00000738();
        } while (self->m_36 != 0);
    }
}
