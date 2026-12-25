//@flags: O2
//! DllUSGymFighting:0x0000087C sub_DllUSGymFighting_0000087C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" s32 sub_DllUSGymFighting_000001F0(...);
extern "C" u8 *sub_DllUSGymFighting_000001F8(u8 *);
extern "C" s32 sub_DllUSGymFighting_00000200(...);
extern "C" s32 sub_DllUSGymFighting_00000208(u32 *, f32 *, f32 *);

static __forceinline u32 * Step1(u8 *arg0, u32 *mtx) {
    u32 *mtx_at = mtx;
    u8 *part = arg0 + 0x8;
    {
        s32 ha = M2C_FIELD(M2C_FIELD(M2C_FIELD(part, u8 **, 0x0), u8 **, 0x10C), s32 *, 0x7C);
        sub_DllUSGymFighting_000001F0(mtx_at, ha, M2C_FIELD(M2C_FIELD(part, u8 **, 0x0), u8 **, 0x10C));
    }
    sub_DllUSGymFighting_00000200(M2C_FIELD(sub_DllUSGymFighting_000001F8(M2C_FIELD(part, u8 **, 0x0)), s32 *, 0xC), mtx_at);
    return mtx_at;
}
extern "C" void sub_DllUSGymFighting_0000087C(u8 *arg0, s8 arg1) {
    u32 mtx[16];
    Vec3 * *count = &M2C_FIELD(arg0, Vec3 **, 0x10);
    Vec3 v = *(*count);
    u8 ***slot = M2C_FIELD((arg0 + (arg1 * 4)), u8 ****, 0x124);
    u8 **obj = *slot;
    M2C_FIELD(obj, s32 (**)(u8 ***, s32, f32), 0xCC)(slot, 0, 1.0f);
    reinterpret_cast<u8 *>(&v)[1] = (u8)arg1;
    u32 *mtx_at = Step1(arg0, mtx);
    sub_DllUSGymFighting_00000208(mtx_at, &v.y, &v.z);
    Vec3 *dst = M2C_FIELD(arg0, Vec3 **, 0x10);
    f32 part0 = v.x;
    f32 part1 = v.y;
    f32 part2 = v.z;
    dst->x = part0;
    dst->y = part1;
    dst->z = part2;
}
