//@flags: fpreg
//! 0x004E0880 sub_main_004E0880
#include "types.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/Unk_main_struct_004DD3EC.h"
#include "main/Unk_main_struct_004DD3EC_8A0.h"

extern "C" s32 sub_main_0019C2C8(Unk_Rec56_0019C2C8 *, s32, Unk_main_struct_004DD3EC_8A0 *);
extern "C" void sub_main_0019C2D0(Unk_Rec56_0019C2C8 *, u8 *, s32);
extern "C" s32 sub_main_0019C400(void *, Unk_Rec56_0019C2C8 *);
extern "C" s32 sub_main_0019C408(Unk_Rec56_0019C2C8 *);
extern "C" __softfp s32 sub_main_004DE34C(Unk_main_struct_004DD3EC *, Unk_Rec56_0019C2C8 *, Unk_Rec56_0019C2C8 *, void *, s32, s32, f32);

static __forceinline s32 Step(Unk_main_struct_004DD3EC *self, void *arg1, Unk_Rec56_0019C2C8 &from, Unk_Rec56_0019C2C8 &to, void *arg2, const s32 &arg3, const s32 &flag, f32 arg4) {
    if (sub_main_0019C400(arg1, &to) && sub_main_0019C408(&to)) {
        return sub_main_004DE34C(self, &from, &to, arg2, arg3, flag, arg4);
    }
    return 0x10;
}

extern "C" __softfp s32 sub_main_004E0880(Unk_main_struct_004DD3EC *self, void *arg1, void *arg2, s32 arg3, f32 arg4) {
    Unk_Rec56_0019C2C8 from;
    Unk_Rec56_0019C2C8 to;
    Unk_main_struct_004DD3EC * self_l = self;
    void * arg1_l = arg1;
    s32 arg3_in = arg3;
    sub_main_0019C2C8(&from, self_l->m_8a0->m_7c, self_l->m_8a0);
    Unk_Rec56_0019C2C8 * arg5_0 = &from;
    sub_main_0019C2D0(arg5_0, &self_l->m_e8, 1);
    s32 val = 1;
    Unk_Rec56_0019C2C8 *to_at = &to;
    sub_main_0019C2C8(to_at, self_l->m_8a0->m_7c, self_l->m_8a0);
    return Step(self_l, arg1_l, from, to, arg2, arg3_in, val, arg4);
}
