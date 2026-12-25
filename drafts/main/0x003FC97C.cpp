//! 0x003FC97C sub_main_003FC97C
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 *sub_main_003AB088(...);

extern s32 data_005886A4;

static __forceinline s32 * Step1(s32 &temp_sl, u8 * &temp_r2, u8 *temp_r5) {
    s32 *temp_r0;
    temp_r2 = temp_r5 + 4;
                if (M2C_FIELD(temp_r5, s32 *, 4) != 0) {
                    M2C_FIELD(temp_r2, s32 *, 0x20) = (s32) M2C_FIELD(temp_r2, s32 *, 0x24);
                    M2C_FIELD((temp_r2 + 0x20), s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 0x2C);
                }
                {
                    s32 *at = &M2C_FIELD(temp_r5, s32 *, 0x88);
                    *at = 0;
                }
                M2C_FIELD(temp_r5, s16 *, 0x8C) = 0;
                temp_sl = M2C_FIELD(temp_r5, s32 *, 0x98);
                temp_r0 = sub_main_003AB088(temp_r5, &data_005886A4);
    return temp_r0;
}
extern "C" void sub_main_003FC97C(u8 *arg0) {
    s32 *temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2_2;
    s32 temp_sl;
    s32 var_r1_2;
    s32 var_r4;
    u32 var_r1;
    u32 var_r1_3;
    u8 *temp_ip;
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *var_r0;
    var_r4 = 0;
    do {
        temp_r5 = M2C_FIELD((arg0 + (var_r4 * 4)), u8 **, 0xC);
        if (temp_r5 != 0) {
            temp_r1 = M2C_FIELD(temp_r5, s32 *, 0xA4);
            if (M2C_FIELD(temp_r5, s32 *, 0x98) != temp_r1) {
                u8 *part = temp_r5 + 0x98;
                M2C_FIELD(part, s32 *, 0x0) = temp_r1;
                M2C_FIELD(part, s8 *, 0x8) = 0;
                M2C_FIELD(part, s8 *, 0x9) = 0;
                if ((temp_r0 = Step1(temp_sl, temp_r2, temp_r5)) != 0) {
                    *temp_r0 = temp_sl;
                }
                temp_ip = M2C_FIELD(arg0, u8 **, 4);
                s32 key = M2C_FIELD(temp_r5, s32 *, 0x94);
                var_r1 = 0;
loop_8:
                if ((*(M2C_FIELD(temp_ip, u8 **, 0x14) + ((var_r1 * 6) + 5)) == 1) && (*(u16 *)(M2C_FIELD(temp_ip, u8 **, 0x14) + (var_r1 * 6)) == M2C_FIELD(temp_r5, s32 *, 0x94))) {
                    var_r1_2 = var_r1 * 3;
                    goto block_23;
                }
                if ((*(M2C_FIELD(temp_ip, u8 **, 0x14) + ((var_r1 * 6) + 0xB)) == 1) && (*(u16 *)(M2C_FIELD(temp_ip, u8 **, 0x14) + ((var_r1 * 6) + 6)) == M2C_FIELD(temp_r5, s32 *, 0x94))) {
                    var_r0 = (u8 *) ((M2C_FIELD(temp_ip, s32 *, 0x14)) + ((var_r1 * 6) + 6));
                } else {
                    var_r1 += 2;
                    if (var_r1 >= 8U) {
                        var_r1_3 = 0;
loop_16:
                        if (*(M2C_FIELD(temp_ip, u8 **, 0x14) + ((var_r1_3 * 6) + 5)) == 0) {
                            var_r1_2 = var_r1_3 * 3;
                            *(M2C_FIELD(temp_ip, u8 **, 0x14) + ((var_r1_3 * 6) + 5)) = 1;
                            *(u16 *)(M2C_FIELD(temp_ip, u8 **, 0x14) + (var_r1_3 * 6)) = (u16)key;
block_23:
                            var_r0 = M2C_FIELD(temp_ip, u8 * *, 0x14) + (var_r1_2 * 2);
                        } else {
                            var_r1_3 += 1;
                            if (var_r1_3 >= 8U) {
                                var_r0 = 0;
                                sub_00126174(0, 0, 0);
                            } else {
                                goto loop_16;
                            }
                        }
                    } else {
                        goto loop_8;
                    }
                }
                M2C_FIELD(var_r0, s16 *, 2) = (s16) M2C_FIELD(temp_r5, s32 *, 0x98);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 8);
}
