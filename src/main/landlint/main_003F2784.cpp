//! 0x003F2784 sub_main_003F2784
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "Vec3.h"
#include "proto/sub_main_0019C330.h"

extern "C" s32 sub_main_0019C2D0(void *, s32 *, int);
extern "C" s32 sub_main_0019C2E0(void *);
extern "C" s32 sub_main_0019C400(void *, void *);
extern "C" s32 sub_main_0019C408(void *);

extern "C" s32 sub_main_003F2784(void *arg0, void *arg1, f32 arg_s0) {
    Unk_MoveModel_Probe sp0;

    if ((sub_main_0019C400(arg0, arg1) != 0) && (sub_main_0019C408(arg1) != 0)) {
        if (sub_main_0019C2E0(arg1) == 0) {
            sub_main_0019C330(arg1, &sp0);
        sp0.m_0[2] = arg_s0;
            sub_main_0019C2D0(arg1, (s32 *) &sp0, 0);
        }
        return 1;
    }
    return 0;
}
