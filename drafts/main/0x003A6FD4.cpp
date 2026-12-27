//! 0x003A6FD4 sub_main_003A6FD4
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



static __forceinline bool Ask1(u16 *var_r0) {
    if (var_r0 == 0) {
        return true;
    }
    return false;
}

//! 0x003A6FD4 sub_main_003A6FD4
extern "C" void sub_main_003A6FD4(u8 *arg0, u32 *arg1) {
    u16 * h8;
    u8 * h13 = arg0;
    u8*arg0_c2 = h13;
    u8*arg0_c = arg0_c2;
    u8 * h7 = arg0_c;
    u8* arg0_c35 = h7;
    u8* arg0_c79;
    int k1 = 1;
    u8 var_hi;
    s32 var_r2;
    s32 var_r2_c2;
    s32 var_r2_c;
    u16 *var_r0;
    u16 temp_r2;
    u16 *var_r2_2;
    u16 temp_ip;
    u16 temp_ip_2;
    u16 temp_r6;
    s32 var_ip;
    u16 var_ip_3;
    u16 var_ip_4;
    u16 var_r6;
    u32 var_ip_2;
    s32 var_ip_5;
    u32 temp_ip_3;
    arg0_c79 = arg0_c35;
    var_r2 = M2C_FIELD(arg0_c79, s32 *, 0x34);
    u8 *temp_r8;
    var_r2_c2 = var_r2;
    u8 * h0 = M2C_FIELD(h13, u8 **, 8);
    u8 *temp_r4;
    var_r2 = M2C_FIELD(h13, s32 *, 0x34);
    var_r2_c = var_r2;
    u16 * h12 = M2C_FIELD(h0, u16 **, 4);
    var_r0 = h12;
    if (var_r2_c != 0) {
        var_ip = *var_r0;
        if (var_ip != 0) {
loop_2:
            s32 h14 = (temp_ip = var_ip) != 0xA;
            if (h14) {
                if (temp_ip != 0x10) {
                    var_r0 = (u16 *)((u8 *)(var_r0) + 2);
                } else {
                    u32 h2 = M2C_FIELD(var_r0, u16 *, 2) + 2;
                    var_r0 += (h2) * 1;
                }
                goto block_10;
            }
            u8 * h11 = (u8 *)(var_r0) + 2;
            var_r2_c -= 1;
            var_r0 = (u16 *)(h11);
            if (var_r2_c != 0) {
block_10:
                u16 h17 = *var_r0;
                var_ip = h17;
                if (var_ip == 0) {
                    if (var_r2_c != 0) {
                        goto block_12;
                    }
                } else {
                    goto loop_2;
                }
            }
        } else {
block_12:
            var_r0 = 0;
        }
    }
    var_ip_2 = 0;
    h8 = var_r0;
    u16 * h16 = h8;
    if (!Ask1(var_r0)) {
        u16 * var_r0_t3 = h16;
        u8 * h3 = arg0_c79;
        u8 * h19 = (u8 *)(var_r0_t3);
        if (M2C_FIELD((var_r2_2 = (u16 *)(h19 + (M2C_FIELD(arg0_c79, u32 *, 0x30) * 2))), u16 *, 0) != 0x10) {
            s32 h6 = 0;
            M2C_FIELD(h13, s8 *, 0x3D) = 0;
            temp_ip_2 = M2C_FIELD(var_r2_2, u16 *, h6);
            if ((temp_ip_2 != h6) && (temp_ip_2 != 0xA)) {
                var_r2_2 = (u16 *)((u8 *)(var_r2_2) + 2);
            }
        } else {
            u32 h10 = 0U;
            s32 h9 = 0;
            M2C_FIELD(h3, s8 *, 0x3D) = k1;
            temp_r4 = arg0_c79 + 0x40;
            if (M2C_FIELD(var_r2_2, u16 *, h9) == 0x10) {
                u16 h4 = M2C_FIELD(var_r2_2, u16 *, 4);
                u16 h18 = h4;
                u16 h20 = h18;
                var_ip_3 = h20;
            } else {
                var_ip_3 = 0;
            }
            M2C_FIELD(temp_r4, u16 *, 0) = var_ip_3;
            if ((M2C_FIELD(var_r2_2, u16 *, 0) == 0x10) && (temp_ip_3 = M2C_FIELD(var_r2_2, u16 *, 2) - 1, (temp_ip_3 < 0xFU))) {
                var_ip_4 = (u16) temp_ip_3;
            } else {
                var_ip_4 = 0;
            }
            var_ip_5 = 0;
            M2C_FIELD(temp_r4, u32 *, 4) = (u32) var_ip_4;
            if ((u32) var_ip_4 > 0x10U) {
                var_ip_4 = 0x10;
                M2C_FIELD(temp_r4, u32 *, 4) = 0x10U;
            }
            if ((u32) var_ip_4 > h10) {
                do {
                    if (M2C_FIELD(var_r2_2, u16 *, 0) == 0x10) {
                        temp_r6 = M2C_FIELD(var_r2_2, u16 *, 2);
                        if (!((u32) temp_r6 > 0x10U)) {
                            var_hi = (u32) temp_r6 > 0U;
                            if (temp_r6 != 0) {
                                u32 h1 = temp_r6 - 1;
                                var_hi = (u32) (h1) > var_ip_5;
                            }
                            if (var_hi) {
                                var_r6 = M2C_FIELD(((u16 *)((u8 *)(var_r2_2) + (var_ip_5 * 2))), u16 *, 6);
                            } else {
                                goto block_36;
                            }
                        }
                    } else {
block_36:
                        var_r6 = 0;
                    }
                    temp_r8 = temp_r4 + (var_ip_5 * 2);
                    var_ip_5 += 1;
                    M2C_FIELD(temp_r8, u16 *, 8) = var_r6;
                } while ((u32) M2C_FIELD(temp_r4, u32 *, 4) > var_ip_5);
            }
            if (M2C_FIELD(var_r2_2, u16 *, 0) == 0x10) {
                s32 h5 = 2;
                var_r2_2 = (u16 *)((u8 *)(var_r2_2) + (M2C_FIELD(var_r2_2, u16 *, 2) + h5) * 2);
            }
        }
        temp_r2 = *var_r2_2;
        var_ip_2 = (u32) ((u8 *)var_r2_2 - (u8 *)var_r0) >> 1;
        if (temp_r2 == 0) {
            u8 * h15 = arg0_c79;
            M2C_FIELD(h15, s8 *, 0x3C) = k1;
        } else if (temp_r2 == 0xA) {
            M2C_FIELD(arg0_c79, s32 *, 0x34) = (s32) (M2C_FIELD(arg0_c79, s32 *, 0x34) + 1);
            M2C_FIELD(arg0_c79, u32 *, 0x30) = 0U;
            M2C_FIELD(arg0_c79, s8 *, 0x3C) = k1;
        } else {
            M2C_FIELD(h13, u32 *, 0x30) = var_ip_2;
            M2C_FIELD(h13, s8 *, 0x3C) = 0;
        }
    }
    *arg1 = var_ip_2;
}
