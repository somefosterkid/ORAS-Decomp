//@flags: O2
//! DllField:0x0001C008 sub_DllField_0001C008
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" u8 *__aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" u8 *sub_DllField_00000EF0(...);
extern "C" s32 sub_DllField_00000EF8(u8 *, f32, f32);
extern "C" s32 sub_DllField_00000F00(u8 *, f32);
extern "C" u8 *sub_DllField_0002E23C(...);
extern "C" u8 *sub_DllField_0008C088(s32);

struct FieldWords3 {
    u32 x;
    u32 y;
    u32 z;
};

struct FieldVec2 {
    f32 x;
    f32 y;
};

struct FieldWordVec2 {
    u32 a;
    FieldVec2 b;
};

struct FieldState60 {
    s32 m_00;
    u8 m_04;
    FieldWords3 m_08;
    u32 m_14;
    FieldVec2 m_18;
    FieldWords3 m_20;
    FieldWords3 m_2C;
    u32 m_38;
    u32 m_3C;
    u32 m_40;
    u8 m_44;
};

extern f32 data_main_00672DC4;
extern FieldWords3 data_00672DA0;
extern FieldWordVec2 data_00672DC4;
extern s32 sub_DllField_0009437C;

extern "C" f32 data_00581C1C;
extern "C" void sub_DllField_0001C008(s32 arg0) {
    s32 arg0_c = arg0;
    u8 * temp_r0 = sub_DllField_0008C088(arg0_c + 4);
    FieldState60 * o = (FieldState60 *) (temp_r0 + 0x60);
    o->m_00 = 0;
    o->m_04 = 0;
    o->m_08 = data_00672DA0;
    o->m_14 = data_00672DC4.a;
    o->m_18.x = data_00672DC4.b.x;
    o->m_18.y = data_00672DC4.b.y;
    o->m_20 = data_00672DA0;
    o->m_2C.z = data_00672DA0.z;
    o->m_38 = 0;
    o->m_2C.y = data_00672DA0.y;
    o->m_2C.x = data_00672DA0.x;
    o->m_3C = 0;
    o->m_40 = 0;
    o->m_44 = 0;
    u8 * temp_r0_3 = sub_DllField_0002E23C(((u8 *) (temp_r0 - 4)) + 0xAC);
    f32 * pf = (f32 *) (temp_r0_3 + 0xE0);
    *pf = 1.0f;
    u8 * temp_r4 = sub_DllField_00000EF0(sub_DllField_00000EF0(pf + 1) + 0x14) - 0x14;
    sub_DllField_00000EF8(temp_r4, 2.0f, data_00581C1C);
    u8 * temp_r4_2 = temp_r4 - 4;
    M2C_FIELD(temp_r4_2, f32 *, 0x2C) = 1.0f;
    sub_DllField_00000EF8(temp_r4_2 + 4, 6.0f, data_00581C1C);
    sub_DllField_00000F00(temp_r4_2 + 4, M2C_FIELD(temp_r4_2, f32 *, 0x2C));
    u8 * temp_r0_4 = __aeabi_vec_ctor_nocookie_nodtor(temp_r4_2 + 0x30, &sub_DllField_0009437C, 0x64, 2) - 0x1BC;
    M2C_FIELD(temp_r0_4, f32 *, 0x274) = 10.0f;
    M2C_FIELD(temp_r0_4, s16 *, 0) = 2;
    M2C_FIELD(temp_r0_4, s8 *, 2) = 0;
}
