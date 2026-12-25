//@flags: O2
//! 0x0048E77C sub_main_0048E77C
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))
#include "main/Unk_sub_main_004B99E0_Arg0.h"
#include "Unk_main_vtable_005DDF5C.h"
extern "C" f32 sub_main_004B99E0(Unk_sub_main_004B99E0_Arg0 *arg0);
extern "C" void sub_main_00393408(Unk_main_vtable_005DDF5C *self, f32 a, f32 b);
extern "C" void sub_main_00393D9C(Unk_main_vtable_005DDF5C *self);
extern "C" __softfp void sub_main_0038D30C(s32 a0, s32 a1, Unk_sub_main_004B99E0_Arg0 *a2, s32 a3, f32 a4, f32 a5, s32 a6);
extern "C" __softfp void sub_main_0048E77C(u8 *arg0, s32 arg1, s32 arg2, Unk_sub_main_004B99E0_Arg0 *arg3, s32 arg4, f32 arg5) {
    if (M2C_FIELD(arg0, u8 *, 0x21) != 0) {
        sub_main_00393408((Unk_main_vtable_005DDF5C *)arg3, 32.0f, sub_main_004B99E0(arg3));
        f32 x = M2C_FIELD(arg0, f32 *, 0x34);
        sub_main_0038D30C(arg2, arg1, arg3, arg4, arg5, x, false);
        sub_main_00393D9C((Unk_main_vtable_005DDF5C *)arg3);
    }
}
