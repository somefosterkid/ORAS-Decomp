//@flags: fpreg
//! DllPssIconSelect:0x000014BC sub_DllPssIconSelect_000014BC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllPssIconSelect/Unk_DllPssIconSelect_this_000013AC.h"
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


extern "C" s32 sub_DllPssIconSelect_00000180(...);
extern "C" s32 sub_DllPssIconSelect_00000198(...);
extern "C" s32 sub_DllPssIconSelect_000003C0(...);
extern "C" void sub_DllPssIconSelect_000003C8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPssIconSelect_000003D0(...);
extern "C" s32 sub_DllPssIconSelect_000003D8(...);

static inline void SetIcon(Unk_DllPssIconSelect_this_000013AC *self, s32 id) {
    s32 id_in = id;
    sub_DllPssIconSelect_000003C0(self->m_5C, 1, id_in, 0);
    sub_DllPssIconSelect_000003D8(self->m_5C, 1, id, 1, 1);
}

extern "C" void sub_DllPssIconSelect_000014BC(Unk_DllPssIconSelect_this_000013AC *self, s32 arg1, s32 arg2) {
    u32 v = self->m_84;
    if (!(((u8) (self->m_78)) == 0)) {
        self->m_A2 = 1;
        if (((u8) (self->m_78)) == 1) {
            goto block_7;
        }
        sub_DllPssIconSelect_000003D0(self->m_9C, sub_DllPssIconSelect_00000198(v), self->m_84, 1, 1);
        SetIcon(self, 0x47);
        sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x23U, 0U);
        sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x72U, 1U);
        return;
    }
    if (sub_DllPssIconSelect_00000198(v) != 0xF0) {
        sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x1DU, 0U);
        { u32 k0 = 1U; u32 k1 = 0x21U; u32 k2 = 1U; sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, k0, k1, k2);
         }sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x72U, 0U);
        self->m_A0 = 0;
block_5:
        self->m_A1 = 1;
        sub_DllPssIconSelect_000003D0(self->m_98, sub_DllPssIconSelect_00000180(self->m_84), self->m_84, 0, 1);
        SetIcon(self, 0x48);
        sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x1FU, 0U);
        sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x74U, 1U);
        return;
    }
    self->m_A0 = 1;
    sub_DllPssIconSelect_000003D0(self->m_94, sub_DllPssIconSelect_00000198(self->m_84), self->m_84, 1, 1);
    SetIcon(self, 0x47);
    sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x1DU, 0U);
    sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x72U, 1U);
    sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x21U, 0U);
    goto block_5;
block_7:
    sub_DllPssIconSelect_000003D0(self->m_9C, sub_DllPssIconSelect_00000180(v), self->m_84, 0, 1);
    SetIcon(self, 0x47);
    sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x23U, 0U);
    sub_DllPssIconSelect_000003C8((u8 *) self->m_5C, 1U, 0x72U, 1U);
    return;
}
