//@flags: fpreg
//! DllField:0x00056FC0 sub_DllField_00056FC0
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


extern "C" u8 **sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000278(int);
extern "C" u32 sub_DllField_00000B28(void);
extern "C" s32 sub_DllField_00000B38(u8 **, int);
extern "C" s32 sub_DllField_00001028(s32, s32, u8 **);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" u8 **sub_DllField_000010A8(u8 **, u32);
extern "C" u8 **sub_DllField_00002278(u8 **, void *);
extern "C" s32 sub_DllField_000022E8(s32, s32, u8 * *);
extern "C" s32 sub_DllField_00002460(s32, u32, u32, u8 **, u8 **);
extern "C" s32 sub_DllField_00002468(s32, u8 **, u32, u32);
extern "C" u32 sub_DllField_00002D50(u8 **);
extern "C" s32 sub_DllField_00002D58(s32, u32, u8 **);
extern "C" s32 sub_DllField_00002D60(s32, u8 **, u32);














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
extern int data_0000399C;
extern int data_0002F7E8;
extern int data_DllField_0000399C;
extern int data_DllField_0002F7E8;
extern "C" s32 sub_DllField_00056FC0(s32 arg0, u8 *arg1) {
    u8 **sp0_in;
    u8 **sp0;
    u8 **sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    struct { u8 *sp18; s32 sp1C; } spf_18;
    s32 temp_r0_2;
    void *temp_r0_4;
    s32 var_hi;
    s32 var_hi_2;
    s32 var_hi_3;
    s32 var_r1_4;
    u16 temp_r5_2;
    u16 temp_r6;
    u16 var_r1;
    u16 var_r1_2;
    u16 var_r1_3;
    u16 var_r2;
    u16 var_r2_2;
    u16 var_r3;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r5;
    u32 var_r7;
    u8 var_ip;
    u8 var_r0;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r3_2;
    u8 var_r3_3;
    u8 **temp_r0_3;
    u8 **var_r0_2;
    u8 *temp_r0;
    u8 *temp_r5;
    temp_r6 = M2C_FIELD(arg1, s32 *, 4);
    sp8 = M2C_FIELD(arg1, s32 *, 8);
    temp_r0 = sub_DllField_00001048();
    temp_r5 = M2C_FIELD(temp_r0, u8 **, 0xC);
    temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x1C), s32 *, 0);
    spC = *M2C_FIELD((temp_r0 + 0xC), s32 **, 0x10);
    sp14 = temp_r0_2 + 0x2F400 + 0x398;
    sp10 = temp_r0_2 + 0x3800 + 0x194;
    sub_DllField_000022E8(arg0, M2C_FIELD(arg1, s32 *, 0xC), &spf_18.sp18);
    sp4 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x1C), u8 ***, 0x14);
    temp_r5_2 = sub_DllField_00000B28();
    var_r7 = 0;
    for (var_r4 = 0; var_r4 < (u32) temp_r5_2; var_r4 += 1) {
        temp_r0_3 = sub_DllField_000010A8(sp4, var_r4);
        if (sub_DllField_00000B38(temp_r0_3, 2) == 0) {
            sp0_in = sp0;
            var_r3 = sub_DllField_00002D50(sp0_in);
            var_r0 = 0;
            var_r1 = temp_r6;
            var_ip = 0;
            do {
                s32 kept = 0xCCCCCCCD;
if (((var_r1 + ((0 - ((u32) MULTU_HI(kept, var_r1) >> 3)) * 0xA)) - (var_r3 + ((0 - ((u32) MULTU_HI(0xCCCCCCCD, var_r3) >> 3)) * 0xA))) != 0) {
                    break;
                }
                var_ip += 1;
                var_r1 = (u16) ((u32) (var_r1 * 0xCCCD) >> 0x13);
                var_r0 += 1;
                var_r3 = (u16) ((u32) (var_r3 * 0xCCCD) >> 0x13);
            } while ((u32) var_ip < 5U);
            var_hi = (u32) var_r0 > 0U;
            if (var_r0 != 0) {
                var_hi = (u32) var_r0 > var_r7;
            }
            if (var_hi) {
                var_r7 = (u32) var_r0;
                sub_DllField_00001028(spC, sp8, temp_r0_3);
            }
        }
    }
    spf_18.sp1C = 0;
    temp_r0_4 = (void *) (sub_DllField_00000278(8));
    var_r0_2 = sub_DllField_000001F8(0x10, temp_r0_4);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00002278(var_r0_2, temp_r0_4);
    }
    var_r5 = 0;
    sp4 = var_r0_2;
    do {
        var_r4_2 = 0;
        do {
            if (sub_DllField_00002460(sp14, var_r5, var_r4_2, sp4, (u8 **)1) != 0) {
                sub_DllField_00002468(sp14, sp4, var_r5, var_r4_2);
                if (sub_DllField_00000B38(sp4, 2) == 0) {
                    var_r2 = sub_DllField_00002D50(sp4);
                    var_r0_3 = 0;
                    var_r1_2 = temp_r6;
                    var_r3_2 = 0;
                    do {
                        if (((var_r1_2 + ((0 - ((u32) MULTU_HI(0xCCCCCCCD, var_r1_2) >> 3)) * 0xA)) - (var_r2 + ((0 - ((u32) MULTU_HI(0xCCCCCCCD, var_r2) >> 3)) * 0xA))) != 0) {
                            break;
                        }
                        var_r3_2 += 1;
                        var_r1_2 = (u16) ((u32) (var_r1_2 * 0xCCCD) >> 0x13);
                        var_r0_3 += 1;
                        var_r2 = (u16) ((u32) (var_r2 * 0xCCCD) >> 0x13);
                    } while ((u32) var_r3_2 < 5U);
                    var_hi_2 = (u32) var_r0_3 > 0U;
                    if (var_r0_3 != 0) {
                        var_hi_2 = (u32) var_r0_3 > var_r7;
                    }
                    if (var_hi_2) {
                        var_r7 = (u32) var_r0_3;
                        spf_18.sp1C = 1;
                        sub_DllField_00001028(spC, sp8, sp4);
                    }
                }
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 0x1EU);
        var_r5 += 1;
    } while (var_r5 < 0x1FU);
    var_r4_3 = 0;
    do {
        if (sub_DllField_00002D58(sp10, var_r4_3, sp4) != 0) {
            sub_DllField_00002D60(sp10, sp4, var_r4_3);
            if (sub_DllField_00000B38(sp4, 2) == 0) {
                var_r2_2 = sub_DllField_00002D50(sp4);
                var_r0_4 = 0;
                var_r1_3 = temp_r6;
                var_r3_3 = 0;
                do {
                    s32 kept_2 = 0xCCCCCCCD;
if (((var_r1_3 + ((0 - ((u32) MULTU_HI(kept_2, var_r1_3) >> 3)) * 0xA)) - (var_r2_2 + ((0 - ((u32) MULTU_HI(0xCCCCCCCD, var_r2_2) >> 3)) * 0xA))) != 0) {
                        break;
                    }
                    var_r3_3 += 1;
                    var_r1_3 = (u16) ((u32) (var_r1_3 * 0xCCCD) >> 0x13);
                    var_r0_4 += 1;
                    var_r2_2 = (u16) ((u32) (var_r2_2 * 0xCCCD) >> 0x13);
                } while ((u32) var_r3_3 < 5U);
                var_hi_3 = (u32) var_r0_4 > 0U;
                if (var_r0_4 != 0) {
                    var_hi_3 = (u32) var_r0_4 > var_r7;
                }
                if (var_hi_3) {
                    var_r7 = (u32) var_r0_4;
                    spf_18.sp1C = 1;
                    sub_DllField_00001028(spC, sp8, sp4);
                }
            }
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 6U);
    if (sp4 != 0) {
        M2C_FIELD(*sp4, s32 (**)(u8 **), 8)(sp4);
    }
    if (var_r7 != 0) {
        var_r1_4 = 1;
    } else {
        var_r1_4 = 0;
    }
    M2C_FIELD(spf_18.sp18, s32 *, 0) = var_r1_4;
    M2C_FIELD(spf_18.sp18, u32 *, 4) = var_r7;
    M2C_FIELD(spf_18.sp18, s32 *, 8) = spf_18.sp1C;
    return 0;
}
