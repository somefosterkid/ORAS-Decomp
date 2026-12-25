
//! DllSangoZukan:0x00028C88 sub_DllSangoZukan_00028C88
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_00028C4C.h"
extern "C" void _ZdlPv(void *);
extern "C" void *sub_DllSangoZukan_00000C80(void *);
extern "C" void sub_DllSangoZukan_00000E88(Unk_DllSangoZukan_struct_00028C4C_Loader *);
extern "C" void *sub_DllSangoZukan_00000E90(void *);
extern "C" s32 sub_DllSangoZukan_00000E98(void);
extern "C" void sub_DllSangoZukan_00000EA0(s32);
extern "C" void *sub_DllSangoZukan_00000EA8(void *);
extern "C" void sub_DllSangoZukan_00028C88(Unk_DllSangoZukan_struct_00028C4C *self) {
    switch (self->m_74) {
    case 0:
        for (s32 i = 0; i < 5; i++) {
            if (self->m_5c[i] != 0) {
                _ZdlPv(sub_DllSangoZukan_00000C80(self->m_5c[i]));
                self->m_5c[i] = 0;
            }
        }
        if (self->m_30 == 0) {
            if (self->m_54 != 0) {
                _ZdlPv(sub_DllSangoZukan_00000E90(self->m_54));
                self->m_54 = 0;
            }
            sub_DllSangoZukan_00000EA0(sub_DllSangoZukan_00000E98());
            if (self->m_50 != 0) {
                _ZdlPv(sub_DllSangoZukan_00000EA8(self->m_50));
                self->m_50 = 0;
            }
        } else {
            sub_DllSangoZukan_00000E88(self->m_58);
            if (self->m_58 != 0) {
                delete self->m_58;
                self->m_58 = 0;
            }
        }
        self->m_74++;
    case 1:
        if (self->m_30 != 0) {
            self->m_74++;
        } else {
            self->m_74++;
        }
    case 2:
        self->m_70 = (self->m_70 + 1) % 9;
        self->m_74 = 0;
        break;
    }
}
