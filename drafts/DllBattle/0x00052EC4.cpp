//! DllBattle:0x00052EC4 sub_DllBattle_00052EC4
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_vtable_000E5F28.h"
#include "Unk_main_vtable_005DE89C.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000828(...);
extern "C" s32 sub_DllBattle_000015E8(...);
extern "C" s32 sub_DllBattle_000015F0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllBattle_000015F8(...);
extern "C" s32 sub_DllBattle_00001600(void* p, u32 a, u32 b);
extern "C" u8 sub_DllBattle_00063DCC(u8 *);
extern "C" s32 sub_DllBattle_000A3018(Unk_DllBattle_vtable_000E5F28 *self, u8 *);
extern "C" s32 sub_DllBattle_000A30DC(Unk_DllBattle_vtable_000E5F28 *self, Unk_DllBattle_vtable_000E5F28 *, Unk_main_vtable_005DE89C *);
extern "C" void sub_DllBattle_00052EC4(Unk_DllBattle_vtable_000E5F28 *self, s32 arg1) {
    Unk_DllBattle_vtable_000E5F28 * self_l = self;
    s32 arg1_l = arg1;
    Unk_DllBattle_vtable_000E5F28 *self_s = self_l;
    Unk_DllBattle_vtable_000E5F28 *temp_r5_2;
    Unk_DllBattle_vtable_000E5F28_Poly *temp_r0_3;
    Unk_main_vtable_005DE89C *temp_r2;
    s32 temp_r8;
    s32 var_sb;
    u8 *temp_r2_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    if (!((u32) arg1_l < 6U)) {
        sub_DllBattle_000003A8(0U, 0U, 0U);
        return;
    }
    temp_r5 = (u8 *)(((Unk_DllBattle_vtable_000E5F28 *) &M2C_FIELD(self_s, u8 *, (arg1_l * 0x44))));
    temp_r5_2 = (Unk_DllBattle_vtable_000E5F28 *)(temp_r5 + 0x134);
    temp_r2 = M2C_FIELD((((Unk_DllBattle_vtable_000E5F28 *) &M2C_FIELD(self_l, u8 *, (M2C_FIELD(temp_r5, u8 *, 0x134) * 8)))), Unk_main_vtable_005DE89C **, 0xE4);
    if (!(temp_r2 == 0)) {
        sub_DllBattle_000A30DC(self_l, temp_r5_2, temp_r2);
    }
    { s32 rc = sub_DllBattle_000A3018(self_l, (u8 *) temp_r5_2); temp_r8 = rc; }
    temp_r0 = (u8 *)(((Unk_DllBattle_vtable_000E5F28 *) &M2C_FIELD(self_l, u8 *, (M2C_FIELD(temp_r5_2, u8 *, 0x0) * 8))));
    u8 *temp_r0_sE0 = temp_r0 + 0xE0;
    temp_r0_2 = M2C_FIELD(temp_r0_sE0, u8 **, 0x4);
    if (!(temp_r0_2 != 0)) {
        var_sb = 0;
        goto block_9;
    }
    if (sub_DllBattle_00063DCC(temp_r0_2) == 0) {
    var_sb = 1;
    } else {
        var_sb = 1;
        if (sub_DllBattle_00000828(*M2C_FIELD(temp_r0_sE0, s32 **, 0x4), 1, 0) == 0) {
            goto block_11;
        }
    }
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, M2C_FIELD(temp_r5_2, u32 *, 8));
block_9:
    temp_r0_3 = self_l->m_120;
    if (!(temp_r8 & var_sb)) {
        goto block_14;
    }
    sub_DllBattle_000015F0(temp_r0_3, (u32) arg1_l, 1U);
    return;
block_11:
    Unk_DllBattle_vtable_000E5F28 * temp_r5_2_c = temp_r5_2;
    temp_r2_2 = (u8 *) temp_r5_2_c->m_c;
    if (!(((temp_r2_2 - 0xFF00) - 0xFF) == 0)) {
        sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, temp_r2_2);
    }
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, M2C_FIELD(temp_r5_2_c, u32 *, 4));
    sub_DllBattle_000015F8(((u8 *)&self_l->unk_0[0]), self_l->m_118, M2C_FIELD(temp_r5_2_c, u32 *, 8));
    goto block_9;
block_14:
    sub_DllBattle_00001600(temp_r0_3, (u32) arg1_l, 1U);
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, temp_r5_2_c->m_10);
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, M2C_FIELD(temp_r5_2_c, u32 *, 0x14));
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, M2C_FIELD(temp_r5_2_c, u32 *, 0x18));
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, temp_r5_2_c->m_1c);
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, (u32) temp_r5_2_c->m_20);
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, M2C_FIELD(temp_r5_2_c, u32 *, 0x24));
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, M2C_FIELD(temp_r5_2_c, u32 *, 0x28));
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, temp_r5_2_c->m_2c);
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, temp_r5_2_c->m_30);
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, temp_r5_2_c->m_34);
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, M2C_FIELD(temp_r5_2_c, u32 *, 0x38));
    sub_DllBattle_000015E8(((u8 *)&self_l->unk_0[0]), self_l->m_118, M2C_FIELD(temp_r5_2_c, u32 *, 0x3C));
    return;
}
