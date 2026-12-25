//@flags: fpreg
//! DllPorocCase:0x00002504 sub_DllPorocCase_00002504
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllPorocCase/Unk_DllPorocCase_flow_000017B4_A0.h"

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

// First half of the parameter record handed to sub_00000414 (0x20 bytes).
struct Unk_DllPorocCase_ParamA {
    Vec3 m_pos;
    Vec3 m_target;
    f32 m_18;
    f32 m_1c;
};

// Second half of the parameter record (0x14 bytes).
struct Unk_DllPorocCase_ParamB {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    u8 m_flag;
};

struct Unk_DllPorocCase_Param {
    Unk_DllPorocCase_ParamA m_a;
    Unk_DllPorocCase_ParamB m_b;
};

// The data table: the default record sits at +0x340.
struct Unk_DllPorocCase_Data {
    u8 m_pad[0x340];
    Unk_DllPorocCase_ParamA m_a;
    Unk_DllPorocCase_ParamB m_b;
};

extern "C" u8 *sub_DllPorocCase_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPorocCase_00000404(void);
extern "C" s32 sub_DllPorocCase_0000040C(s32, Unk_DllField_vtable_00107604 *, int);
extern "C" s32 sub_DllPorocCase_00000414(...);
extern "C" s32 sub_DllPorocCase_0000041C(...);
extern "C" s32 sub_DllPorocCase_00000424(...);
extern "C" s32 sub_DllPorocCase_0000042C(...);
extern "C" s32 sub_DllPorocCase_00000434(void);
extern "C" u8 *sub_DllPorocCase_0000043C(void);
extern "C" u8 *sub_DllPorocCase_00000444(void* owner);
extern "C" s32 sub_DllPorocCase_0000044C(...);
extern "C" s32 sub_DllPorocCase_00000454(...);
extern "C" s32 sub_DllPorocCase_000017B4(Unk_DllPorocCase_flow_000017B4_A0 *self, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllPorocCase_00002008(Unk_DllPorocCase_flow_000017B4_A0 *self, Unk_DllField_vtable_00107604 *);
extern "C" s32 sub_DllPorocCase_000021C0(Unk_DllPorocCase_flow_000017B4_A0 *self, Unk_DllField_vtable_00107604 *);

extern s32 data_005A5700;
extern s32 data_005A5704;
extern s32 data_005A5708;
extern s32 data_005A570C;
extern Unk_DllPorocCase_Data data_DllPorocCase_0000FC00;

extern "C" void sub_DllPorocCase_00002504(Unk_DllPorocCase_flow_000017B4_A0 * self, Unk_DllField_vtable_00107604 * arg1) {
    Unk_DllPorocCase_Param param;
    void *temp_r0;
    u8 *var_r0;
    u8 *var_r0_3;

    var_r0 = sub_DllPorocCase_000001AC(0x4CU, M2C_FIELD(arg1, u8 **, 4));
    if (var_r0 != 0) {
        var_r0 = (u8 *) sub_DllPorocCase_00000404();
    }
    self->m_c = (u8 *)var_r0;
    sub_DllPorocCase_0000040C((s32) var_r0, arg1, 0);
    sub_DllPorocCase_000017B4(self, arg1);
    param.m_a = data_DllPorocCase_0000FC00.m_a;
    param.m_b = data_DllPorocCase_0000FC00.m_b;
    param.m_a.m_pos.Set(0.0f, 0.0f, 800.0f);
    param.m_a.m_target.Set(0.0f, 0.0f, 0.0f);
    param.m_b.m_0 = data_005A5700;
    param.m_b.m_8 = data_005A5704;
    param.m_b.m_c = data_005A5708;
    param.m_b.m_flag = data_005A570C != 0;
    sub_DllPorocCase_00000414(self->m_c, arg1, 2, &param, 0, 0);
    temp_r0 = self->m_c;
    M2C_FIELD(self, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
    sub_DllPorocCase_0000041C(temp_r0, arg1, 0x14);
    sub_DllPorocCase_00000424(self->m_c, self->m_4, 2, arg1, 1, 2, 1, 0);
    sub_DllPorocCase_000021C0(self, arg1);
    sub_DllPorocCase_0000042C(self->m_c);
    var_r0_3 = sub_DllPorocCase_000001AC(0x68U, M2C_FIELD(arg1, u8 **, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = (u8 *) sub_DllPorocCase_00000434();
    }
    self->m_10 = (s32) var_r0_3;
    sub_DllPorocCase_0000044C(self->m_10, M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), sub_DllPorocCase_00000444(sub_DllPorocCase_0000043C()), 0);
    sub_DllPorocCase_00000454(M2C_FIELD(self->m_c, s32 *, 0x38), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10), self->m_4);
    sub_DllPorocCase_00002008(self, arg1);
}
