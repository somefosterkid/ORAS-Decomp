//! DllPorocCase:0x0000A9F8 sub_DllPorocCase_0000A9F8
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
#include "DllPorocCase/Unk_PorocCase_Demo.h"
#include "DllPorocCase/sub_DllPorocCase_00009208.h"
#include "DllPorocCase/sub_DllPorocCase_000081FC.h"

static __forceinline f32 Sel(u8 on)
{
    f32 r = 1.0f;
    if (!on) r = 2.0f;
    return r;
}
static __forceinline void Set3(s32 *d, s32 a, s32 b, s32 c)
{
    d[0] = a;
    d[1] = b;
    d[2] = c;
}

extern "C" void sub_DllPorocCase_0000A9F8(Unk_DllPorocCase_vtable_00010ADC *object, s32 value, s32 value2)
{
    object->m_c0->vf3((f32) value2);
    sub_DllPorocCase_000081FC(object, value2, 1);
    f32 n = (f32) value2;
    f32 k = Sel(object->m_b8);
    s32 value3 = object->m_98;
    if (value3 >= 0xA) {
        if (value3 < 0x32) {
            k *= 1.5f;
        } else if (value3 >= 0x64) {
            k *= 3.0f;
        } else {
            k *= 2.0f;
        }
    }
    *(s16 *) &object->m_e2 = (s16) (s32) (n * k);
    Set3((s32 *) &object->m_d0, data_DllPorocCase_0000F000.m_place[3].m_kind, data_DllPorocCase_0000F000.m_place[3].m_value, 0);
    if (object->m_bc != 0) {
        sub_DllPorocCase_00009208(object->m_bc, 0);
    }
}
