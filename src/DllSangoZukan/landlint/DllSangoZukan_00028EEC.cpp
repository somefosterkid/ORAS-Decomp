//! DllSangoZukan:0x00028EEC sub_DllSangoZukan_00028EEC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_00028EEC.h"

extern "C" void sub_DllSangoZukan_00000EB8(Unk_sub_004C893C_Arg0 *a, s32 b);
extern "C" s32 sub_DllSangoZukan_00000EC0(Unk_sub_004C893C_Arg0 *a);
extern "C" void sub_DllSangoZukan_00000EC8(Unk_sub_004C893C_Arg0 *a);
extern "C" void sub_DllSangoZukan_00000ED0(Unk_sub_004C893C_Arg0 *a, s32 b, s32 c, f32 d, f32 e);

extern "C" void sub_DllSangoZukan_00028EEC(Unk_DllSangoZukan_struct_00028EEC *self) {
    switch (self->m_74) {
    case 0:
        sub_DllSangoZukan_00000EB8(self->m_1c, 1);
        self->m_74++;
        break;
    case 1:
        if (sub_DllSangoZukan_00000EC0(self->m_1c) == 0) {
            break;
        }
        self->m_74++;
    case 2:
        if (self->m_2c != 0) {
            delete self->m_2c;
            self->m_2c = 0;
        }
        if (self->m_24 != 0) {
            delete self->m_24;
            self->m_24 = 0;
        }
        sub_DllSangoZukan_00000EC8(self->m_1c);
        sub_DllSangoZukan_00000ED0(self->m_1c, 0, 1, 1.0f, 1.0f);
        sub_DllSangoZukan_00000ED0(self->m_1c, 1, 1, 1.0f, 1.0f);
        self->m_74++;
        self->m_1c = 0;
    case 3:
        self->m_70 = (self->m_70 + 1) % 9;
        self->m_74 = 0;
        break;
    }
}
