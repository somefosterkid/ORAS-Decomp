//@flags: O2
//! DllBattleMatch:0x00007764 sub_DllBattleMatch_00007764
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattleMatch/Unk_DllBattleMatch_flow_00009B68_A0.h"
#include "DllBattleMatch/Unk_DllBattleMatch_this_00007130.h"
#include "Unk_main_vtable_005E1930.h"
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


extern "C" u8 *sub_DllBattleMatch_0000023C(...);
extern "C" void sub_DllBattleMatch_00000314(void* a, void* b, u32 c, u32 d);
extern "C" s32 sub_DllBattleMatch_00000404(...);
extern "C" void sub_DllBattleMatch_0000EA74(Unk_DllBattleMatch_flow_00009B68_A0 *self, Unk_main_vtable_005E1930 *);


extern "C" void sub_DllBattleMatch_00007764(Unk_DllBattleMatch_this_00007130 *self) {
    u8 var_r0;

    s32 *ptr0 = M2C_FIELD(self->m_4, s32 **, 0x1C);
    if (!(sub_DllBattleMatch_00000404(*ptr0 + 0x3800 + 0x194, self->m_C) != 0)) {
        sub_DllBattleMatch_0000EA74((Unk_DllBattleMatch_flow_00009B68_A0 *) self, (Unk_main_vtable_005E1930 *)2);
        self->m_4A = 3;
        var_r0 = 0xB;
        if (self->m_48 == 0) {
block_2:
            self->m_48 = var_r0;
        }
    
    self->m_3C = 1;
    sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(self->m_5C), 0, 0x1BCU, 0U);
    self->m_38 = 0xD;
} else {
        self->m_4A = 2;
        var_r0 = 5;
        if (self->m_48 == 0) {
            goto block_2;
        }
    
    self->m_3C = 1;
    sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(self->m_5C), 0, 0x1BCU, 0U);
    self->m_38 = 0xD;
}}
