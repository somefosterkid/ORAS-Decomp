//@flags: fpreg
//! 0x004E3BD8 sub_main_004E3BD8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/Unk_sub_main_004E3BD8.h"
extern "C" s32 sub_main_0019C2C8(Unk_Rec56_0019C2C8 *, s32, s32);
extern "C" void sub_main_0019CA10(Unk_Rec56_0019C2C8 *, Unk_sub_main_004E3BD8_Key *);
extern "C" s32 sub_main_0019C2E0(Unk_Rec56_0019C2C8 *);
extern "C" void sub_main_0019C830(Unk_Rec56_0019C2C8 *);
extern "C" s32 sub_main_0019C2D8(Unk_Rec56_0019C2C8 *, Unk_sub_main_004E3BD8_Vec3 *);
extern "C" s32 sub_main_004DC198(Unk_sub_main_004E3BD8_Model *, Unk_Rec56_0019C2C8 *, s32, f32);
extern "C" Unk_sub_main_004E3BD8_Actor *sub_main_004E3F90(Unk_sub_main_004E3BD8_Model *);

static __forceinline f32 Abs(f32 x) {
    return 0.0f <= x ? x : -x;
}

static __forceinline f32 DistSq(const Unk_sub_main_004E3BD8_Vec3 &a, Unk_sub_main_004E3BD8_Vec3 b) {
    Unk_sub_main_004E3BD8_Vec3 b_s = b;
    f32 dx = a.x - b.x;
    f32 dy = a.y - b_s.y;
    f32 dz = a.z - b_s.z;
    return dx * dx + dy * dy + dz * dz;
}

static __forceinline Unk_sub_main_004E3BD8_Model *GetModel(Unk_sub_main_004E3BD8_Sys *sys, u32 i) {
    return &sys->m_369C[i];
}

static __forceinline bool IsActive(const Unk_sub_main_004E3BD8_Model *model) {
    return nw::ut::CheckFlag<u32>(model->m_4, 1);
}

extern "C" Unk_sub_main_004E3BD8_Model *sub_main_004E3BD8(Unk_sub_main_004E3BD8_Sys *sys, Unk_sub_main_004E3BD8_Model *exclude, Unk_sub_main_004E3BD8_Key *key, s32 arg3, f32 height, f32 range, f32 arg_s2, u32 flags) {
    u32 flags_s = flags;
    Unk_Rec56_0019C2C8 rec;
    sub_main_0019C2C8(&rec, key->m_0, key->m_4);
    sub_main_0019CA10(&rec, key);
    if (sub_main_0019C2E0(&rec) == 0) {
        sub_main_0019C830(&rec);
    }
    Unk_sub_main_004E3BD8_Vec3 pos;
    if (sub_main_0019C2D8(&rec, &pos) == 0) {
        return 0;
    }
    for (u32 i = 0; i < sys->m_36A0; i++) {
        s32 teq;
        if ((teq = (IsActive(GetModel(sys, i))) ^ true, teq != 0)) {
            continue;
        }
        bool ok = true;
        if (flags & 2) {
            if (nw::ut::CheckFlag<u32>(GetModel(sys, i)->m_4, 0x100)) {
                ok = false;
            }
        }
        if (flags_s & 4) {
            if (nw::ut::CheckFlag<u32>(GetModel(sys, i)->m_4, 0x400)) {
                ok = false;
            }
        }
        if (flags_s & 6) {
            Unk_sub_main_004E3BD8_Actor *actor = sub_main_004E3F90(GetModel(sys, i));
            if (actor != 0 && actor->m_1CC != 0) {
                continue;
            }
        }
        if (!(ok && GetModel(sys, i) != exclude)) {
            continue;
        }
        if (Abs(GetModel(sys, i)->m_114.y - height) < range && DistSq(GetModel(sys, i)->m_114, pos) < 8100.0f && sub_main_004DC198(GetModel(sys, i), &rec, arg3, arg_s2) != 0) {
            return GetModel(sys, i);
        }
    }
    return 0;
}
