//@flags: fpreg
//! DllConfig:0x00002054 sub_DllConfig_00002054
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllConfig/Unk_DllConfig_flow_00001750_A0.h"

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" extern void* sub_DllConfig_00000188(void*, u32);
extern "C" void sub_DllConfig_000001C8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllConfig_00000208(...);
extern "C" s32 sub_DllConfig_00000210(...);
extern "C" s32 sub_DllConfig_00000238(...);
extern "C" void sub_DllConfig_000003E8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllConfig_000003F0(...);
extern "C" s32 sub_DllConfig_00002634(Unk_DllConfig_flow_00001750_A0 *self, u32);

extern s8 data_DllConfig_0000400A[];
extern s32 data_DllConfig_00004284;

//! DllConfig:0x00002054 sub_DllConfig_00002054
extern "C" s32 sub_DllConfig_00002054(Unk_DllConfig_flow_00001750_A0 *arg0) {
    Unk_DllConfig_flow_00001750_A0*arg0_c = arg0;
    Unk_DllConfig_flow_00001750_A0* arg0_c84 = arg0_c;
    int kHeld0 = 0;
    Unk_DllConfig_flow_00001750_A0 *self = arg0_c84;
    u16 var_r4 = kHeld0;
    u8 *temp_r6_2;
    void *temp_r0;
    do {
        f32 sp4;
        f32 sp8;
        f32 spC[3];
        f32 sp18[3];
        sub_DllConfig_00000238(&self->m_pad0[0x14], sub_DllConfig_00000188(self, 0U), M2C_FIELD(((u8 *)&data_DllConfig_00004284 + (var_r4 * 0x18)), s32 *, 4), spC);
        temp_r0 = sub_DllConfig_00000188(self, 0U);
        sp8 = 0.0f;
        sp4 = 0.0f;
        sub_DllConfig_00000208(&self->m_pad0[0x14], temp_r0, 0x60, sp18);
        sub_DllConfig_00000210(&self->m_pad0[0x14], temp_r0, 0x60, &sp8, &sp4);
        if ((spC[1] > (sp18[1] + (2.0f + (sp4 * 0.5f)))) || (sub_DllConfig_00002634(self, var_r4) != 0)) {
            u32 a_97 = var_r4;
            u32* p_3035 = &self->m_30;
            sub_DllConfig_000003E8((u8 *) (*p_3035), a_97, 1U);
            goto block_7;
        }
        sub_DllConfig_000001C8((u8 *) self->m_30, var_r4, 1U);
        sub_DllConfig_000001C8((u8 *) self->m_30, var_r4 + 7, 1U);
        temp_r6_2 = &self->m_pad0[var_r4];
        if (M2C_FIELD(temp_r6_2, u8 *, 0x9E) == 0) {
            sub_DllConfig_000003E8((u8 *) self->m_30, var_r4, 1U);
        }
        if ((s8) M2C_FIELD(temp_r6_2, u8 *, 0x9E) == (data_DllConfig_0000400A[var_r4] - 1)) {
block_7:
            u32 var_r4_t59 ;
            var_r4_t59 = var_r4;
            sub_DllConfig_000003E8((u8 *) self->m_30, var_r4_t59 + 7, 1U);
        }
        var_r4 = (u32) (u8) (var_r4 + 1);
    } while (var_r4 < 6U);
    Unk_DllConfig_flow_00001750_A0 * self_t85 = self;
    sub_DllConfig_000003F0(self_t85->m_30, 6);
    return sub_DllConfig_000003F0(self->m_30, 0xD);
}
