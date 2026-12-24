//! 0x003F2784 sub_main_003F2784
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "Vec3.h"
#include "proto/sub_main_0019C330.h"

extern "C" s32 sub_main_0019C2D0(s32, s32 *, int);
extern "C" s32 sub_main_0019C2E0(s32);
extern "C" s32 sub_main_0019C400(s32, s32);
extern "C" s32 sub_main_0019C408(s32);

extern "C" s32 sub_main_003F2784(s32 arg0, s32 arg1, f32 arg_s0) {
    Unk_MoveModel_Probe sp0;

    if ((sub_main_0019C400(arg0, arg1) != 0) && (sub_main_0019C408(arg1) != 0)) {
        if (sub_main_0019C2E0(arg1) == 0) {
            sub_main_0019C330(arg1, (s32 *) &sp0);
        sp0.m_0[2] = arg_s0;
            sub_main_0019C2D0(arg1, (s32 *) &sp0, 0);
        }
        return 1;
    }
    return 0;
}
