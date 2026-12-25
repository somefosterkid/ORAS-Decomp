//@flags: fpreg
//! DllField:0x000701F8 sub_DllField_000701F8
#include "types.h"
#include "InlineCopy.h"
#define M2C_FIELD(p,t,o) (*(t)((u8*)(p)+(o)))
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" void sub_DllField_00003D80(s32, s32 *, s8, s32, s32);
extern "C" void sub_DllField_00003AF0(s32, s32);
extern "C" void sub_DllField_00000880(s32);
extern "C" void sub_DllField_000701F8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp8[4];
    s32 sp18[4];
    s8 (***temp_r0)(void *);
    s32 temp_r0_2;
    s8 temp_r7;
    s32 temp_r8;

    temp_r8 = sub_DllField_000005C8(M2C_FIELD(arg0, s32 *, 0x6C));
    temp_r0 = M2C_FIELD(arg0, s8 (****)(void *), 0x3C);
    temp_r7 = M2C_FIELD(*temp_r0, s8 (**)(s8 (***)(void *)), 0x10)(temp_r0);
    void *obj = M2C_FIELD(arg0, void **, 0x3C);
    (**(void (***)(s32 *, void *))obj)(&sp18[0], obj);
    CopyBlockTo<s32, 4>((s32 *) &sp8[0], (const s32 *) &sp18[0]);
    sub_DllField_00003D80(temp_r8, &sp8[0], temp_r7, arg1, arg2);
    sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
    if (arg1 == 0) {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x68);
        if (temp_r0_2 != 0) {
            sub_DllField_00000880(temp_r0_2);
        }
    }
}
