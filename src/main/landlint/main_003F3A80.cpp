#include <math.h>
//! 0x003F3A80 sub_main_003F3A80
#include "types.h"
#include "main/Unk_main_struct_003F3A80.h"
#include "main/Unk_main_struct_003F3A80_A3.h"
#include "Unk_ModelNode3AF.h"

extern "C" f32 sub_main_00164794(f32);
extern "C" f32 sub_main_00173EB0(f32);

extern f32 data_005A4310;

static __forceinline f32 Atan2Rad(f32 y, f32 x) {
    return sub_main_002DBEFC(y, x) * 0.024543693f; }
static __forceinline f32 Sin(f32 r) {
    return sub_main_00164794(r * 40.743664f); }
static __forceinline f32 Cos(f32 r) {
    return sub_main_00173EB0(r * 40.743664f); }
extern "C" void sub_main_003F3A80(Unk_main_struct_003F3A80 *arg0, s32 arg1, s32 arg2, Unk_main_struct_003F3A80_A3 *arg3) {
    f32 var_s0;
    f32 var_s16;
    f32 var_s17;
    f32 var_s1;
    var_s16 = 0.0f;
    arg0->m_0 = 0.0f;
    arg0->m_4 = 0.0f;
    var_s17 = 0.0f;
    arg0->m_8 = 0.0f;
    if (!(arg1 & 1)) {
        var_s16 = 9.0f;
    }
    if (!(arg2 & 1)) {
        var_s17 = 9.0f;
    }
    if (fabsf(var_s16 - var_s17) > data_005A4310) {
    var_s0 = arg3->m_0;
    var_s0 = var_s0 >= 0.0f ? var_s0 : -var_s0;
    var_s1 = arg3->m_8;
    var_s1 = var_s1 >= 0.0f ? var_s1 : -var_s1;
    f32 rad = Atan2Rad(var_s0, var_s1);
    arg0->m_0 = Sin(rad) * var_s17 + Cos(rad) * var_s16;
    arg0->m_8 = Sin(rad) * var_s16 + Cos(rad) * var_s17;
    } else {
        arg0->m_0 = var_s16;
        arg0->m_8 = var_s17;
    }
}
