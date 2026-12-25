#include <math.h>
//! 0x003F3A80 sub_main_003F3A80
#include "types.h"
#include "main/Unk_main_struct_003F3A80.h"
#include "main/Unk_main_struct_003F3A80_A3.h"
#include "Unk_ModelNode3AF.h"

extern "C" f32 sub_main_00164794(f32);
extern "C" f32 sub_main_00173EB0(f32);

extern f32 data_005A4310;

static __forceinline f32 Sin(f32 r) {
    return sub_main_00164794(r * 40.743664f); }
static __forceinline f32 Cos(f32 r) {
    return sub_main_00173EB0(r * 40.743664f); }
extern "C" void sub_main_003F3A80(Unk_main_struct_003F3A80 *object, s32 value, s32 value2, Unk_main_struct_003F3A80_A3 *object2) {
    f32 value3;
    f32 value4;
    f32 value5;
    f32 value6;
    value4 = 0.0f;
    object->m_0 = 0.0f;
    object->m_4 = 0.0f;
    value5 = 0.0f;
    object->m_8 = 0.0f;
    if (!(value & 1)) {
        value4 = 9.0f;
    }
    if (!(value2 & 1)) {
        value5 = 9.0f;
    }
    if (fabsf(value4 - value5) > data_005A4310) {
    value3 = object2->m_0;
    value3 = value3 >= 0.0f ? value3 : -value3;
    value6 = object2->m_8;
    value6 = value6 >= 0.0f ? value6 : -value6;
    f32 rad = sub_main_002DBEFC(value3, value6) * 0.024543693f;
    object->m_0 = Sin(rad) * value5 + Cos(rad) * value4;
    object->m_8 = Sin(rad) * value4 + Cos(rad) * value5;
    } else {
        object->m_0 = value4;
        object->m_8 = value5;
    }
}
