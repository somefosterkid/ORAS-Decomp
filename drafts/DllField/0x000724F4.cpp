//@flags: fpreg
//! DllField:0x000724F4 sub_DllField_000724F4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010A954.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_Field36.h"

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_000008A0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllField_000016F0(...);
extern "C" s32 sub_DllField_00003990(...);
extern "C" s32 sub_DllField_00003A00(...);
extern "C" s32 sub_DllField_00003E78(...);
extern "C" void sub_DllField_0007412C(Unk_F57Arr98 *, u32, u32, u8);

extern s32 data_DllField_000FA8B8[6];

static inline void ClearIfSet(Unk_DllField_vtable_0010A998 *const &self, s32 id) {
    if (sub_DllField_000016F0(self->m_98, id) != 0) {
        sub_DllField_00003990(self->m_98, id);
    }
}

static __forceinline void Call1(Unk_F57Arr98 * a0, u32 a1, const u32 &a2, u32 a3) { sub_DllField_0007412C(a0, a1, a2, a3); }
static __forceinline void Step1(Unk_DllField_vtable_0010A998 *self) {
    u32 var_r4;
    int kHeld5;
    kHeld5 = 5;
    ClearIfSet(self, kHeld5);
    ClearIfSet(self, 0x15);
    self->m_1c8 = 0;
    Unk_DllField_vtable_0010A998 *self_s = self;
    ClearIfSet(self_s, 6);
    var_r4 = 0;
    do {
        ClearIfSet(self_s, data_DllField_000FA8B8[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 6U);
}
extern "C" void sub_DllField_000724F4(Unk_DllField_vtable_0010A998 *self, s32 arg1, s32 arg2) {
    Unk_DllField_vtable_0010A998 *self_s2 = self;
    sub_DllField_0007412C((Unk_F57Arr98 *) self, 0U, 0x1CU, 0U);
    u8 *self_t = (u8 *)self;
    Unk_DllField_vtable_0010A954 *var_r2;
    s32 var_r4_2;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r4;
    u8 *temp_r1;
    int kHeld5;
    s32 var_r4_2_in;
    s8 kept = 1;
    {
        Step1(self);
        sub_DllField_0007412C((Unk_F57Arr98 *) self, 0U, 0xF6U, 0U);
        sub_DllField_0007412C((Unk_F57Arr98 *) self, 0U, 0x107U, 0U);
        self_s2->m_1c0 = 0xFF;
        self_s2->m_1c4 = 0;
        var_r2 = self_s2->m_134;
        if (var_r2 != 0) {
            temp_r1 = (u8 *)&self_s2->m_148;
            var_r0 = 0;
loop_12:
            if (!(M2C_FIELD((temp_r1 + (var_r0 * 8)), u8 **, 4) != (u8 *)var_r2 + 8)) {
                if (M2C_FIELD((temp_r1 + (var_r0 * 8)), s32 *, 4) == 0) {
                    goto block_23;
                }
                if (!(var_r2 == 0)) {
                    var_r2 = (Unk_DllField_vtable_0010A954 *)((u8 *)(var_r2) + 8);
                }
                var_r0_2 = 0;
loop_17:
                if (M2C_FIELD((temp_r1 + (var_r0_2 * 8)), Unk_DllField_vtable_0010A954 **, 4) != var_r2) {
                    goto block_21;
                }
                M2C_FIELD((temp_r1 + (var_r0_2 * 8)), s8 *, 9) = kept;
            } else {
                var_r0 += 1;
                if (var_r0 < 8U) {
                    goto loop_12;
                }
                goto block_23;
block_21:
                var_r0_2 += 1;
                if (var_r0_2 < 8U) {
                    goto loop_17;
                }
                sub_DllField_00000330(0U, 0U, 0U);
            }
block_23:
            self_s2->m_134->m_50 = 1;
        }
        var_r4_2 = 0;
        do {
            var_r4_2_in = var_r4_2;
            sub_DllField_00003A00(self_s2->m_c0, var_r4_2_in, 1);
            var_r4_2 += 1;
        } while (var_r4_2 <= 3);
        {
            u32 k0 = 4U;
            u32 k1 = 1U;
            sub_DllField_000008A0(self_s2->m_c0, k0, k1);
        }
        const s32 &k_4 = 5;
        sub_DllField_000008A0(self_s2->m_c0, k_4, 1U);
    }
    const u32 &k = 6U;
    sub_DllField_000008A0(self_s2->m_c0, k, 1U);
    const u32 &k_2 = 8U;
    const u32 &k_3 = 0U;
    sub_DllField_000008A0(self_s2->m_c0, k_2, 0);
    self_s2->m_51c = 4;
    Call1((Unk_F57Arr98 *) self_s2, 0U, 0xBFU, 0U);
    self_s2->m_1cc = 0;
    sub_DllField_00003E78(self_s2->m_110, 0);
    M2C_FIELD(self_t, s16 *, 0x1C2) = -1;
    self_s2->m_1bc = 0;
    return;
}
