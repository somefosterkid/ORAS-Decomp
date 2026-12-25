//@flags: fpreg
//! 0x004DC198 sub_main_004DC198
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_Rec56_0019C2E8.h"
#include "Unk_Rec48_004DC9F8.h"
#include "Unk_Rec60_0019C2C8.h"
#include "gdata/main.h"
#include "main/sub_main_0019C2E8.h"
#include "main/Unk_Mover_004DC198.h"

extern "C" s32 sub_main_003F189C(const Vec3 *pos, u8 *out);
extern "C" void sub_main_0019C2C8(Unk_Rec60_0019C2C8 *out, u32 a1, Unk_Mover_004DC198_Sys *sys);
extern "C" void sub_main_0019C3F0(Unk_Rec56_0019C2E8 *rec, const Vec3 *pos, s32 a2);
extern "C" void sub_main_0019C400(Unk_Rec56_0019C2E8 *rec, Unk_Rec60_0019C2C8 *src);
extern "C" void sub_main_0019C408(Unk_Rec60_0019C2C8 *src);
extern "C" s32 sub_main_003EAA9C(const Vec3 *a, const Vec3 *b, f32 c, f32 d);
extern "C" void sub_main_004DC9F8(Unk_Mover_004DC198 *self, u8 index, u8 *work, Unk_Rec48_004DC9F8 *out);
extern "C" s32 sub_main_004DD798(Unk_Mover_004DC198 *self, Unk_Rec48_004DC9F8 *rec, s32 a2, f32 a3);

static __forceinline u8 GetIndex(const Unk_Mover_004DC198 *self) {
    u8 index;
    sub_main_003F189C(&self->m_1c, &index);
    return index;
}

static __forceinline void Build(Unk_Mover_004DC198 *self, u8 index, Unk_Rec56_0019C2E8 *rec, Unk_Rec48_004DC9F8 *out) {
    {
        Unk_Rec60_0019C2C8 tmp;
        sub_main_0019C2C8(&tmp, self->m_8a0->m_7c, self->m_8a0);
        sub_main_0019C400(rec, &tmp);
        sub_main_0019C408(&tmp);
    }
    {
        u8 work;
        sub_main_004DC9F8(self, index, &work, out);
    }
}

extern "C" s32 sub_main_004DC198(Unk_Mover_004DC198 *self, s32 arg1, s32 arg2, f32 arg3) {
    Unk_Rec56_0019C2E8 rec;
    sub_main_0019C2E8(&rec, self->m_8a0->m_7c, self->m_8a0);
    if (nw::ut::CheckFlag<u32>(self->m_8, 0x04000000)) {
        return 0;
    }
    Unk_Rec48_004DC9F8 out;
    Unk_Rec56_0019C2E8 * arg4_0 = &rec;
    sub_main_0019C3F0(arg4_0, &self->m_bc, 1);
    Build(self, GetIndex(self), &rec, &out);
    if (sub_main_004DD798(self, &out, arg1, arg3) != 0) {
        return 1;
    }
    if (arg2 != 0 && sub_main_003EAA9C(&self->m_bc, &self->m_90, data_005A4310, data_005A4310) == 0) {
        Unk_Rec56_0019C2E8 * arg5_0 = &rec;
        sub_main_0019C3F0(arg5_0, &self->m_90, 1);
        Build(self, GetIndex(self), &rec, &out);
        if (sub_main_004DD798(self, &out, arg1, arg3) != 0) {
            return 1;
        }
    }
    return 0;
}
