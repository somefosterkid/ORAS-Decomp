//! DllBattle:0x0006E310 sub_DllBattle_0006E310
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" s32 sub_DllBattle_0006F304(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattle_00071F78(s32, int, s32, u32);
extern "C" u8 sub_DllBattle_0007A85C(u8 *);



extern s32 data_DllBattle_000DB25F;

extern "C" void sub_DllBattle_0006E310(u8 * arg1, u8 * arg0) {
    u32 temp_r1;
    u32 var_r0_2;
    s32 temp_r1_2;
    u32 var_r0;
    u8 *temp_r5;
    int kHeld1 = 1;
    u8 * h1 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x84) & 7) {
        sub_DllBattle_0006F304(arg0, h1, 0x1A, 0);
        u8 *count = &M2C_FIELD(h1, u8 *, 0x167);
        (*count) = (u8) ((*count) | 8);
    }
    var_r0 = sub_DllBattle_0007A85C(h1);
    u8 * h4 = arg0;
    if (var_r0 != 0x12) {
        temp_r5 = h1 + 0x100 + 0x69;
loop_5:
        temp_r1 = var_r0 >> 3;
        u8 * temp_r5_in = temp_r5;
        s8 h2 = *(temp_r5_in + temp_r1);
        *(temp_r5_in + temp_r1) = (s16)(h2 & ~(kHeld1 << ((s16)var_r0 & 7)));
        u32 var_r0_t59 = var_r0;
        s32 arg2_0 = M2C_FIELD(h4, s32 *, 0xC);
        sub_DllBattle_00071F78(arg2_0, 0x1C, M2C_FIELD(h1, u8 *, 0x19), var_r0_t59);
        var_r0_2 = 0;
loop_6:
        temp_r1_2 = *((u8 *)&data_DllBattle_000DB25F + var_r0_2);
        u8 val = (u8) (kHeld1 << (temp_r1_2 & 7));
        u8 * h0 = (u8 *)&data_DllBattle_000DB25F;
        s32 h3 = temp_r1_2 >> 3;
        if ((*(h1 + 0x100 + 0x69 + (h3))) & val) {
            var_r0 = *(h0 + var_r0_2);
            if (var_r0 == 0x12) {
            } else {
                goto loop_5;
            }
        } else {
            var_r0_2 += 1;
            if (var_r0_2 >= 4U) {
                return;
            }
            goto loop_6;
        }
    }
}
