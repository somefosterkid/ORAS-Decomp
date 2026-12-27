//@flags: fpreg
//! DllBoxSearch:0x00002DC4 sub_DllBoxSearch_00002DC4
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllBoxSearch_00000190(...);
extern "C" s32 sub_DllBoxSearch_00000198(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBoxSearch_000001B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBoxSearch_00000270(void);
extern "C" s32 sub_DllBoxSearch_000002F0(s32);
extern "C" s32 sub_DllBoxSearch_00000390(...);
extern "C" s32 sub_DllBoxSearch_00003488(...);
extern "C" s32 sub_DllBoxSearch_00003AA0(...);








extern s32 data_DllBoxSearch_00006060;
extern s32 data_DllBoxSearch_00006088;
extern s32 data_DllBoxSearch_000063E4;

static inline void Part_ub_DllBoxSearch_00002DC4(u8 *arg0, s8 arg1, s32 h1) {
    s32 kept_2;
    s32 temp_r0_3;
    s32 *temp_r8;
    s32 *temp_r8_2;
    s32 var_r1;
    u32 temp_r2;
    u32 var_r2;
    u32 var_r4;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_5;
    u32 var_r5_6;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 var_r5;
    u8 var_r5_4;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r7;
    temp_r7 = M2C_FIELD(arg0, u8 **, 0x28);
    M2C_FIELD(temp_r7, s8 *, 0xD1) = arg1;
    temp_r0 = M2C_FIELD(temp_r7, u8 **, 0);
    temp_r1 = M2C_FIELD(temp_r7, u8 *, 0xD0);
    if (arg1 == 0xA) {
block_3:;
    } else {
        if (arg1 == 0xB) {
            goto block_3;
        }
        {
            int k1 = 0x10E;
            s32 val_2 = 0;
            sub_DllBoxSearch_00000190(M2C_FIELD(temp_r0, s32 *, h1), (s8)val_2, k1, *(((s32 *)((u8 *)&data_DllBoxSearch_000063E4 + (arg1 * h1)))));
        }
        goto block_13;
    }
    if (!(temp_r1 == 0)) {
        switch (temp_r1) {
        case 3:
            goto block_10;
        case 5:
            goto block_11;
        }
        sub_DllBoxSearch_000001B8(0, 0, 0);
    } else {
        sub_DllBoxSearch_00000190(M2C_FIELD(temp_r0, s32 *, 4), 0, 0x10E, 0x9E);
        goto block_12;
block_10:;
        sub_DllBoxSearch_00000190(M2C_FIELD(temp_r0, s32 *, 4), 0, 0x10E, 0xA2);
        goto block_12;
block_11:;
        sub_DllBoxSearch_00000190(M2C_FIELD(temp_r0, s32 *, 4), 0, 0x10E, 0xA5);
    }
block_12:;
    if (arg1 == 0xA) {
        goto block_16;
    }
block_13:;
    if (sub_DllBoxSearch_00000270() == 1) {
        goto block_44;
    }
    if (arg1 != 0xB) {
        goto block_44;
block_16:;
        temp_r1_2 = M2C_FIELD(temp_r7, u8 *, 0xD2);
        var_r2 = 5;
        if (!(temp_r1_2 != 7)) {
            var_r2 = 3;
        } else if (!(temp_r1_2 != 9)) {
            var_r2 = 1;
        }
        if (!(M2C_FIELD(temp_r7, u8 *, 0xD0) == 0)) {
            if (M2C_FIELD(temp_r7, u8 *, 0xD0) == 3) {
                goto block_33;
            }
            if (M2C_FIELD(temp_r7, u8 *, 0xD0) == 5) {
                goto block_34;
            }
            goto block_43;
        }
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x28);
        var_r5 = temp_r1_2;
        if (!(sub_DllBoxSearch_00000270() == 1)) {
            var_r5_2 = 1;
            M2C_FIELD(temp_r4, s32 *, 0x64) = 1;
            if (var_r2 <= 1U) {
                goto block_44;
            }
            do {
                sub_DllBoxSearch_00000390(M2C_FIELD(temp_r4, s32 *, 0x48), var_r5_2 - 1);
                M2C_FIELD((temp_r4 + (var_r5_2 * 4)), s32 *, 0x64) = sub_DllBoxSearch_000002F0(M2C_FIELD(temp_r4, s32 *, 0x48));
                var_r5_2 += 1;
            } while (var_r2 > var_r5_2);
            goto block_44;
        }
        if (!((u32) var_r5 < 0xAU)) {
            s32 kept = 0;
            sub_DllBoxSearch_000001B8(kept, kept, kept);
            var_r5 = 0;
        }
        temp_r8 = (s32 *) (*(((s32 *)((u8 *)&data_DllBoxSearch_00006060 + (var_r5 * 4)))));
        var_r5_3 = 0;
        if (!IsIndexValid(0, var_r2)) {
            goto block_44;
        }
        do {
            sub_DllBoxSearch_00000390(M2C_FIELD(temp_r4, s32 *, 0x48), temp_r8[var_r5_3]);
            M2C_FIELD(temp_r4 + (var_r5_3 * 4), s32 *, 0x64) = sub_DllBoxSearch_000002F0(M2C_FIELD(temp_r4, s32 *, 0x48));
            var_r5_3 += 1;
        } while (var_r2 > var_r5_3);
        goto block_44;
block_33:;
        sub_DllBoxSearch_00003488(arg0, M2C_FIELD(temp_r7, u8 *, 0xD2));
        goto block_44;
block_34:;
        sub_DllBoxSearch_00003AA0(arg0, M2C_FIELD(temp_r7, u8 *, 0xD2));
        goto block_44;
    }
    s32 h4 = sub_DllBoxSearch_00000270();
    temp_r0_3 = h4;
    if (!(temp_r0_3 != 1)) {
        var_r1 = 0xA;
    } else {
        if (!(temp_r0_3 == 8)) {
            var_r1 = 0x1A;
            goto block_40;
        }
        var_r1 = 0xE;
    }
block_40:;
    temp_r2 = var_r1 + 1;
    u8 h3 = M2C_FIELD(temp_r7, u8 *, 0xD0);
    if (h3 == 0) {
        goto block_47;
    }
    if (h3 != 3) {
        if (h3 == 5) {
            goto block_57;
        }
block_43:;
        sub_DllBoxSearch_000001B8(0, 0, 0);
block_44:;
        var_r4 = 0;
        do {
            s32 val = 1;
            sub_DllBoxSearch_00000198(M2C_FIELD(M2C_FIELD(temp_r7, u8 **, 0), void **, 4), val, *((s32 *)((u8 *)(&data_DllBoxSearch_00006088) + (var_r4 * 0x1C))), 0);
            var_r4 += 1;
        } while (var_r4 < 9U);
        return;
block_47:;
        var_r5_4 = M2C_FIELD(temp_r7, u8 *, 0xD2);
        u32 temp_r2_in = temp_r2;
        u32 h0 = 0U;
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x28);
        if (!(sub_DllBoxSearch_00000270() == 1)) {
            var_r5_5 = 1;
            M2C_FIELD(temp_r4_2, s32 *, 0x64) = 1;
            if (temp_r2_in <= 1U) {
                goto block_44;
            }
            do {
                sub_DllBoxSearch_00000390(M2C_FIELD(temp_r4_2, s32 *, 0x48), var_r5_5 - 1);
                M2C_FIELD((temp_r4_2 + (var_r5_5 * 4)), s32 *, 0x64) = sub_DllBoxSearch_000002F0(M2C_FIELD(temp_r4_2, s32 *, 0x48));
                var_r5_5 += 1;
            } while (temp_r2_in > var_r5_5);
            goto block_44;
        }
        if (!((u32) var_r5_4 < 0xAU)) {
            kept_2 = 0;
            sub_DllBoxSearch_000001B8(kept_2, kept_2, kept_2);
            var_r5_4 = 0;
        }
        temp_r8_2 = (s32 *) (*(((s32 *)((u8 *)&data_DllBoxSearch_00006060 + (var_r5_4 * 4)))));
        var_r5_6 = 0;
        if (temp_r2_in <= h0) {
            goto block_44;
        }
        do {
            sub_DllBoxSearch_00000390(M2C_FIELD(temp_r4_2, s32 *, 0x48), temp_r8_2[var_r5_6]);
            M2C_FIELD(((u8 *) (temp_r4_2 + (var_r5_6 * 4))), s32 *, 0x64) = sub_DllBoxSearch_000002F0(M2C_FIELD(temp_r4_2, s32 *, 0x48));
            var_r5_6 += 1;
        } while (temp_r2_in > var_r5_6);
        goto block_44;
    }
    sub_DllBoxSearch_00003488(arg0, M2C_FIELD(temp_r7, u8 *, 0xD2), temp_r2);
    goto block_44;
block_57:;
    sub_DllBoxSearch_00003AA0(arg0, M2C_FIELD(temp_r7, u8 *, 0xD2));
    goto block_44;
}
extern "C" void sub_DllBoxSearch_00002DC4(u8 * arg0, int unused_g6, s8 arg1) {
    s32 kept_2;
    s32 h1 = 4;
    s32 temp_r0_3;
    s32 *temp_r8;
    s32 *temp_r8_2;
    s32 var_r1;
    u32 temp_r2;
    u32 var_r2;
    u32 var_r4;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_5;
    u32 var_r5_6;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 var_r5;
    u8 var_r5_4;
    u8 *temp_r0;
    u8 *temp_r1_4;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r7;
    Part_ub_DllBoxSearch_00002DC4(arg0, arg1, h1);
}
