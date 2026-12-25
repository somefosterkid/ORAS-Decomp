//@flags: fpreg
//! DllSparring:0x00000920 sub_DllSparring_00000920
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


extern "C" s32 *sub_DllSparring_00000180(u32 size, void* heap);
extern "C" s32 *sub_DllSparring_00000188(int, void *);
extern "C" s32 *sub_DllSparring_00000190(...);
extern "C" s32 sub_DllSparring_00000198(s32 *, int);
extern "C" s32 *sub_DllSparring_000001A0(s32 *, void *, int, int);
extern "C" s32 *sub_DllSparring_000001A8(void);
extern "C" s32 sub_DllSparring_000001B0(void);
extern "C" s32 *sub_DllSparring_000001B8(s32 *, s32, s32, int);
extern "C" s32 *sub_DllSparring_000001C0(int, void *, int);
extern "C" s32 sub_DllSparring_000001C8(...);
extern "C" s32 sub_DllSparring_0000DE90(s32 *);
extern "C" s32 *sub_DllSparring_00010814(s32 *, s32);












extern s32 sub_DllSparring_00008E44;
extern s32 sub_DllSparring_0000914C;
extern s32 sub_DllSparring_00011034;
extern s32 sub_DllSparring_00011418;
extern s32 sub_DllSparring_00011B04;
extern s32 sub_DllSparring_00011B14;
extern s32 sub_DllSparring_0001548C;

