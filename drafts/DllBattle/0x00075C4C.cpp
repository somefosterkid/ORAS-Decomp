//! DllBattle:0x00075C4C sub_DllBattle_00075C4C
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllBattle_000003A8(...);

//! DllBattle:0x00075C4C sub_DllBattle_00075C4C
extern "C" s32 sub_DllBattle_00075C4C(s32 arg2, u32 arg1, s32 arg0, s32 unused) {
    u32 arg1_c = arg1;
    s32 arg0_c = arg0;
    s32 arg2_c53;
    s32 temp_r3;
    u32 temp_r0;
    u32 temp_r0_c;
    u32 var_r1;
    u32 var_r2;
    u8 *temp_r7;
    if (arg1_c >= 0xBU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    arg2_c53 = arg2;
    if (arg1_c < 0xBU) {
        s32 arg2_c = arg2;
        temp_r7 = (u8 *) (arg0_c + (arg1_c * 4));
        if (M2C_FIELD(temp_r7, s32 *, 0x274) != 0) {
            {
                temp_r0 = M2C_FIELD(temp_r7, u32 *, 0x248);
                temp_r0_c = temp_r0;
            }
            if (temp_r0_c < 0xAU) {
                temp_r3 = arg0_c + (arg1_c * 0x28);
                if (temp_r0_c != 0) {
                    var_r1 = temp_r0_c & 1;
                    var_r2 = 0;
                    if ((s32)var_r1 > (s32)0U) {
loop_7:
                        if (M2C_FIELD((temp_r3 + (var_r2 * 4)), s32 *, 0x90) != arg2_c53) {
                            var_r2 += 1;
                            if (var_r1 <= var_r2) {
                                goto block_9;
                            }
                            goto loop_7;
                        }
                        goto dupret_r0;
                    }
block_9:
                    if (temp_r0_c > var_r1) {
                        do {
                            if (M2C_FIELD(((u8 *) (temp_r3 + (var_r1 * 4))), s32 *, 0x90) == arg2_c53) {
                                return 0;
                            }
                            if (M2C_FIELD(((u8 *) (temp_r3 + (var_r1 * 4))), s32 *, 0x94) == arg2_c53) {
                                return 0;
                            }
                            var_r1 += 2;
                        } while (temp_r0_c > var_r1);
                    }
                    /* Duplicate return node #15. Try simplifying control flow for better match */
                    { s32 *at_0 = &M2C_FIELD((temp_r3 + (temp_r0_c * 4)), s32 *, 0x90); *at_0 = arg2_c53; }
                    M2C_FIELD(temp_r7, u32 *, 0x248) = (u32) (temp_r0_c + 1);
                    return 1;
                }
                M2C_FIELD((temp_r3 + (temp_r0_c * 4)), s32 *, 0x90) = arg2_c;
                M2C_FIELD(temp_r7, u32 *, 0x248) = (u32) (temp_r0_c + 1);
                return 1;
            }
        }
        goto dupret_r0;
    }
    sub_DllBattle_000003A8(0, 0, 0);
dupret_r0:
    return 0;
}
