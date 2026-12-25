//! DllStrInput:0x000067D4 sub_DllStrInput_000067D4
#include "types.h"
#include "DllStrInput/Unk_StrInputCtx.h"
#include "DllStrInput/sub_DllStrInput_00000630.h"
#include "DllStrInput/sub_DllStrInput_00000638.h"
#include "DllStrInput/sub_DllStrInput_00000640.h"
#include "DllStrInput/sub_DllStrInput_00000648.h"

extern "C" s32 sub_DllStrInput_000067D4(StrInputCaret *self, Unk_InputTouch *input)
{
    u32 i;
    u16 x;
    u16 y;
    if (sub_DllStrInput_00000630(input) != 0) {
        sub_DllStrInput_00000638(input, &x, &y);
        u32 pane = sub_DllStrInput_00000640(self->m_c, 0x6C, x, y, 1);
        i = 0;
        for (;;) {
            u32 at = self->m_0[i];
            if (at != pane) {
                i += 1;
                if (i < 0x11U) continue;
            }
            if ((self->m_8 >= i) && ((i == 0) || (self->m_4[i - 1] != 0))) {
                sub_DllStrInput_00000638(input, &self->m_16, &self->m_18);
                self->m_10 = 1;
                self->m_1a = self->m_16;
                self->m_12 = i;
                self->m_14 = i;
                self->m_1c = self->m_18;
                return 1;
            }
            return 0;
        }
    }
    if (self->m_10 != 1) {
        return 0;
    }
    u8 got = sub_DllStrInput_00000648(input);
    u8 held = got;
    if (!(held == 0)) {
        Unk_InputTouch *touch = input;  // needed for the match
        sub_DllStrInput_00000638(touch, &x, &y);
        u32 pane = sub_DllStrInput_00000640(self->m_c, 0x6C, x, y, 1);
        u32 j = 0;
        for (;;) {
            u32 at = self->m_0[j];
            if (at != pane) {
                j += 1;
                if (j < 0x11U) continue;
            }
            if ((self->m_8 > j) && (self->m_4[j] != 0)) {
                sub_DllStrInput_00000638(input, &self->m_1a, &self->m_1c);
                self->m_14 = j;
            }
            break;
        }
    } else {
        self->m_10 = held;
    }
    return 1;
}