static void sub_DllSparring_00000920_body(u8 *arg0, s32 k0) {
    u8 *arg0_s = arg0;
    s32 *temp_r0;
    s32 *temp_r0_10;
    s32 *temp_r0_11;
    s32 *temp_r0_12;
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    s32 *temp_r0_4;
    s32 *temp_r0_5;
    s32 *temp_r0_6;
    s32 *temp_r0_7;
    s32 *temp_r0_8;
    s32 *temp_r0_9;
    s32 *temp_r7;
    s32 *temp_r8_2;
    s32 *var_r0;
    s32 *var_r0_10;
    s32 *var_r0_11;
    s32 *var_r0_12;
    s32 *var_r0_13;
    s32 *var_r0_14;
    s32 *var_r0_15;
    s32 *var_r0_16;
    s32 *var_r0_3;
    s32 *var_r0_4;
    s32 *var_r0_5;
    s32 *var_r0_6;
    s32 *var_r0_7;
    s32 *var_r0_8;
    s32 *var_r0_9;
    s32 *var_r5;
    s32 *var_r5_2;
    s32 *var_r5_3;
    s32 *var_r5_4;
    s32 *var_r5_6;
    s32 *var_r6;
    s32 *var_r8;
    void *temp_fp;
    s32 temp_r1;
    void *temp_r8;
    s32 var_r0_2;
    s32 var_r5_5;
    temp_r0 = sub_DllSparring_00000180(0x54, M2C_FIELD(arg0, void **, 0x10C));
    if (temp_r0 == 0) {
        var_r5 = 0;
    } else {
        s32 * temp_r0_in = temp_r0;
        var_r5 = temp_r0_in;
        int kHeld100 = 0x100;
        {
            s32 *at_0 = &M2C_FIELD(temp_r0, s32 *, 4);
            *at_0 = kHeld100;
        }
        M2C_FIELD((temp_r0 + 4), s32 *, 4) = k0;
        const s32 &k_4 = 0x2F;
        var_r0 = sub_DllSparring_00000188(k_4, (M2C_FIELD(arg0, void **, 0x10C)));
        if (var_r0 == 0) {
            goto block_4;
        }
        var_r0 = sub_DllSparring_00000190(var_r0, &sub_DllSparring_00011034, 0x14, kHeld100);
block_4:
        M2C_FIELD(var_r5, s32 **, 0) = var_r0;
        M2C_FIELD(var_r5, s32 **, 0xC) = sub_DllSparring_00000188(0xBC, (M2C_FIELD(arg0, void **, 0x10C)));
        M2C_FIELD(var_r5, s32 **, 0x10) = sub_DllSparring_00000188(0xBC, (M2C_FIELD(arg0, void **, 0x10C)));
        var_r0_2 = 1;
        *M2C_FIELD(var_r5, s32 **, 0xC) = 0;
        *M2C_FIELD(var_r5, s32 **, 0x10) = 0;
loop_5:
        M2C_FIELD(var_r5, s32 **, 0xC)[var_r0_2] = 0;
        temp_r1 = (var_r0_2 * 4) + 4;
        M2C_FIELD(var_r5, s32 **, 0x10)[var_r0_2] = 0;
        var_r0_2 += 2;
        *(M2C_FIELD(var_r5, s32 **, 0xC) + temp_r1) = 0;
        *(M2C_FIELD(var_r5, s32 **, 0x10) + temp_r1) = 0;
        if (var_r0_2 < 0x2F) {
            goto loop_5;
        }
        sub_DllSparring_00000198((s32 *)((u8 *)(var_r5) + 0x14), 0x3E);
    }
    M2C_FIELD(arg0, s32 **, 0x140) = var_r5;
    temp_r0_2 = sub_DllSparring_00000180(0x18, M2C_FIELD(arg0, void **, 0x10C));
    if (temp_r0_2 != 0) {
        temp_r0_3 = M2C_FIELD(arg0, s32 **, 0x114);
        s32 first1_2 = (s32) M2C_FIELD((arg0 + 0x114), s32 *, 4);
        s32 * temp_r0_2_in = temp_r0_2;
        s32 first2_2 = (s32) M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x18), u8 **, 8), s32 *, 0x38);
        M2C_FIELD(temp_r0_2_in, s32 **, 0) = temp_r0_3;
        M2C_FIELD(temp_r0_2_in, s32 *, 8) = first2_2;
        M2C_FIELD(temp_r0_2_in, s32 *, 4) = first1_2;
        var_r0_3 = sub_DllSparring_00000180(0x78, M2C_FIELD(temp_r0_3, void **, 4));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllSparring_000001A0(var_r0_3, M2C_FIELD(M2C_FIELD(temp_r0_2_in, s32 **, 0), void **, 4), 0x81, 1);
        }
        M2C_FIELD(temp_r0_2_in, s32 **, 0xC) = var_r0_3;
        var_r0_4 = sub_DllSparring_00000188(0x200, M2C_FIELD(M2C_FIELD(temp_r0_2_in, s32 **, 0), void **, 4));
        if (var_r0_4 != 0) {
            const s32 &k_3 = 0x40;
            var_r0_4 = sub_DllSparring_00000190(var_r0_4, &sub_DllSparring_00011B14, 8, k_3);
        }
        M2C_FIELD(temp_r0_2_in, s32 **, 0x10) = var_r0_4;
        M2C_FIELD(temp_r0_2_in, s32 *, 0x14) = 0x40;
    }
    M2C_FIELD(arg0, s32 **, 0x144) = temp_r0_2;
    temp_r0_4 = sub_DllSparring_00000180(8, M2C_FIELD(arg0, void **, 0x10C));
    if (temp_r0_4 == 0) {
        var_r5_2 = 0;
    } else {
        var_r5_2 = temp_r0_4;
        var_r0_5 = sub_DllSparring_00000188(0x180, M2C_FIELD(arg0, void **, 0x10C));
        if (var_r0_5 != 0) {
            const s32 &k_2 = 0x18;
            var_r0_5 = sub_DllSparring_00000190(var_r0_5, &sub_DllSparring_00011418, 0x10, k_2);
        }
        M2C_FIELD(var_r5_2, s32 **, 0) = var_r0_5;
        M2C_FIELD(var_r5_2, s32 *, 4) = 0x18;
    }
    M2C_FIELD(arg0, s32 **, 0x14C) = var_r5_2;
    temp_r0_5 = sub_DllSparring_00000180(8, M2C_FIELD(arg0, void **, 0x10C));
    if (temp_r0_5 == 0) {
        var_r5_3 = 0;
    } else {
        var_r5_3 = temp_r0_5;
        var_r0_6 = sub_DllSparring_00000188(0xFC, M2C_FIELD(arg0, void **, 0x10C));
        if (var_r0_6 != 0) {
            var_r0_6 = sub_DllSparring_00000190(var_r0_6, &sub_DllSparring_00008E44, 0x24, 7);
        }
        M2C_FIELD(var_r5_3, s32 **, 0) = var_r0_6;
        M2C_FIELD(var_r5_3, s32 *, 4) = 7;
    }
    M2C_FIELD(arg0, s32 **, 0x15C) = var_r5_3;
    temp_r0_6 = sub_DllSparring_00000180(0x88, M2C_FIELD(arg0, void **, 0x10C));
    if (temp_r0_6 == 0) {
        var_r5_4 = 0;
    } else {
        var_r5_4 = temp_r0_6;
        M2C_FIELD(temp_r0_6, s32 **, 0) = 0;
        var_r0_7 = sub_DllSparring_00000180(0x10, M2C_FIELD(arg0, void **, 0x10C));
        if (var_r0_7 != 0) {
            var_r0_7 = sub_DllSparring_000001A8();
        }
        M2C_FIELD(var_r5_4, s32 **, 8) = var_r0_7;
        sub_DllSparring_000001B0();
        M2C_FIELD(var_r5_4, s32 *, 0x14) = -1;
        sub_DllSparring_0000DE90(var_r5_4);
    }
    M2C_FIELD(arg0, s32 **, 0x168) = var_r5_4;
    var_r0_8 = sub_DllSparring_00000180(0x6F4, M2C_FIELD(arg0, void **, 0x10C));
    if (var_r0_8 != 0) {
        var_r0_8 = sub_DllSparring_00000190(var_r0_8, &sub_DllSparring_0000914C, 0x1B4, 4);
        M2C_FIELD(var_r0_8, s32 *, 0x6D0) = 0;
        M2C_FIELD(var_r0_8, s32 *, 0x6D8) = 0;
        M2C_FIELD(var_r0_8, s32 *, 0x6DC) = 0;
        M2C_FIELD(var_r0_8, s8 *, 0x6E0) = 0;
        M2C_FIELD(var_r0_8, f32 *, 0x6E4) = 0.0f;
        M2C_FIELD(var_r0_8, s8 *, 0x6E1) = 0;
        M2C_FIELD(var_r0_8, f32 *, 0x6E8) = 0.0f;
        M2C_FIELD(var_r0_8, s8 *, 0x6E2) = 0;
        M2C_FIELD(var_r0_8, f32 *, 0x6EC) = 0.0f;
        M2C_FIELD(var_r0_8, s8 *, 0x6E3) = 0;
        M2C_FIELD(var_r0_8, f32 *, 0x6F0) = 0.0f;
    }
    M2C_FIELD(arg0, s32 **, 0x16C) = var_r0_8;
    var_r0_9 = sub_DllSparring_00000180(0xC1C, M2C_FIELD(arg0, void **, 0x10C));
    if (var_r0_9 != 0) {
        var_r0_9 = sub_DllSparring_00010814(var_r0_9, M2C_FIELD(arg0, s32 *, 0x10C));
    }
    M2C_FIELD(arg0, s32 **, 0x170) = var_r0_9;
    var_r0_10 = sub_DllSparring_00000180(0x2C, M2C_FIELD(arg0, void **, 0x10C));
    if (var_r0_10 != 0) {
        var_r0_10 = sub_DllSparring_000001B8(var_r0_10, M2C_FIELD(arg0, s32 *, 0x10C), M2C_FIELD((arg0 + 0x10C), s32 *, 4), 0x96000);
    }
    M2C_FIELD(arg0, s32 **, 0x174) = var_r0_10;
    var_r0_11 = sub_DllSparring_00000180(0x10, M2C_FIELD(arg0, void **, 0x10C));
    if (var_r0_11 != 0) {
        var_r0_11 = sub_DllSparring_000001A8();
    }
    M2C_FIELD(arg0, s32 **, 0x178) = var_r0_11;
    sub_DllSparring_000001B0();
    temp_r0_7 = sub_DllSparring_00000180(0x14, M2C_FIELD(arg0, void **, 0x10C));
    if (temp_r0_7 == 0) {
        var_r6 = 0;
        goto block_51;
    }
    temp_fp = M2C_FIELD(arg0, void **, 0x10C);
    var_r6 = temp_r0_7;
    var_r0_12 = sub_DllSparring_00000180(0x78, temp_fp);
    if (var_r0_12 == 0) {
        goto block_42;
    }
    int kHeld72 = 0x72;
    var_r0_12 = sub_DllSparring_000001A0(var_r0_12, temp_fp, kHeld72, 1);
