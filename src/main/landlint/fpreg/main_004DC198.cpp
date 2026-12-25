//@flags: fpreg
//! 0x004DC198 sub_main_004DC198
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "gdata/main.h"
#include "main/Unk_Mover_004DC198.h"
#include "proto/sub_main_003F189C.h"
#include "main/sub_main_0019C2E8.h"
#include "main/sub_main_0019C2C8.h"
#include "main/sub_main_0019C3F0.h"
#include "main/sub_main_0019C400.h"
#include "main/sub_main_0019C408.h"
#include "main/sub_main_003EAA9C.h"
#include "main/sub_main_004DC9F8.h"
#include "main/sub_main_004DD798.h"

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
