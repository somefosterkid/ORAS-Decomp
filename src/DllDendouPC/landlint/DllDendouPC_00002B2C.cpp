//! DllDendouPC:0x00002B2C sub_DllDendouPC_00002B2C
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_struct_0000128C.h"
#include "DllDendouPC/sub_DllDendouPC_00002A14.h"
#include "DllDendouPC/sub_DllDendouPC_00000530.h"
#include "DllDendouPC/sub_DllDendouPC_00000538.h"
#include "DllDendouPC/sub_DllDendouPC_00000540.h"
#include "DllDendouPC/sub_DllDendouPC_00000548.h"
#include "DllDendouPC/sub_DllDendouPC_00000550.h"
#include "DllDendouPC/sub_DllDendouPC_00000558.h"
#include "DllDendouPC/sub_DllDendouPC_00000560.h"
#include "DllDendouPC/sub_DllDendouPC_00000568.h"
extern "C" s32 sub_DllDendouPC_00002B2C(Unk_DllDendouPC_struct_0000128C *self) {
    s32 var_r0;
    self->m_c = 1;
    if ((var_r0 = sub_DllDendouPC_00002A14(self)) != 0) {
        if (self->m_4 != 0) {
            if (self->m_10 != 0) {
                var_r0 = sub_DllDendouPC_00000530(self->m_10);
                if (var_r0 == 0) {
                    return var_r0;
                }
                if (self->m_10 != 0) {
                    delete self->m_10;
                    self->m_10 = 0;
                }
            }
            if (self->m_90 != 0) {
                self->m_90->vf6();
            }
            sub_DllDendouPC_00000538(self->m_4);
            sub_DllDendouPC_00000540(self->m_4);
            sub_DllDendouPC_00000548(self->m_4);
            sub_DllDendouPC_00000550(self->m_4);
            sub_DllDendouPC_00000558(self->m_4);
            if (self->m_4 != 0) {
                delete self->m_4;
                self->m_4 = 0;
            }
            sub_DllDendouPC_00000560();
            sub_DllDendouPC_00000568(self->m_0);
            var_r0 = 1;
            return var_r0;
        } else {
            sub_DllDendouPC_00000560();
            sub_DllDendouPC_00000568(self->m_0);
            var_r0 = 1;
        }
    }
    return var_r0;
}
