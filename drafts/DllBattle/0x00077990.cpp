//@flags: fpreg
//! DllBattle:0x00077990 sub_DllBattle_00077990
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_flow_000089BC_A0.h"
#include "DllBattle/Unk_DllBattle_this_00005DF4.h"
#include "Unk_main_vtable_005DF560.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" void sub_DllBattle_0007A4E8(Unk_DllBattle_this_00005DF4 *self, Unk_main_vtable_005DF560 *);
extern "C" void sub_DllBattle_0007A520(Unk_DllBattle_this_00005DF4 *self, u8, u16);
extern "C" s32 sub_DllBattle_0007A56C(...);
extern "C" s32 sub_DllBattle_0007B274(...);


extern "C" s32 sub_DllBattle_00077990(Unk_DllBattle_flow_000089BC_A0 *self) {
    Unk_DllBattle_flow_00015180_A0 *temp_r1;
    u16 temp_r0;
    s32 var_r0;
    u16 var_r6;
    u8 *temp_r8;
    u8 temp_r7;
    temp_r0 = (u16) self->m_2a0;
    if (!(temp_r0 == 0)) {
        if (temp_r0 != 1) {
            goto block_18;
        }
        goto block_15;
    }
    temp_r1 = self->m_0;
    Unk_DllBattle_flow_00015180_A0 * temp_r1_l = temp_r1;
    var_r0 = (u16) self->m_2a2;
    var_r6 = M2C_FIELD(temp_r1_l, u16 *, 0xA48);
    if (!(var_r6 == 0)) {
        if (!(var_r0 == 0)) {
            var_r0 -= 1;
            goto block_7;
        }
        goto block_13;
    }
block_7:
    var_r6 = M2C_FIELD(temp_r1_l, u16 *, 0xA4A);
    if (!(var_r6 == 0)) {
        if (!(var_r0 == 0)) {
            var_r0 -= 1;
            goto block_11;
        }
        goto block_13;
    }
block_11:
    if ((M2C_FIELD(temp_r1_l, s16 *, 0xA4C)) == 0) {
        goto block_18;
    }
    if (var_r0 != 0) {
        goto block_18;
    }
block_13:
      u16 tc1 = var_r6;
    if ((tc1) == 0) {
        goto block_18;
    }
    {
        u8 rc = M2C_FIELD(temp_r1_l, u8 *, 0x815);
        temp_r7 = rc;
    }
    temp_r8 = &self->m_pad4[0x10F];
    sub_DllBattle_0007A520((Unk_DllBattle_this_00005DF4 *) temp_r8, 1U, 0xDBU);
    {
        Unk_main_vtable_005DF560 * ld0 = (Unk_main_vtable_005DF560 *) temp_r7;
        sub_DllBattle_0007A4E8((Unk_DllBattle_this_00005DF4 *) temp_r8, ld0);
    }
    sub_DllBattle_0007A4E8((Unk_DllBattle_this_00005DF4 *) temp_r8, (Unk_main_vtable_005DF560 *) (tc1));
    sub_DllBattle_0007A56C(self->m_c8, &self->m_pad4[0x10F]);
    self->m_2a0 = 1;
    goto block_17;
block_15:
    if (!(sub_DllBattle_0007B274(self->m_c8) == 0)) {
        self->m_2a0 = 0;
        self->m_2a2 = (u16) self->m_2a2 + 1;
    }
block_17:
    return 0;
block_18:
    return 1;
}
