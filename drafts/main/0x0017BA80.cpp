//@flags: fpreg
//! 0x0017BA80 sub_main_0017BA80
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


extern "C" s32 sub_main_001677B8(...);
extern "C" s32 sub_main_00180250(...);
extern "C" f32 sub_main_00180454(s32);
extern "C" f32 sub_main_00180580(...);
extern "C" s32 sub_main_001805D8(s32, f32);
extern "C" s32 sub_main_001805FC(s32, f32);
extern "C" s32 sub_main_00180640(s32, f32);
extern "C" s32 sub_main_00180664(s32, u8, f32);
extern "C" s32 sub_main_001806CC(s32, f32);
extern "C" s32 sub_main_001807B8(s32, f32);
extern "C" s32 sub_main_001807DC(s32, u8, f32);
extern "C" s32 sub_main_00180818(f32);
extern "C" s32 sub_main_001808E8(...);
extern "C" s32 sub_main_00182064(...);
extern "C" f32 sub_main_0018228C(...);
extern "C" f32 sub_main_0018232C(...);
extern "C" s32 sub_main_0018CA18(...);
extern "C" s32 sub_main_0018CA80(...);
extern "C" s32 sub_main_0030093C(...);



















extern "C" void sub_main_0017BA80(u8 *arg0, s32 arg1) {
    s32 (*temp_r3)(u8 *, s32, s32);
    f32 temp_s0;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s20_c;
    f32 temp_s2;
    f32 var_s0;
    f32 var_s16;
    f32 var_s16_2;
    f32 var_s17;
    f32 var_s1;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r6;
    u16 temp_r2;
    int var_r1;
    u8 temp_r5;
    u8 var_r0;
    int var_r5_5;
    u8 *temp_r0;

    var_r6 = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x131) != 0) {
        temp_r0 = arg0 + 0x178;
        if (M2C_FIELD(arg0, u8 *, 0x130) != 0) {
            var_r6 = 0;
        }
        u16 hi = M2C_FIELD(temp_r0, u16 *, 2);
        if ((u32) (var_r1 = M2C_FIELD(temp_r0, u16 *, 4)) < (u32) hi) {
            var_r1 += 1;
            M2C_FIELD(temp_r0, u16 *, 4) = var_r1;
        }
        temp_r2 = var_r1;
        if ((u32) temp_r2 >= (u32) hi) {
            var_r0 = M2C_FIELD(temp_r0, u8 *, 1);
        } else {
            temp_r5 = M2C_FIELD(temp_r0, u8 *, 0);
            var_r0 = sub_main_0030093C((M2C_FIELD(temp_r0, u8 *, 1) - temp_r5) * temp_r2) + temp_r5;
        }
        temp_s2 = M2C_FIELD(arg0, f32 *, 0x198);
        temp_s17 = (f32) var_r0 * (temp_s2 * temp_s2 * (M2C_FIELD(arg0, f32 *, 0x194) * M2C_FIELD(arg0, f32 *, 0x138))) * 0.003921569f;
        if ((M2C_FIELD(arg0, u8 *, 0x90) == 4) && (sub_main_0018228C(arg0 + 0x90) < -90.4f)) {
            if (M2C_FIELD(arg0, s32 *, 0x1A4) != 0) {
                sub_main_0018CA80();
                sub_main_0018CA18(M2C_FIELD(arg0, s32 *, 0x1A4));
                temp_r3 = M2C_FIELD(arg0, s32 (**)(u8 *, s32, s32), 0x19C);
                M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
                M2C_FIELD(arg0, u8 *, 0x130) = 0U;
                M2C_FIELD(arg0, u8 *, 0x131) = 0U;
                if (temp_r3 != 0) {
                    temp_r3(arg0, 0, M2C_FIELD(arg0, s32 *, 0x1A0));
                }
                if (M2C_FIELD(arg0, u8 *, 0x132) != 0) {
                    M2C_FIELD(arg0, u8 *, 0x132) = 0U;
                    sub_main_001808E8(sub_main_001677B8(), arg0);
                }
            }
        } else {
            var_s1 = 0.0f;
            temp_s0 = M2C_FIELD(arg0, f32 *, 0x160);
            if (temp_s0 != 0.0f) {
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x168);
                temp_r1 = M2C_FIELD(arg0, s32 *, 0x164);
                if (temp_r0_2 > temp_r1) {
                    var_s1 = (f32) (temp_r0_2 - temp_r1) * temp_s0 / (f32) temp_r0_2;
                }
            }
            var_r5 = 0;
            var_s16 = var_s1 + (f32) (M2C_FIELD(arg0, u8 *, 0x18E) - M2C_FIELD(arg0, u8 *, 0x18F)) + M2C_FIELD(arg0, f32 *, 0x15C);
            do {
                if (M2C_FIELD((arg0 + var_r5), u8 *, 0x12C) == 0) {
                    var_s16 += sub_main_0018232C(arg0 + (var_r5 << 5) + 0xAC);
                }
                var_r5 += 1;
            } while (var_r5 < 4);
            if (M2C_FIELD(arg0, f32 *, 0x180) == var_s16) {
                var_s0 = M2C_FIELD(arg0, f32 *, 0x184);
            } else {
                var_s0 = sub_main_00180454((s32) (var_s16 * 256.0f));
                M2C_FIELD(arg0, f32 *, 0x180) = var_s16;
                M2C_FIELD(arg0, f32 *, 0x184) = var_s0;
            }
            var_r5_2 = 0;
            temp_s18 = M2C_FIELD(arg0, f32 *, 0x174) * M2C_FIELD(arg0, f32 *, 0x13C) * var_s0;
            var_s16_2 = M2C_FIELD(arg0, f32 *, 0x16C) + M2C_FIELD(arg0, f32 *, 0x140);
            do {
                if (M2C_FIELD((arg0 + var_r5_2), u8 *, 0x12C) == 2) {
                    var_s16_2 += sub_main_0018232C(arg0 + (var_r5_2 << 5) + 0xAC);
                }
                var_r5_2 += 1;
            } while (var_r5_2 < 4);
            temp_s19 = M2C_FIELD(arg0, f32 *, 0x170) + M2C_FIELD(arg0, f32 *, 0x144);
            if (var_r6 != 0) {
                if (M2C_FIELD(arg0, u8 *, 0x133) != 0) {
                    temp_r1_2 = M2C_FIELD((arg0 + 0x164), s32 *, 4);
                    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x164) + 5;
                    M2C_FIELD(arg0, s32 *, 0x164) = var_r0_2;
                    if (var_r0_2 > temp_r1_2) {
                        var_r0_2 = temp_r1_2;
                    }
                    M2C_FIELD(arg0, s32 *, 0x164) = var_r0_2;
                }
                var_r5_3 = 0;
                do {
                    sub_main_00182064(arg0 + (var_r5_3 << 5) + 0xAC, 5);
                    var_r5_3 += 1;
                } while (var_r5_3 < 4);
                sub_main_00180250(arg0 + 0x90, 5);
            }
            temp_s20 = M2C_FIELD(arg0, f32 *, 0x148) + 1.0f;
            sub_main_0018228C(arg0 + 0x90);
            var_s17 = temp_s17 * sub_main_00180580();
            var_r5_4 = 0;
            do {
                if (M2C_FIELD((arg0 + var_r5_4), u8 *, 0x12C) == 1) {
                    var_s17 *= sub_main_00180580(sub_main_0018232C(arg0 + (var_r5_4 << 5) + 0xAC) * 6.0f);
                }
                var_r5_4 += 1;
            } while (var_r5_4 < 4);
            if (M2C_FIELD(arg0, s32 *, 0x1A4) != 0) {
                sub_main_00180818(var_s17);
                sub_main_001807B8(M2C_FIELD(arg0, s32 *, 0x1A4), temp_s18);
                sub_main_001806CC(M2C_FIELD(arg0, s32 *, 0x1A4), var_s16_2);
                sub_main_00180640(M2C_FIELD(arg0, s32 *, 0x1A4), temp_s19);
                sub_main_001805D8(M2C_FIELD(arg0, s32 *, 0x1A4), temp_s20);
                sub_main_00180664(M2C_FIELD(arg0, s32 *, 0x1A4), M2C_FIELD(arg0, u8 *, 0x136), M2C_FIELD(arg0, f32 *, 0x14C));
                sub_main_001805FC(M2C_FIELD(arg0, s32 *, 0x1A4), M2C_FIELD(arg0, f32 *, 0x150));
                var_r5_5 = 0;
                do {
                    sub_main_001807DC(M2C_FIELD(arg0, s32 *, 0x1A4), (u8) var_r5_5, M2C_FIELD((arg0 + (var_r5_5 * 4)), f32 *, 0x154));
                    var_r5_5 += 1;
                } while ((s32) var_r5_5 < 2);
            }
        }
    }
}
