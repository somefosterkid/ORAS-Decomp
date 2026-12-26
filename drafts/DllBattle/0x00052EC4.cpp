//! DllBattle:0x00052EC4 sub_DllBattle_00052EC4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_vtable_000E5F28.h"
#include "Unk_main_vtable_005DE89C.h"
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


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
