//@flags: O2
//! DllSangoZukan:0x0001875C sub_DllSangoZukan_0001875C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" u8 *sub_DllSangoZukan_000002E0(s32, int);
extern "C" s32 sub_DllSangoZukan_00000350(...);

extern u32 data_DllSangoZukan_0002CB08[][7];

extern "C" void sub_DllSangoZukan_0001875C(Unk_DllSangoZukan_vtable_00030B40 *arg0) {
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    temp_r0 = sub_DllSangoZukan_000002E0(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), 0xE);
    temp_s16 = M2C_FIELD(temp_r0, f32 *, 0x28);
    temp_s18 = M2C_FIELD(temp_r0, f32 *, 0x30);
    temp_s17 = arg0->m_228;
    temp_r0_2 = sub_DllSangoZukan_000002E0(M2C_FIELD(((u8 *)arg0), s32 *, 0x30), 0xE);
    temp_r1 = temp_r0_2 + 0x28;
    {
        f32 *at_0 = &M2C_FIELD(temp_r0_2, f32 *, 0x28);
        *at_0 = temp_s16;
    }
    M2C_FIELD(temp_r1, f32 *, 4) = temp_s17;
    M2C_FIELD(temp_r1, f32 *, 8) = temp_s18;
    M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xCF);
    if (arg0->m_224 == 0 || arg0->m_224 == 1) {
        s32 idx = (s32)arg0->m_54;
        if (idx < 8) {
            u32 row = data_DllSangoZukan_0002CB08[idx][3];
            Unk_ZukanLinkSound *c30 = arg0->m_ctx->m_30;
            sub_DllSangoZukan_00000350(arg0->m_ctx->m_30->m_20, arg0->m_30, row);
        } else {
            if (arg0->m_58 != 0) {
                Unk_ZukanLinkSound *c30 = arg0->m_ctx->m_30;
                sub_DllSangoZukan_00000350((arg0->m_ctx->m_30)->m_20, arg0->m_30, 0x59);
            } else {
                Unk_ZukanLinkSound *c30 = arg0->m_ctx->m_30;
                s32 val = 0x5A;
                sub_DllSangoZukan_00000350(c30->m_20, arg0->m_30, val);
            }
        }
    }
}
