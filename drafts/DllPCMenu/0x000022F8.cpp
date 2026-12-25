//! DllPCMenu:0x000022F8 sub_DllPCMenu_000022F8
#include "types.h"
#include "Unk_LayoutPose.h"
#include "VecTemplate.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((char *)(expr) + (offset)))
extern "C" s32 sub_DllPCMenu_000002F8(int, s32);
extern "C" s32 sub_DllPCMenu_000003B8(s32);
extern "C" s32 sub_DllPCMenu_000003C0(...);
extern "C" s32 sub_DllPCMenu_000003C8(s32, s32, s32, int);
extern "C" s32 sub_DllPCMenu_000003D0(u8 *);
extern "C" s32 sub_DllPCMenu_000003D8(u8 *);
extern "C" s32 sub_DllPCMenu_000003E0(s32, const Unk_LayoutPoseOf<Vec3T<f32> > *, int);
extern "C" s32 sub_DllPCMenu_000003E8(s32, int);








static inline s32 ihget_lPCMenu_000022F8_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 8); }
static inline s32 ihget_lPCMenu_000022F8_1_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xC); }
extern "C" void sub_DllPCMenu_000022F8(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    u8 *arg1_c = arg1;
    s32 var_r0;

    if ((var_r0 = sub_DllPCMenu_000002F8(0x18, M2C_FIELD(arg1_c, s32 *, 4))) != 0) {
        var_r0 = sub_DllPCMenu_000003C0(var_r0, sub_DllPCMenu_000003B8(ihget_lPCMenu_000022F8_0_c(arg0_c)));
    }
    M2C_FIELD(arg0_c, s32 *, 0xC) = var_r0;
    s32 a_37 = var_r0;
    sub_DllPCMenu_000003C8(a_37, M2C_FIELD(arg1_c, s32 *, 4), M2C_FIELD((4 + arg1_c), s32 *, 0xC), 1);
    static Unk_LayoutPoseOf<Vec3T<f32> > pose = { Vec3T<f32>(0.0f, -290.0f, 0.0f), Unk_FloatPair(1.0f, 1.0f), Vec3T<f32>(0.0f, 0.0f, 0.0f) };
{ sub_DllPCMenu_000003E0(ihget_lPCMenu_000022F8_1_c(arg0_c), &pose, 0);
     }sub_DllPCMenu_000003E8(ihget_lPCMenu_000022F8_1_c(arg0_c), 0);
}
