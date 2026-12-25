//@flags: fpreg
//! DllField:0x000DE7C0 sub_DllField_000DE7C0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" u8 **sub_DllField_000001F8(...);
extern "C" u8 **sub_DllField_00000950(u8 **);
extern "C" s32 sub_DllField_00000968(void* p, void* obj, u32 a);
extern "C" s32 sub_DllField_00000970(void* p, void* obj, u32 a);
extern "C" u8 **sub_DllField_00001DF8(u8 **);
extern "C" s32 sub_DllField_00001F20(s32 *);
extern "C" s32 sub_DllField_00001F28(u8 **, u8 *, int, void *);
extern "C" s32 sub_DllField_00005B58(u8 **, int);
extern "C" s32 sub_DllField_00068450(s32, int);
extern "C" s32 sub_DllField_00082FE4(u8 *, s32 *);

extern s32 sub_DllField_000152A4;

struct ArgPair {
    u8 *m_ctx;
    s32 m_val;
};

struct Rec14 {
    u8 m_kind;
    s32 m_val;
    s32 m_pad[3];
};

extern "C" void sub_DllField_000DE7C0(u8 **arg0, u8 *arg1, u8 *arg2, s32 arg3, ArgPair arg4) {
    s32 sp8;
    s32 sp20[3];
    Rec14 rec;
    u8 *temp_r6 = arg4.m_ctx;
    s32 temp_sb = arg4.m_val;
    void *temp_r8;
    s32 temp_r8_2;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 ** *count = &M2C_FIELD(arg1, u8 ***, 0);
    { void * rc = M2C_FIELD(M2C_FIELD(arg2, u8 **, 0x14), void **, 0x34); temp_r8 = rc; }
    sp8 = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), 0x11);
    sub_DllField_00001F20(sp20);
    sub_DllField_00082FE4(M2C_FIELD(arg2, u8 **, 0x14), sp20);
    sp20[0] = 0;
    __aeabi_vec_ctor_nocookie_nodtor(&rec, &sub_DllField_000152A4, 0x14, 1);
    rec.m_kind = 2;
    rec.m_val = 4;
    var_r0 = sub_DllField_000001F8(0x160, M2C_FIELD(temp_r6, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00001DF8(var_r0);
    }
    (*count) = var_r0;
    M2C_FIELD(*var_r0, s32 (**)(u8 **, u8 *, s32, s32, s32, s32 *), 0x10)(var_r0, temp_r6, temp_sb, sp8, 0, sp20);
    sub_DllField_00001F28((*count), temp_r6, 1, &rec);
    sub_DllField_00000968(temp_r8, (*count), 0);
    sub_DllField_00000970(temp_r8, (*count), 0);
    temp_r0 = (*count);
    M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0x40)(temp_r0, 0);
    sub_DllField_00005B58((*count), 1);
    temp_r8_2 = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), 0x10);
    var_r0_2 = sub_DllField_000001F8(0x1C, M2C_FIELD(temp_r6, s32 *, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00000950(var_r0_2);
    }
    M2C_FIELD(arg1, u8 ***, 4) = var_r0_2;
    M2C_FIELD(*var_r0_2, s32 (**)(u8 **, u8 *, s32, s32, s32), 0xC)(var_r0_2, temp_r6, temp_sb, temp_r8_2, 0);
    temp_r0_2 = (*count);
    u8 **temp_r2_2 = M2C_FIELD(arg1, u8 ***, 4);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, u8 **), 0xC0)(temp_r0_2, 0, temp_r2_2);
    temp_r0_3 = (*count);
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_3, 0, 0.0f);
    M2C_FIELD(arg1, s16 *, 0xE) = 0;
    M2C_FIELD(*arg0, s32 (**)(u8 **, u8 *, u8 *, s32), 0x10)(arg0, arg1, arg2, arg3);
}
