//@flags: fpreg
//! DllBattle:0x00024E64 sub_DllBattle_00024E64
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


extern "C" s32 sub_DllBattle_000003A8(int, int, u8 *);
extern "C" s32 sub_DllBattle_0006AF1C(u8 *, u8 *, int);
extern "C" u32 sub_DllBattle_0006D004(...);
extern "C" s32 sub_DllBattle_0006E190(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattle_0006F304(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattle_0007132C(...);
extern "C" s32 sub_DllBattle_00071F78(s32, int, u8, int);
extern "C" u8 *sub_DllBattle_00076BF0(...);
extern "C" s32 sub_DllBattle_0007969C(s32, s32, u32);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);










extern s32 sub_DllBattle_00000440;

//! DllBattle:0x00024E64 sub_DllBattle_00024E64
extern "C" u8 data_DllBattle_000010E8[];
extern "C" u8 data_DllBattle_000010E0[];
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000010E0(...);
extern "C" int sub_DllBattle_000010E8(...);
extern int data_DllBattle_000010DC;
extern "C" s32 sub_DllBattle_00024E64(s32 arg2, u8 *arg0, s32 *arg1) {
    u8 * h6 = arg0;
    uint uVar4;
    s32*arg1_c;
    s32*arg1_c29;
    u8 *spC;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r6;
    s32 var_r6_2;
    u32 var_r1;
    u8 temp_fp;
    u8 temp_r0_4;
    s8 temp_r4;
    u8 temp_r2;
    u8 temp_r2_c;
    u8 temp_ip;
    u8 temp_ip_c;
    u8 var_r4;
    u8 var_r5;
    u8 var_sb;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_3_c;
    u32 temp_r0;
    s32 teq;
    u8*a_75;
    u8*a_84;
    u8 *arg0_10c0;
    u8 var_r5_t80;
    arg1_c = arg1;
    u8 sp4[8];
    arg1_c29 = arg1_c;
    temp_r0 = sub_DllBattle_0006D004(M2C_FIELD(arg2, s32 *, 4), sub_DllBattle_0007969C(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (u32) (*arg1_c29 << 0x13) >> 0x1B) | 0x800, &spC);
    s32 h13 = (s32)((s64) temp_r0);
    var_r4 = 0;
    var_sb = 0;
    if (!(h13 <= (s32)0)) {
        for (;;) {
            if ((temp_r0_2 = sub_DllBattle_00076BF0(M2C_FIELD(h6, s32 *, 8), *(&spC + var_r4))) != 0) {
                u8 * h12 = temp_r0_2;
                if (sub_DllBattle_0007A934(h12, 0xD) == 0) {
                    uVar4 = 0;
                } else {
                    var_r0 = 0;
                }
                if ((teq = (var_r0) ^ 1, teq == 0)) {
                    goto block_9;
                }
                *(sp4 + var_sb) = M2C_FIELD(h12, u8 *, 0x19);
                var_sb += 1;
            }
block_9:;
            var_r4 += 1;
            u8 h7 = var_r4;
            if (!((u32) h7 < temp_r0)) {
                break;
            }
        }
    }
    var_r5 = 0;
    if (!((u32) var_sb <= 0U)) {
        spC = arg0 + 0x1000;
        temp_r4 = *(sp4 + var_r5);
        bool h8 = !((u32) temp_r4 < 0x18U);
        temp_r6 = M2C_FIELD(arg0, s32 *, 8);
        if (h8) {
            sub_DllBattle_000003A8(0, 0, temp_r0_2);
        }
        temp_r4_2 = (u8 *) (temp_r6 + (temp_r4 * 4));
        if (M2C_FIELD(temp_r4_2, u8 **, 0x84) == 0) {
            s32 h2 = 0;
            a_75 = temp_r0_2;
            a_84 = a_75;
            sub_DllBattle_000003A8(h2, 0, a_84);
        }
        temp_r4_3 = M2C_FIELD(temp_r4_2, u8 **, 0x84);
        temp_r4_3_c = temp_r4_3;
        var_r6 = 0;
        temp_r2 = M2C_FIELD(temp_r4_3_c, u8 *, 0x169);
        temp_r2_c = temp_r2;
        s32 h0 = 3;
        u8 * h1 = arg0;
        u8 * h3 = temp_r4_3_c;
        u8 * h9 = arg0;
        if (temp_r2_c & 8) {
            temp_fp = M2C_FIELD(temp_r4_3_c, u8 *, 0x19);
            M2C_FIELD((temp_r4_3_c + 0x100), s8 *, 0x69) = (s8) (temp_r2 & ~8);
            var_r6_2 = 0;
            if (M2C_FIELD(temp_r4_3_c, s32 *, 0xA0) & 7) {
                var_r6_2 = 1;
            }
            temp_r6 = M2C_FIELD(h9, s32 *, 0xC);
            sub_DllBattle_00071F78(temp_r6, 0x1C, M2C_FIELD(h3, u8 *, 0x19), 3);
            if (M2C_FIELD(temp_r4_3_c, s32 *, 0x84) & 7) {
                sub_DllBattle_0006F304(h9, temp_r4_3_c, 0x1A, 0);
            }
            sub_DllBattle_00071F78(M2C_FIELD(h9, s32 *, 0xC), 0x38, temp_fp, 0);
            if (var_r6_2 == 0) {
                u32 h11 = 0U;
                s32 h4 = 1;
                temp_ip = M2C_FIELD(spC, u8 *, 0x8C);
                temp_ip_c = temp_ip;
                var_r1 = 0;
                if ((u32) temp_ip_c <= h11) {
                    goto block_30;
                }
                goto loop_26;
block_25:;
                if (h0 != 0) {
loop_26:;
                    arg0_10c0 = h9 + 0x10C0;
                    if ((M2C_FIELD((arg0_10c0 + (var_r1 * 0x10)), s32 *, 0x0) & 0xF) == 8) {
                        goto block_40;
                    }
                }
                if (M2C_FIELD(M2C_FIELD((h9 + (var_r1 * 0x10)), u8 **, 0x10BC), u8 *, 0x19) != temp_fp) {
                    goto block_40;
                }
                if ((temp_r0_3 = h9 + ((u32)var_r1 * 0x10) + 0x1000 + 0xBC) == 0) {
                    goto block_30;
                }
                M2C_FIELD(temp_r0_3, s8 *, 0xD) = h4;
            }
block_30:;
            if ((temp_r0_4 = M2C_FIELD(temp_r4_3_c, u8 *, 0x171)) != 0) {
                if ((u32) (u8) (temp_r0_4 - 1) >= 0x18U) {
                    goto block_33;
                }
                sub_DllBattle_0006E190(h1, temp_r4_3_c, 0, 1);
            }
block_33:;
            var_r6 = 1;
        }
        if (sub_DllBattle_0006AF1C(h9, temp_r4_3_c, 1) != 0) {
            var_r6 = 1;
        }
        u8 * h10 = temp_r4_3_c;
        if (M2C_FIELD(h10, s32 *, 0x94) & 7) {
            sub_DllBattle_0006F304(h9, h10, 0x1E, 0);
            var_r6 = 1;
        }
        if (M2C_FIELD(h10, s32 *, 0x9C) & 7) {
            sub_DllBattle_0006F304(h9, h10, 0x20, 0);
            goto block_43;
block_40:;
            var_r1 += 1;
            if ((u32) temp_ip > var_r1) {
                goto block_25;
            }
            goto block_30;
        }
        if (var_r6 != 0) {
block_43:;
            var_r5_t80 = var_r5;
            sub_DllBattle_0007132C(M2C_FIELD(h9, s32 *, 0xC), 0x6A, 0x441, *(sp4 + var_r5_t80), 0xFFFF0000);
            var_r5 += 1;
        }
        while ((u32) var_r5 < (u32) var_sb) {
        }
    }
    return 1;
}