block_42:
    M2C_FIELD(var_r6, s32 **, 0) = var_r0_12;
    var_r0_13 = sub_DllSparring_00000180(0x78, temp_fp);
    if (var_r0_13 != 0) {
        var_r0_13 = sub_DllSparring_000001A0(var_r0_13, temp_fp, 0x74, 1);
    }
    M2C_FIELD(var_r6, s32 **, 4) = var_r0_13;
    M2C_FIELD(var_r6, s32 **, 8) = sub_DllSparring_00000188(0x234, temp_fp);
    const s32 &k = 0xBC;
    M2C_FIELD(var_r6, s32 **, 0xC) = sub_DllSparring_00000188(k, temp_fp);
    M2C_FIELD(((s32 *)((u8 *)(var_r6) + 0xC)), s32 *, 4) = k0;
    temp_r0_8 = sub_DllSparring_000001C0(0x78, temp_fp, 1);
    if (temp_r0_8 == 0) {
        var_r8 = 0;
    } else {
        var_r8 = sub_DllSparring_000001A0(temp_r0_8, temp_fp, 0x73, 1);
    }
    var_r5_5 = 0;
loop_48:
    sub_DllSparring_000001C8(var_r8, var_r5_5, (s32 *)((u8 *)(M2C_FIELD(var_r6, s32 **, 8)) + (var_r5_5 * 0xC)));
    M2C_FIELD(var_r6, s32 **, 0xC)[var_r5_5] = 0;
    var_r5_5 += 1;
    if (var_r5_5 < 0x2F) {
        goto loop_48;
    }
    if (var_r8 != 0) {
        M2C_FIELD(*var_r8, s32 (**)(s32 *), 4)(var_r8);
    }
