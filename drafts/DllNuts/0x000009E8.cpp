//@flags: fpreg
//! DllNuts:0x000009E8 sub_DllNuts_000009E8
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


extern "C" s32 sub_DllNuts_00000180(...);
extern "C" s32 sub_DllNuts_00000750(u8 *, s32, s32, s32);
extern "C" s32 sub_DllNuts_00000E34(u8 *, s32, s32);



extern s32 data_DllNuts_00009048;
extern s32 data_DllNuts_0000CE28;
extern s32 data_DllNuts_00010D38;

static __forceinline bool Ask2(s32 var_r6) {
    if (var_r6 == -1) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(s32 var_r6) {
    if (Ask2(var_r6)) {
        return true;
    }
    return false;
}

extern "C" void sub_DllNuts_000009E8(u8 *arg0, s32 arg1, s32 arg2) {
    s8 *count;
    u8 *temp_ip_in;
    s32 *g_4;
    u8 *g_10;
    s8 temp_r0;
    s8 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r2_2;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_ip;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    u8 *temp_ip;
    s32 *temp_r2;
    u8 *temp_r5;
    u8 * h10 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x4C);
    u8 *temp_r7;
    if (!((s32) M2C_FIELD(h10, s32 *, 4) < 0) && M2C_FIELD(arg0, s32 *, 0xA4) == -1) {
        var_r0 = 0;
        var_r2 = M2C_FIELD(arg0, s32 *, 0x98);
        if (M2C_FIELD(arg0, u8 *, 0x10) == 1) {
            var_r0 = 1;
        }
        if (M2C_FIELD(arg0, u8 *, 0x2C) == 1) {
            var_r0 += 1;
        }
        if (M2C_FIELD(arg0, u8 *, 0x48) == 1) {
            var_r0 += 1;
        }
        if ((M2C_FIELD(arg0, s32 *, 4)) == 3) {
            var_r2 = *((s32 *)((u8 *)(&data_DllNuts_0000CE28) + (M2C_FIELD(arg0, s32 *, 0x9C) * 4)));
        }
        if (!((s32) M2C_FIELD((((s32 *)((u8 *)&data_DllNuts_00009048 + ((M2C_FIELD(arg0, s32 *, 4)) * 0xF78) + (var_r2 * 0x2C)))), s32 *, 4) <= var_r0)) {
            for (;;) {
                temp_r0 = sub_DllNuts_00000180(3);
                s32 h1 = 0x9C;
                s32 h8 = (u8)temp_r0;
                if (M2C_FIELD((arg0 + ((s8)h8 * 0x1C)), u8 *, 0x10) == 0 && temp_r0 != -1) {
                    temp_r7 = arg0 + (temp_r0 * 0x1C);
                    count = &M2C_FIELD(temp_r7, s8 *, 0x10);
                    if ((*count) == 0) {
                        s32 h2 = M2C_FIELD(arg0, s32 *, 4);
                        s32 h4 = M2C_FIELD(arg0, s32 *, 4);
                        s32 h7 = M2C_FIELD(arg0, s32 *, 4);
                        u32 h12 = M2C_FIELD(arg0, s32 *, 0xA0) + 1;
                        temp_r6 = h12;
                        M2C_FIELD(arg0, s32 *, 0xA0) = temp_r6;
                        var_r2_2 = M2C_FIELD(arg0, s32 *, 0x98);
                        var_ip = var_r2_2;
                        if ((h7) == 3) {
                            var_ip = *((s32 *)((u8 *)(&data_DllNuts_0000CE28) + (M2C_FIELD(arg0, s32 *, h1) * 4)));
                        }
                        u8 * h6 = (u8 *)(&data_DllNuts_00009048) + ((h4) * 0xF78);
                        temp_r5 = (u8 *)((s32 *)(h6));
                        temp_ip = temp_r5 + (var_ip * 0x2C);
                        temp_ip_in = temp_ip;
                        if (M2C_FIELD(temp_ip_in, s32 *, 4) == temp_r6) {
                            M2C_FIELD(arg0, s32 *, 0xA8) = temp_r0;
                        }
                        if ((h2) == 3) {
                            var_r2_2 = *((s32 *)((u8 *)(&data_DllNuts_0000CE28) + (M2C_FIELD(arg0, s32 *, 0x9C) * 4)));
                        }
                        var_r0_2 = M2C_FIELD(arg0, s32 *, 0xB0);
                        {
                            s32 *at_2 = &M2C_FIELD(arg0, s32 *, 0xB0);
                            *at_2 = (s32) (var_r0_2 - M2C_FIELD((temp_r5 + (var_r2_2 * 0x2C)), s32 *, 0x24));
                        }
                        temp_r2 = ((s32 *)((u8 *)&data_DllNuts_00009048 + (M2C_FIELD(arg0, s32 *, 4) * 0xF78) + (var_r2_2 * 0x2C)));
                        temp_r5_2 = M2C_FIELD(temp_r2, s32 *, 0x20);
                        temp_r6_2 = M2C_FIELD(temp_r2, s32 *, 0x1C);
                        if (!(var_r0_2 >= temp_r5_2)) {
                            var_r0_2 = temp_r5_2;
                        } else if (!(temp_r6_2 >= var_r0_2)) {
                            var_r0_2 = temp_r6_2;
                        }
                        var_r6 = -1;
                        if (M2C_FIELD(temp_r7, u8 *, 0x1C) == 1) {
                            var_r0_2 = M2C_FIELD(temp_r2, s32 *, 0x28);
                        }
                        if (!((s32) M2C_FIELD(temp_r2, s32 *, 4) < (s32) M2C_FIELD(arg0, s32 *, 0xA0))) {
                            var_r0_2 = 0xF;
                        }
                        s32 h3 = (s32) M2C_FIELD(temp_ip, s32 *, 8);
                        M2C_FIELD(temp_r7, s32 *, 0x18) = var_r0_2;
                        if (!((s32) M2C_FIELD(arg0, s32 *, 0xA0) < h3)) {
                            M2C_FIELD(arg0, s32 *, 0xA4) = temp_r0;
                        }
                        for (;;) {
                            var_r5 = 0;
                            temp_r0_3 = sub_DllNuts_00000180(*((s32 *)((u8 *)(&data_DllNuts_00010D38) + (M2C_FIELD(arg0, s32 *, 4) * 0x7C))));
                            if (M2C_FIELD(arg0, u8 *, 0x10) == 1 && M2C_FIELD(arg0, s32 *, 8) == temp_r0_3) {
                                var_r5 = 1;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x2C) == 1 && M2C_FIELD(arg0, s32 *, 0x24) == temp_r0_3) {
                                var_r5 = 1;
                            }
                            if (M2C_FIELD(arg0, u8 *, 0x48) != 1 || M2C_FIELD(arg0, s32 *, 0x40) != temp_r0_3) {
                                if (var_r5 != 0) {
                                    continue;
                                }
                                var_r6 = temp_r0_3;
                            }
                            if (!(Ask1(var_r6))) {
                                M2C_FIELD(temp_r7, s32 *, 8) = var_r6;
                                (*(&M2C_FIELD(temp_r7, s8 *, 0x10))) = 1U;
                                break;
                            }
                        }
                    }
                    if (M2C_FIELD(arg0, s32 *, 0xA4) != -1) {
                        break;
                    }
                    u8 * h5 = &M2C_FIELD(arg0, u8 *, 0x10);
                    s32 * h11 = &M2C_FIELD(arg0, s32 *, 4);
                    var_r0_3 = 0;
                    g_4 = h11;
                    u32 h9 = *g_4;
                    temp_r2_2 = (h9);
                    g_10 = h5;
                    s8 h0 = *g_10;
                    if ((h0) == 1) {
                        var_r0_3 = 1;
                    }
                    if (M2C_FIELD(arg0, u8 *, 0x2C) == 1) {
                        var_r0_3 += 1;
                    }
                    u8 h13 = M2C_FIELD(arg0, u8 *, 0x48);
                    if (h13 == 1) {
                        var_r0_3 += 1;
                    }
                    var_r1 = M2C_FIELD(arg0, s32 *, 0x98);
                    if (temp_r2_2 == 3) {
                        var_r1 = *((s32 *)((u8 *)(&data_DllNuts_0000CE28) + (M2C_FIELD(arg0, s32 *, 0x9C) * 4)));
                    }
                    if (!((s32) M2C_FIELD((((s32 *)((u8 *)&data_DllNuts_00009048 + (temp_r2_2 * 0xF78) + (var_r1 * 0x2C)))), s32 *, 4) > var_r0_3)) {
                        break;
                    }
                }
            }
        }
    }
    var_r5_2 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r5_2 * 0x14)), u8 *, 0x6D) == 1) {
            sub_DllNuts_00000750(arg0, var_r5_2, arg1, arg2);
        } else if (M2C_FIELD((arg0 + (var_r5_2 * 0x1C)), u8 *, 0x10) == 1) {
            sub_DllNuts_00000E34(arg0, var_r5_2, arg1);
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 3);
}
