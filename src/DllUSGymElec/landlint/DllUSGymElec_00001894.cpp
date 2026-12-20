//! DllUSGymElec:0x00001894 sub_DllUSGymElec_00001894
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "Unk_main_vtable_005DF560.h"

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

extern "C" s32 sub_DllUSGymElec_00002194(Unk_DllUSGymElec_vtable_00005198 *self, s32 index, const Vec3 &pos, s32 flag);

extern "C" void sub_DllUSGymElec_00001894(Unk_DllUSGymElec_vtable_00005198 *self) {
    sub_DllUSGymElec_00002194(self, 0, Vec3Init(0.0f, 0.0f, 0.0f), 1);
    sub_DllUSGymElec_00002194(self, 1, Vec3Init(0.0f, 0.0f, 0.0f), 1);
    sub_DllUSGymElec_00002194(self, 2, Vec3Init(0.0f, 0.0f, 0.0f), 1);
    sub_DllUSGymElec_00002194(self, 3, Vec3Init(0.0f, 0.0f, 0.0f), 1);
    sub_DllUSGymElec_00002194(self, 4, Vec3Init(0.0f, 0.0f, 0.0f), 1);
    sub_DllUSGymElec_00002194(self, 5, Vec3Init(0.0f, 0.0f, 0.0f), 1);
    sub_DllUSGymElec_00002194(self, 6, Vec3Init(0.0f, 0.0f, 0.0f), 1);
    sub_DllUSGymElec_00002194(self, 7, Vec3Init(0.0f, 0.0f, 0.0f), 1);
    sub_DllUSGymElec_00002194(self, 8, Vec3Init(0.0f, 0.0f, 0.0f), 1);
    sub_DllUSGymElec_00002194(self, 9, Vec3Init(0.0f, 0.0f, 0.0f), 1);
}
