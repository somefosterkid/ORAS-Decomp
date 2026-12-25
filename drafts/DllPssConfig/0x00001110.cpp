#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_0000236C.h"
extern "C" int sub_DllPssConfig_00000288(Unk_DllField_Releasable *p, int n);
extern "C" void sub_DllPssConfig_00000320(void *w, int a, int id, int on);
extern "C" void sub_DllPssConfig_00000328(Unk_main_vtable_005DCC40_Owned *p, int id, int n);
extern "C" void sub_DllPssConfig_00000348(void *w, int a, int b, int c);
extern "C" void sub_DllPssConfig_00000350(void *w, int a, int b, int c, int d);
extern "C" void sub_DllPssConfig_000012C8(Unk_DllPssConfig_vtable_0000236C *self, int item);
extern "C" void sub_DllPssConfig_00001620(Unk_DllPssConfig_vtable_0000236C *self);
//! DllPssConfig:0x00001110 sub_DllPssConfig_00001110
extern "C" void sub_DllPssConfig_00001110(Unk_DllPssConfig_vtable_0000236C *self, int item)
{
    self->m_7a = item;
    self->m_79 = 1;
    sub_DllPssConfig_00001620(self);
    if (item == 0) {
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x3E, 1);
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x47, 1);
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x50, 1);
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x57, 1);
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x51, sub_DllPssConfig_00000288(self->m_80, 0) ^ 1);
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x53, sub_DllPssConfig_00000288(self->m_80, 1) ^ 1);
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x55, sub_DllPssConfig_00000288(self->m_80, 2) ^ 1);
        sub_DllPssConfig_00000328(self->m_10, 0xE, 1);
    } else {
        if (item == 4 || item == 6 || item == 5) {
            sub_DllPssConfig_00000320(self->m_5c, 0, 0x58, 1);
        } else {
            sub_DllPssConfig_00000320(self->m_5c, 0, 0x57, 1);
        }
        {
        int z = 0;
        int n = z;
        sub_DllPssConfig_00000348(self->m_5c, 0, z, n);
        sub_DllPssConfig_00000350(self->m_5c, 0, n, 1, 1);
        }
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x78, 1);
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x68, 1);
        sub_DllPssConfig_00000320(self->m_5c, 0, 0x70, 1);
        sub_DllPssConfig_00000328(self->m_10, 0xE, 0);
    }
    sub_DllPssConfig_000012C8(self, item);
}
