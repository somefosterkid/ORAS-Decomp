//@flags: fpreg
//! 0x002D4FB4 sub_main_002D4FB4
// fuzzy twin of 0x002D4EB0 sub_main_002D4EB0 (tools/g6/fuzzytwin.py, similarity 0.393)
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



//! 0x002D4FB4 sub_main_002D4FB4
extern "C" void sub_main_002D4FB4(u8 *arg0, s32 arg1, s32 arg2) {
    int k33 ;
    k33 = 4;
    s32 temp_ip_3;
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r7_2;
    s32 var_lr;
    s32 var_r2;
    s32 var_r3_c;
    s32 var_r3;
    s32 var_r4;
    u8 temp_ip_2_c;
    u16 temp_ip_2;
    u8 temp_r6;
    u8 temp_r6_c;
    u8 temp_r7;
    u8 *temp_ip;
    u8 *temp_r6_2;

    var_lr = 0;
    s32 arg1_t40 = arg1;
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x14) + (((arg2 * M2C_FIELD(arg0, s32 *, 0x38)) + arg1_t40) * 4);
    temp_r5_c = temp_r5;
loop_1:
    if ((s32) (arg2 + var_lr) < (s32) M2C_FIELD(arg0, u16 *, 0x1A)) {
        var_r2 = 0;
        var_r4 = var_lr * 8;
        var_r3 = M2C_FIELD(arg0, s32 *, 0x38) * var_lr;
        var_r3_c = var_r3;
loop_3:
        if ((s32) (arg1 + var_r2) < (s32) M2C_FIELD(arg0, u16 *, 0x18)) {
            temp_ip = arg0 + var_r4;
            temp_r7 = M2C_FIELD(temp_ip, u8 *, 0x380);
            temp_r6 = M2C_FIELD(temp_ip, u8 *, 0x3C0);
            temp_r6_c = temp_r6;
            temp_ip_2 = M2C_FIELD(temp_ip, u8 *, 0x400);
            temp_ip_2_c = temp_ip_2;
            *(s32 *)(temp_r5_c + (var_r3_c * k33)) = 0xFF;
            temp_r7_2 = __usat(temp_ip_2_c + ((s32) ((temp_r7 * 0xFFFFD3F3) + (temp_r6_c * 0xA497) + 0x43FB00) >> 0xF), 8);
            temp_r6_2 = (u8 *) (temp_r5_c + (var_r3_c * 4));
            temp_ip_3 = __usat(temp_ip_2_c + ((s32) (((temp_r6_c * 0x59BB) - 0x2C8000) - 0x3D80) >> 0xE), 8);
            M2C_FIELD(temp_r6_2, s8 *, 1) = (s8) __usat(temp_ip_2_c + ((s32) (((temp_r7 * 0x7169) - 0x388000) - 0x1480) >> 0xE), 8);
            var_r2 += 1;
            M2C_FIELD(temp_r6_2, s8 *, 2) = (s8) temp_r7_2;
            var_r4 += 1;
            var_r3_c  = var_r3_c + (1);
            M2C_FIELD(temp_r6_2, s8 *, 3) = (s8) temp_ip_3;
            if (var_r2 < 8) {
                goto loop_3;
            }
        }
        var_lr += 1;
        if (var_lr < 8) {
            goto loop_1;
        }
    }
}