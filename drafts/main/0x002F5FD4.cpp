//@flags: O2
//! 0x002F5FD4 sub_main_002F5FD4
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


extern "C" s32 sub_main_00183FA0(...);
extern "C" s32 sub_main_0031ABF0(s32);


extern s32 data_0061E0BC;

extern "C" void sub_main_002F5FD4(u8 *arg0, u8 *arg1) {
    u8 *base_2;
    u8 *arg1_s;
    u8 *arg0_c;
    s32 temp_ip;
    s32 temp_ip_c;
    s32 temp_r2;
    s32 temp_r3_2;
    s32 temp_r6;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r8;
    s8 var_r1;
    u8 *temp_r0;
    u8 *fe;
    u8 *fe2;
    u8 *f84;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2_2;
    u8 *var_r0;
    u8 *var_r7;
    u8 *base;
    s32 i;
    arg1_s = arg1;
    arg0_c = arg0;
    var_r0 = 0;
    f84 = arg1 + 0x84;
    temp_r2 = M2C_FIELD(f84, s32 *, 0);
    if (temp_r2 != 0) {
        var_r7 = f84 + temp_r2;
    } else {
        var_r7 = 0;
    }
    temp_r1 = M2C_FIELD(arg0_c, u8 **, 8);
    var_r8 = 0;
    var_r2 = 0;
    temp_r6 = ((s32) M2C_FIELD(arg1_s, s32 *, 0x10) >> 0x1F) + 1;
    if (temp_r1 != 0) {
        if (temp_r6 == (((s32) M2C_FIELD(temp_r1, s32 *, 0x10) >> 0x1F) + 1)) {
            var_r2 = 1;
        }
        if ((M2C_FIELD(temp_r1, s32 *, 0x84)) != 0) {
            var_r0 = (M2C_FIELD(temp_r1, s32 *, 0x84)) + (temp_r1 + 0x84);
        }
        if (var_r7 == var_r0) {
            var_r8 = 1;
        }
        if (var_r2 == 0) {
            goto block_11;
        }
    } else {
block_11:
        sub_main_0031ABF0(temp_r6);
        if (temp_r6 != 0) {
            var_r1 = 2;
        } else {
            var_r1 = 1;
        }
        { s8 *at = &M2C_FIELD(arg0_c, s8 *, 0x10); *at  = var_r1;
         }M2C_FIELD(arg0_c, s32 *, 0x44) = temp_r6;
    }
    if (var_r8 == 0) {
        temp_r8 = M2C_FIELD((var_r7 + 0x38), s32 *, 4);
        sub_main_00183FA0(data_0061E0BC, M2C_FIELD(var_r7, s32 *, 0x38), temp_r8);
        data_0061E0BC += temp_r8 & ~3;
    }
    temp_r8_2 = M2C_FIELD((arg1_s + 0x7C), s32 *, 4);
    sub_main_00183FA0(data_0061E0BC, M2C_FIELD(arg1_s, s32 *, 0x7C));
    var_r2_2 = 0;
    data_0061E0BC += temp_r8_2 & ~3;
    temp_r3_2 = M2C_FIELD(var_r7, s32 *, 0x40);
    temp_r0 = M2C_FIELD((temp_r3_2 + (M2C_FIELD(arg1_s, s32 *, 0xC) * 4)), u8 **, 8);
    base = temp_r0 + M2C_FIELD(temp_r0, s32 *, 0x18);
    var_r0_2 = 0;
    for (i = 0; i < M2C_FIELD(temp_r0, s32 *, 0x1C); i++) {
        temp_r1_2 = base + i * 20;
        fe = temp_r1_2 + 4;
        if (M2C_FIELD(temp_r1_2, u16 *, 0) == 0) {
            var_r2_2 |= (M2C_FIELD(fe, s32 *, 0) & 1) << M2C_FIELD(temp_r1_2, u16 *, 2);
        }
        var_r0_2 += 1;
    }
    M2C_FIELD(arg0_c, s32 *, 0x14) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x14) | var_r2_2);
    if (temp_r6 != 0) {
        var_r1_2 = 0;
        base_2 = M2C_FIELD((temp_r3_2 + (M2C_FIELD(arg1_s, s32 *, 0x10) * 4)), u8 **, 8) + M2C_FIELD(M2C_FIELD((temp_r3_2 + (M2C_FIELD(arg1_s, s32 *, 0x10) * 4)), u8 **, 8), s32 *, 0x18);
        temp_ip = M2C_FIELD(M2C_FIELD((temp_r3_2 + (M2C_FIELD(arg1_s, s32 *, 0x10) * 4)), u8 **, 8), s32 *, 0x1C);
        temp_ip_c = temp_ip;
        var_r0_3 = 0;
        while (temp_ip_c > var_r0_3) {
            temp_r2_2 = M2C_FIELD(M2C_FIELD((temp_r3_2 + (M2C_FIELD(arg1_s, s32 *, 0x10) * 4)), u8 **, 8), s32 *, 0x18) + M2C_FIELD((temp_r3_2 + (M2C_FIELD(arg1_s, s32 *, 0x10) * 4)), u8 **, 8) + (var_r0_3 * 0x14);
            fe2 = temp_r2_2 + 4;
            if (M2C_FIELD(temp_r2_2, u16 *, 0) == 0) {
                var_r1_2 |= (M2C_FIELD(fe2, s32 *, 0) & 1) << M2C_FIELD(temp_r2_2, u16 *, 2);
            }
            var_r0_3 += 1;
        }
        M2C_FIELD(arg0_c, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x2C) | var_r1_2);
    }
    M2C_FIELD(arg0_c, u8 **, 8) = arg1_s;
}
