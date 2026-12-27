//@flags: fpreg
//! 0x004013A4 sub_main_004013A4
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0012BAFC(s32, s32);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_003016E0(...);




extern "C" s32 sub_main_004013A4(s32 unused, u8 *arg0, s32 arg1, u32 *arg2, s32 arg3, s32 arg4) {
    u16 *temp_r1_6;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r0_2;
    s16 temp_r7;
    s32 var_r8;
    u16 *temp_r0;
    u16 *temp_r0_3;
    u16 *temp_r1;
    u16 *temp_r1_2;
    u16 *temp_r1_3;
    u16 *temp_r1_5;
    s32 temp_r5_2;
    u16 *temp_r1_7;
    u16 *temp_r1_8;
    u16 *temp_r2_8;
    u16 temp_r1_4;
    u16 temp_r1_9;
    u16 temp_r2;
    u16 temp_r2_2;
    u16 temp_r3_2;
    u16 temp_r2_3;
    u16 temp_r2_4;
    u16 temp_r2_5;
    u16 temp_r2_6;
    u16 temp_r2_7;
    u16 temp_r2_9;
    u16 temp_r3_10;
    u16 temp_r3_4;
    u16 temp_r3;
    u16 temp_r3_5;
    u16 temp_r3_6;
    u16 temp_r3_9;
    u32 temp_r5;
    u32 var_ip;
    u32 var_r0;
    u16 temp_r3_7;
    u32 var_r0_2;
    u32 var_r0_8;
    u32 var_r0_3;
    u32 var_r0_4;
    u32 var_r0_5;
    u32 var_r0_6;
    u32 var_r0_7;
    u32 var_r0_9;
    u32 var_r2;
    u32 var_r4;
    s16 sp400[1];
    u32 var_r5;
    u16 sp0[512];
    temp_r5 = M2C_FIELD(&arg4, u32 *, 0);
    temp_r7 = M2C_FIELD(&arg4, s32 *, 4);
    sub_main_003016E0((u16 (*)[]) &sp0[0], 0x400);
    if (arg1 == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    goto block_4;
    return 0;
block_4:
    var_r4 = 0;
    u16 * h3 = &sp0[0];
    switch (temp_r5) {
    case 0:
        if (M2C_FIELD(arg0, u8 *, 0) != 0) {
            var_r0 = 0;
loop_15:
            temp_r1 = (u16 *)(&(&sp0[0])[var_r4]);
            temp_r2 = M2C_FIELD((arg0 + (var_r0 * 4)), u16 *, 0xE);
            temp_r3 = *temp_r1;
            s32 h2 = temp_r3 & 0xF800;
            s32 h4 = (h2) | (temp_r2 & ~0xF800);
            var_r4 += 1;
            *temp_r1 = ((h4) & ~0xF800) | (temp_r2 & 0xF800);
            if (var_r4 >= 0x200U) {
                sub_00126174(0, 0, 0);
                return 0;
            }
            var_r0 += 1;
            if (var_r0 < 0xCU) {
                goto loop_15;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 1) != 0) {
            var_r0_2 = 0;
loop_20:
            temp_r1_2 = (u16 *)(&(&sp0[0])[var_r4]);
            temp_r2_2 = M2C_FIELD((arg0 + (var_r0_2 * 4)), u16 *, 0x3E);
            temp_r3_2 = *temp_r1_2;
            s32 h8 = temp_r3_2 & 0xF800;
            var_r4 += 1;
            *temp_r1_2 = (((h8) | (temp_r2_2 & ~0xF800)) & ~0xF800) | (temp_r2_2 & 0xF800);
            if (var_r4 >= 0x200U) {
                sub_00126174(0, 0, 0);
                return 0;
            }
            var_r0_2 += 1;
            if (var_r0_2 < 0xCU) {
                goto loop_20;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 8) == 0) {
            break;
        }
        var_r0_3 = 0;
loop_25:
        temp_r1_3 = (u16 *)(&(&sp0[0])[var_r4]);
        temp_r2_3 = M2C_FIELD((arg0 + (var_r0_3 * 4)), u16 *, 0xC6);
        var_r4 += 1;
        *temp_r1_3 = (((((u16) (*temp_r1_3)) & 0xF800) | (temp_r2_3 & ~0xF800)) & ~0xF800) | (temp_r2_3 & 0xF800);
        if (var_r4 >= 0x200U) {
            sub_00126174(0, 0, 0);
            return 0;
        }
        var_r0_3 += 1;
        if (var_r0_3 < 0xFU) {
            goto loop_25;
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, u8 *, 3) == 0) {
            break;
        }
        var_r2 = 0;
loop_31:
        temp_r0 = (u16 *)(&(&sp0[0])[var_r4]);
        temp_r1_4 = M2C_FIELD((arg0 + (var_r2 * 4)), u16 *, 0x7A);
        temp_r3_4 = *temp_r0;
        s32 h9 = (((temp_r3_4 & 0xF800) | (temp_r1_4 & ~0xF800)) & ~0xF800) | (temp_r1_4 & 0xF800);
        var_r4 += 1;
        *temp_r0 = h9;
        if (var_r4 >= 0x200U) {
            sub_00126174(0, 0, 0);
            return 0;
        }
        var_r2 += 1;
        if (var_r2 < 5U) {
            goto loop_31;
        }
        break;
    case 2:
        if (M2C_FIELD(arg0, u8 *, 5) != 0) {
            var_r0_4 = 0;
loop_37:
            u16 * h7 = (u16 *)(&(&sp0[0])[var_r4]);
            temp_r1_5 = h7;
            temp_r2_4 = M2C_FIELD((arg0 + (var_r0_4 * 4)), u16 *, 0xA2);
            temp_r3_5 = *temp_r1_5;
            s32 h6 = temp_r3_5 & 0xF800;
            var_r4 += 1;
            *temp_r1_5 = (((h6) | (temp_r2_4 & ~0xF800)) & ~0xF800) | (temp_r2_4 & 0xF800);
            if (var_r4 >= 0x200U) {
                sub_00126174(0, 0, 0);
                return 0;
            }
            var_r0_4 += 1;
            if (var_r0_4 < 3U) {
                goto loop_37;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 6) != 0) {
            var_r0_5 = 0;
loop_42:
            temp_r1_6 = (u16 *)(&(&sp0[0])[var_r4]);
            temp_r2_5 = M2C_FIELD((arg0 + (var_r0_5 * 4)), u16 *, 0xAE);
            temp_r3_6 = *temp_r1_6;
            var_r4 += 1;
            *temp_r1_6 = (((temp_r3_6 & 0xF800) | (temp_r2_5 & ~0xF800)) & ~0xF800) | (temp_r2_5 & 0xF800);
            if (var_r4 >= 0x200U) {
                sub_00126174(0, 0, 0);
                return 0;
            }
            var_r0_5 += 1;
            if (var_r0_5 < 3U) {
                goto loop_42;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 7) == 0) {
            break;
        }
        var_r0_6 = 0;
loop_47:
        u32 h0 = var_r0_6 * 4;
        temp_r1_7 = (u16 *)(&(&sp0[0])[var_r4]);
        temp_r2_6 = M2C_FIELD((arg0 + (h0)), u16 *, 0xBA);
        temp_r3_7 = *temp_r1_7;
        var_r4 += 1;
        *temp_r1_7 = (((temp_r3_7 & 0xF800) | (temp_r2_6 & ~0xF800)) & ~0xF800) | (temp_r2_6 & 0xF800);
        if (var_r4 >= 0x200U) {
            sub_00126174(0, 0, 0);
            return 0;
        }
        var_r0_6 += 1;
        if (var_r0_6 < 3U) {
            goto loop_47;
        }
        break;
    case 3:
        if (M2C_FIELD(arg0, u8 *, 2) != 1) {
            break;
        }
        var_r0_7 = 0;
loop_53:
        temp_r1_8 = (u16 *)(&(&sp0[0])[var_r4]);
        var_r4 += 1;
        temp_r2_7 = M2C_FIELD((arg0 + (var_r0_7 * 4)), u16 *, 0x6E);
        u16 temp_r3_8 = *temp_r1_8;
        *temp_r1_8 = (((temp_r3_8 & 0xF800) | (temp_r2_7 & ~0xF800)) & ~0xF800) | (temp_r2_7 & 0xF800);
        if (var_r4 >= 0x200U) {
            sub_00126174(0, 0, 0);
            return 0;
        }
        var_r0_7 += 1;
        if (var_r0_7 < 3U) {
            goto loop_53;
        }
        break;
    case 4:
        if (M2C_FIELD(arg0, u8 *, 2) != 2) {
            break;
        }
        var_r0_8 = 0;
loop_59:
        u16 h10 = M2C_FIELD((arg0 + (var_r0_8 * 4)), u16 *, 0x6E);
        temp_r2_8 = (u16 *)(&(h3)[var_r4]);
        temp_r1_9 = h10;
        var_r4 += 1;
        temp_r3_9 = *temp_r2_8;
        arg1 = (temp_r3_9 & 0xF800) | (temp_r1_9 & ~0xF800);
        *temp_r2_8 = ((arg1) & ~0xF800) | (temp_r1_9 & 0xF800);
        if (!(var_r4 < 0x200U)) {
            sub_00126174(0, 0, 0);
            return 0;
        }
        var_r0_8 += 1;
        u32 h5 = var_r0_8;
        if (h5 < 3U) {
            goto loop_59;
        }
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    if (temp_r7 != 0) {
        temp_r5_2 = var_r4 * 2;
        temp_r0_2 = sub_main_0012BAFC(arg3, temp_r5_2);
        var_r8 = temp_r0_2;
        sub_main_00300CDC(temp_r0_2, (u16 (*)[]) &sp0[0], temp_r5_2);
        *arg2 = var_r4;
block_67:
        return var_r8;
    }
    sub_main_003016E0((u16 (*)[]) &sp400[0], 0x400);
    var_r5 = 0;
    var_ip = 0;
    if (!(!IsIndexValid(0, var_r4))) {
loop_69:
        var_r0_9 = 0;
        if (!(var_r5 <= 0U)) {
            temp_r2_9 = (&sp0[0])[var_ip];
loop_71:
            temp_r3_10 = (&sp400[0])[var_r0_9];
            u16 h1 = temp_r3_10;
            if ((h1 & ~0xF800) == (temp_r2_9 & ~0xF800)) {
                if ((h1 >> 0xB) != (temp_r2_9 >> 0xB)) {
                    goto block_74;
                }
                goto block_76;
            }
block_74:
            var_r0_9 += 1;
            if (var_r0_9 < var_r5) {
                goto loop_71;
            }
        }
        temp_r0_3 = (u16 *)(&(&sp400[0])[var_r5]);
        var_r5 += 1;
        *temp_r0_3 = (&sp0[0])[var_ip];
block_76:
        var_ip += 1;
        if (var_ip < var_r4) {
            goto loop_69;
        }
    }
    temp_r4 = var_r5 * 2;
    temp_r0_4 = sub_main_0012BAFC(arg3, temp_r4);
    var_r8 = temp_r0_4;
    sub_main_00300CDC(temp_r0_4, (u16 (*)[]) &sp400[0], temp_r4);
    *arg2 = var_r5;
    goto block_67;
}
