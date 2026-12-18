//! DllPssConfig:0x00001620 sub_DllPssConfig_00001620
#include "types.h"
#include "DllPssConfig/Unk_DllPssConfig_vtable_0000236C.h"

// CRO import stubs
extern "C" void sub_DllPssConfig_00000320(void *obj, s32 a1, s32 id, s32 a3);
extern "C" void sub_DllPssConfig_00000348(void *obj, s32 a1, s64 a2);

extern "C" void sub_DllPssConfig_00001620(Unk_DllPssConfig_vtable_0000236C *self)
{
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x58, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x57, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x78, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x21, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x2a, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x33, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x83, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x3e, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x47, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x50, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x68, 0);
    sub_DllPssConfig_00000320(self->m_5c, 0, 0x70, 0);
    sub_DllPssConfig_00000348(self->m_5c, 0, 0);
}
