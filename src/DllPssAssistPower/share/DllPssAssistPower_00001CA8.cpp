//! DllPssAssistPower:0x00001CA8 sub_DllPssAssistPower_00001CA8
#include "types.h"
#include "DllPssAssistPower/AssistPowerMenu.h"

extern "C" int sub_DllPssAssistPower_000002E0(void *obj, int a, int b, int c);
extern "C" int sub_DllPssAssistPower_000002E8(void *obj, int a);
extern "C" int sub_DllPssAssistPower_00000310(void *obj);
extern "C" int sub_DllPssAssistPower_00000418(void *obj, int a, int b, int c);
extern "C" int sub_DllPssAssistPower_00000538(int a);
extern "C" void sub_DllPssAssistPower_000007F0(AssistPowerMenu *self);
extern "C" void sub_DllPssAssistPower_00001BB4(AssistPowerPanel *self);

extern "C" void sub_DllPssAssistPower_00001CA8(AssistPowerMenu *self)
{
    self->m_2d = 0;
    sub_DllPssAssistPower_000007F0(self);
    AssistPowerPanel *scr = self->m_0c;
    sub_DllPssAssistPower_00000418(scr, 0, 0x169, 0);
    sub_DllPssAssistPower_00000418(scr, 1, 0xd8, 0xd);
    sub_DllPssAssistPower_00000418(scr, 1, 0xea, 0xb);
    sub_DllPssAssistPower_00000418(scr, 1, 0xee, 0xb);
    sub_DllPssAssistPower_00000418(scr, 1, 0x3c, 6);
    sub_DllPssAssistPower_00000418(scr, 1, 0x3e, 7);
    sub_DllPssAssistPower_00000418(scr, 1, 0x42, 3);
    sub_DllPssAssistPower_00000418(scr, 1, 0x4d, 4);
    sub_DllPssAssistPower_00000418(scr, 1, 0x55, 5);
    sub_DllPssAssistPower_00001BB4(self->m_0c);
    sub_DllPssAssistPower_00000310(self->m_28->m_04);
    sub_DllPssAssistPower_00000538(1);
    if (self->m_28->m_00 == 1) {
        AssistPowerPanel *p = self->m_0c;
        sub_DllPssAssistPower_00000418(p, 1, 0xf5, 0xe);
        sub_DllPssAssistPower_000002E0(p->m_5c, 1, 0xf7, 1);
        p->m_ad = 1;
        sub_DllPssAssistPower_000002E8(p->m_90, 1);
        self->m_2c = 1;
    } else {
        self->m_2c = 2;
    }
}
