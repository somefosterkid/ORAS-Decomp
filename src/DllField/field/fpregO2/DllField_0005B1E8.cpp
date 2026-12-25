//@flags: fpregO2
//! DllField:0x0005B1E8 sub_DllField_0005B1E8
#include "types.h"
#include "DllField/FieldScriptCalls.h"

extern "C" FieldMsgHost *sub_DllField_000E5DC8(const void *world);
extern "C" void sub_DllField_00001A00(void *a, void *b, s32 c);
extern "C" void sub_DllField_00001A08(void *a, void *b, s32 c, s32 d);
extern "C" s32 sub_DllField_0005B1E8(void)
{
    Unk_DllField_EffectWork *g = sub_DllField_00001048();
    void *a = g->m_0c->m_1c->m_20;
    void *b = sub_DllField_000E5DC8(g->m_0c->m_48)->m_0c;
    sub_DllField_00001A00(a, b, 1);
    sub_DllField_00001A08(a, b, 1, 0);
    return 0;
}
