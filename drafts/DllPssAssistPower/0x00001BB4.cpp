//! DllPssAssistPower:0x00001BB4 sub_DllPssAssistPower_00001BB4
#include "types.h"
#include "DllPssAssistPower/AssistPowerMenu.h"

extern "C" int sub_DllPssAssistPower_00000180(AssistPowerPanel *p, int a);
extern "C" int sub_DllPssAssistPower_00000440(void *obj, int a, int b, int c, int d);
extern "C" int sub_DllPssAssistPower_00000530(void *obj);
extern "C" int sub_DllPssAssistPower_00000F14(AssistPowerPanel *p, int a);
extern "C" int sub_DllPssAssistPower_0000225C(AssistPowerPanel *p);

//! DllPssAssistPower:0x00001BB4 sub_DllPssAssistPower_00001BB4
extern "C" void sub_DllPssAssistPower_00001BB4(AssistPowerPanel *self)
{
    AssistPowerMode *mode = self->m_8c;
    switch (mode->m_04) {
    case 0:
        void* a_11 = self->m_5c;
        sub_DllPssAssistPower_00000440(a_11, 1, 1, 1, 1);
        break;
    case 1:
        sub_DllPssAssistPower_00000440(self->m_5c, 1, 2, 1, 1);
        break;
    case 2:
        sub_DllPssAssistPower_00000440(self->m_5c, 1, 3, 1, 1);
        break;
    case 3:
        sub_DllPssAssistPower_00000440(self->m_5c, 1, 4, 1, 1);
        break;
    }
    sub_DllPssAssistPower_0000225C(self);
    sub_DllPssAssistPower_00000530(self->m_98);
    if (self->m_a5 == 1 && self->m_a6[0] != 0) {
        sub_DllPssAssistPower_00000180(self, self->m_a6[0]);
        sub_DllPssAssistPower_00000F14(self, self->m_a6[0]);
    }
}