block_51:
    M2C_FIELD(arg0, s32 **, 0x17C) = var_r6;
    temp_r0_9 = sub_DllSparring_00000180(0x14, M2C_FIELD(arg0, void **, 0x10C));
    if (temp_r0_9 == 0) {
        goto block_57;
    }
    s32 ahead = M2C_FIELD((arg0 + 0x114), s32 *, 4);
    temp_r0_10 = M2C_FIELD(arg0, s32 **, 0x114);
    M2C_FIELD(temp_r0_9, s32 **, 0) = temp_r0_10;
    M2C_FIELD(temp_r0_9, s32 *, 4) = (s32) ahead;
    var_r0_14 = sub_DllSparring_00000180(0x78, M2C_FIELD(temp_r0_10, void **, 4));
    if (var_r0_14 != 0) {
        var_r0_14 = sub_DllSparring_000001A0(var_r0_14, M2C_FIELD(M2C_FIELD(temp_r0_9, s32 **, 0), void **, 4), kHeld72, 1);
    }
    M2C_FIELD(temp_r0_9, s32 **, 8) = var_r0_14;
    var_r0_15 = sub_DllSparring_00000188(0x2F0, M2C_FIELD(M2C_FIELD(temp_r0_9, s32 **, 0), void **, 4));
    if (var_r0_15 != 0) {
        var_r0_15 = sub_DllSparring_00000190(var_r0_15, &sub_DllSparring_0001548C, 0x10, k0);
    }
    M2C_FIELD(temp_r0_9, s32 **, 0xC) = var_r0_15;
    M2C_FIELD(((s32 *)((u8 *)(temp_r0_9) + 0xC)), s32 *, 4) = k0;
block_57:
    M2C_FIELD(arg0, s32 **, 0x180) = temp_r0_9;
    temp_r0_11 = sub_DllSparring_00000180(0x18, M2C_FIELD(arg0, void **, 0x10C));
    if (temp_r0_11 == 0) {
        goto block_59;
    }
    s32 * first1 = (s32 *) M2C_FIELD(arg0, s32 **, 0x144);
    s32 * first2 = (s32 *) M2C_FIELD(arg0, s32 **, 0x180);
    s32 * first3 = (s32 *) M2C_FIELD(arg0, s32 **, 0x17C);
    s32 * first4 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x18), s32 **, 8);
    s32 * first6 = (s32 *) M2C_FIELD(arg0, s32 **, 0x140);
    M2C_FIELD(temp_r0_11, s32 **, 0x14) = first1;
    M2C_FIELD(temp_r0_11, s32 **, 0x10) = first2;
    M2C_FIELD(temp_r0_11, s32 **, 0xC) = first3;
    M2C_FIELD(temp_r0_11, s32 **, 0) = first4;
    M2C_FIELD(temp_r0_11, u8 **, 4) = ((u8 *) (arg0 + 0x108));
    M2C_FIELD((temp_r0_11 + 4), s32 **, 4) = first6;
block_59:
    M2C_FIELD(arg0, s32 **, 0x184) = temp_r0_11;
    temp_r0_12 = sub_DllSparring_00000180(0x10, M2C_FIELD(arg0, void **, 0x10C));
    if (temp_r0_12 == 0) {
        var_r5_6 = 0;
    } else {
        var_r5_6 = temp_r0_12;
        temp_r7 = M2C_FIELD(arg0, s32 **, 0x140);
        temp_r8_2 = M2C_FIELD(arg0, s32 **, 0x184);
        var_r0_16 = sub_DllSparring_00000188(0x178, M2C_FIELD(arg0, void **, 0x10C));
        if (var_r0_16 != 0) {
            var_r0_16 = sub_DllSparring_00000190(var_r0_16, &sub_DllSparring_00011B04, 8, k0);
        }
        M2C_FIELD(var_r5_6, s32 *, 0xC) = k0;
        M2C_FIELD(var_r5_6, s32 **, 0) = var_r0_16;
        M2C_FIELD(var_r5_6, s32 **, 4) = temp_r7;
        M2C_FIELD(var_r5_6, s32 **, 8) = temp_r8_2;
    }
    M2C_FIELD(arg0_s, s32 **, 0x188) = var_r5_6;
    return;
}

extern "C" void sub_DllSparring_00000920(u8 *arg0) {
    u8 * arg0_in = arg0;
    sub_DllSparring_00000920_body(arg0_in, 47);
}
