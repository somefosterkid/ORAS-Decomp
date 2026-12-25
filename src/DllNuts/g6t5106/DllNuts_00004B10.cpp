//! DllNuts:0x00004B10 sub_DllNuts_00004B10
#include "types.h"
#include "DllNuts/Unk_DllNuts_Demo.h"
#include "proto/sub_DllNuts_00000230.h"
#include "DllNuts/sub_DllNuts_000011C0.h"
#include "DllNuts/sub_DllNuts_00000248.h"
#include "DllNuts/sub_DllNuts_00000238.h"
#include "DllNuts/sub_DllNuts_00000210.h"
#include "DllNuts/sub_DllNuts_00000240.h"
#include "DllNuts/sub_DllNuts_000001E8.h"
#include "DllNuts/sub_DllNuts_000002D8.h"
#include "DllNuts/sub_DllNuts_000013F8.h"
#include "DllNuts/sub_DllNuts_000005A8.h"
#include "DllNuts/sub_DllNuts_000005B0.h"
#include "DllNuts/sub_DllNuts_00000588.h"
#include "DllNuts/sub_DllNuts_00000590.h"
#include "DllNuts/sub_DllNuts_00000598.h"
#include "DllNuts/sub_DllNuts_000005A0.h"
#include "DllNuts/sub_DllNuts_00000288.h"

extern "C" void sub_DllNuts_00004B10(Unk_DllNuts_Demo4B10 *self, s32 value, s32 value2, s32 value3)
{
    switch (value) {
    case 0:
        sub_DllNuts_000011C0(self, value2, value3);
        break;
    case 1:
        if (sub_DllNuts_00000248(self->m_c, 0) != 0) {
            if (sub_DllNuts_00000238(&self->m_lyt, self->m_c, 0) != 0) {
                self->m_1c = 1;
                sub_DllNuts_00000210(&self->m_lyt, self->m_c, 0);
                sub_DllNuts_00000240(&self->m_lyt, self->m_c, 5);
                sub_DllNuts_00000240(&self->m_lyt, self->m_c, 4);
            }
        } else {
            sub_DllNuts_000001E8(&self->m_lyt, self->m_c, 0, 0, 1);
            sub_DllNuts_00000230(&self->m_lyt, self->m_c, 5);
            sub_DllNuts_000002D8(0x10001A, 0, -1, 0);
        }
        break;
    case 2:
        sub_DllNuts_000013F8(self);
        break;
    case 3:
        if (self->m_28 == -1) {
            sub_DllNuts_000005A8(self->m_20);
            sub_DllNuts_000005B0(self->m_24, 0, 0xA);
            self->m_28 = 0;
        } else {
            sub_DllNuts_00000588(self->m_24);
            sub_DllNuts_00000590(self->m_24);
            if (sub_DllNuts_00000598(self->m_24) != 0) {
                self->m_2c = sub_DllNuts_000005A0(self->m_24);
                sub_DllNuts_00000288(self->m_20);
                self->m_28 = -1;
            }
        }
        break;
    }
}
