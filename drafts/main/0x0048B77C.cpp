//@flags: fpreg
//! 0x0048B77C sub_main_0048B77C
#include "types.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_main_0048B320(u8 *, s32, f32 *, f32 *);
extern "C" u32 sub_main_004CD168(s32);

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern float data_0048B8B8;
extern ulonglong data_0048B8BC;

static inline f32 Lerp(f32 a, const f32 &b, f32 t) {
    return a * (1.0f - t) + b * t;
}

static __forceinline void Step1(u8 *const &arg0, u8 *arg1, const s32 &arg2) {
    Vec4 sp8;
    Vec4 sp18;
    Vec4 sp38;
    f32 t;
    f32 res_x;
    f32 res_y;
    f32 res_z;
    u32 i;
    f32 lit0 = 1.0f;
    f32 lit1 = 0.0f;
    sp8.x = lit1;
    sp18.x = lit1;
    sp8.y = lit1;
    sp8.z = lit1;
    sp8.w = lit0;
    sp18.y = lit1;
    sp18.z = lit1;
    sp18.w = lit0;
    sub_main_0048B320(arg1, arg2, &sp18.x, &sp8.x);
    t = M2C_FIELD(arg1, f32 *, 4);
    s32 kept1 = 0;
    res_x = Lerp(sp18.x, sp8.x, t);
    res_y = Lerp(sp18.y, sp8.y, t);
    int kHeld0 = kept1;
    res_z = Lerp(sp18.z, sp8.z, t);
    for (i = kHeld0; i < 4U; ++i) {
        u8 *elem;
        u8 *sub;
        u32 n;
        u32 j;
        s32 zero = kept1;
        if (i == 0) {
            continue;
        }
        elem = arg0 + i * 0x24;
        sub = elem + 8;
        n = sub_main_004CD168(M2C_FIELD(elem, s32 *, 0xC));
        for (j = 0; j < n; ++j) {
            u8 **obj;
            sp38.x = lit1;
            sp38.y = lit1;
            sp38.z = lit1;
            sp38.w = lit0;
            obj = M2C_FIELD(sub, u8 ***, 4);
            M2C_FIELD(*obj, s32 (**)(u8 **, u32, s32, f32 *), 0x54)(obj, j, zero, &sp38.x);
            sp38.x = res_x;
            sp38.y = res_y;
            sp38.z = res_z;
            obj = M2C_FIELD(sub, u8 ***, 4);
            M2C_FIELD(*obj, s32 (**)(u8 **, u32, s32, f32 *), 0x50)(obj, j, zero, &sp38.x);
        }
    }
}
extern "C" void sub_main_0048B77C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    Step1(arg0, arg1, arg2);
}
