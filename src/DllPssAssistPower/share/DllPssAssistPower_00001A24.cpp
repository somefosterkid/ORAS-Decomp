//@flags: fpreg
//! DllPssAssistPower:0x00001A24 sub_DllPssAssistPower_00001A24
#include "types.h"
#include "DllPssAssistPower/AssistPowerMenu.h"

extern "C" int sub_DllPssAssistPower_000002E0(void *obj, int a, int b, int c);
extern "C" void sub_DllPssAssistPower_000003A0(int a, int b, int c);
extern "C" void sub_DllPssAssistPower_00000450(void *obj, int a);
extern "C" int sub_DllPssAssistPower_00000528(void *obj, int a, int b);
extern AssistPowerRow data_DllPssAssistPower_00004008[8];

extern "C" void sub_DllPssAssistPower_00001A24(AssistPowerPanel *self, int mode)
{
    int mode_c = mode;
    int off;
    int on;
    self->m_a5 = (u8)mode_c;
    if (mode_c == 0) {
        on = 1;
        off = 0;
    } else if (mode == 1) {
        on = 0;
        off = 1;
    } else {
        sub_DllPssAssistPower_000003A0(0, 0, 0);
        on = 1;
        off = 0;
    }
    sub_DllPssAssistPower_000002E0(self->m_5c, 1, 0x32, off);
    sub_DllPssAssistPower_000002E0(self->m_5c, 1, 0x45, off);
    sub_DllPssAssistPower_000002E0(self->m_5c, 1, 0x4f, off);
    sub_DllPssAssistPower_000002E0(self->m_5c, 1, 0x38, off);
    sub_DllPssAssistPower_000002E0(self->m_5c, 1, 0x39, off);
    sub_DllPssAssistPower_000002E0(self->m_5c, 1, 0x44, off);
    for (int i = 0; i < 8; i++) {
        if (on == 0) {
            if (sub_DllPssAssistPower_00000528(self->m_5c, 1, data_DllPssAssistPower_00004008[i].m_00) != 0) {
            sub_DllPssAssistPower_000002E0(self->m_5c, 1, data_DllPssAssistPower_00004008[i].m_00, 0);
            sub_DllPssAssistPower_000002E0(self->m_5c, 1, data_DllPssAssistPower_00004008[i].m_08, 0);
            self->m_b8[i] = 1;
            } else {
                self->m_b8[i] = 0;
            }
        } else {
            if (self->m_b8[i] != 0) {
                sub_DllPssAssistPower_000002E0(self->m_5c, 1, data_DllPssAssistPower_00004008[i].m_00, 1);
                sub_DllPssAssistPower_000002E0(self->m_5c, 1, data_DllPssAssistPower_00004008[i].m_08, 1);
            }
        }
    }
    sub_DllPssAssistPower_00000450(self->m_90, on);
}
