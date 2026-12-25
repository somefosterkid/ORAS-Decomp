//! DllCommendation:0x00000358 sub_DllCommendation_00000358
#include "types.h"
#include "MathTypes.h"
#include "DllCommendation/Commendation.h"
#include "DllCommendation/sub_DllCommendation_00000180.h"
#include "DllCommendation/sub_DllCommendation_00000188.h"
#include "DllCommendation/sub_DllCommendation_00000190.h"
#include "DllCommendation/sub_DllCommendation_00000198.h"

extern "C" s32 sub_DllCommendation_00000358(Unk_DllCommendation_vtable_000021D4 *self)
{
    Vec4 color;
    switch (self->m_value4) {
    case 0:
        color.x = 0.0f;
        color.y = 0.0f;
        color.z = 0.0f;
        color.w = 1.0f;
        sub_DllCommendation_00000180(2, &color);
        sub_DllCommendation_00000188(2, 8);
        self->m_value4 = self->m_value4 + 1;
    case 1:
        if (sub_DllCommendation_00000190() != 0) {
            self->m_value4 = self->m_value4 + 1;
            Unk_DllCommendation_Window *window = self->m_window;
            window->m_80 = 1;
        }
        break;
    case 2: {
        Unk_DllCommendation_Window *window = self->m_window;
        if (window->m_78 == 0) {
            s32 adj = window->m_7c;
            if ((adj & 1) != 0 && adj != 0) {
                break;
            }
            if (!(window->m_80 == 0)) {
                self->m_value4 = 3;
            }
        }
        break;
    }
    case 3:
        sub_DllCommendation_00000198(2, 0, 8, 0);
        self->m_value4 = self->m_value4 + 1;
    case 4:
        if (!(sub_DllCommendation_00000190() == 0)) {
            self->m_value4 = 0;
            return 1;
        }
        break;
    }
    self->m_window->vf8();
    return 0;
}
