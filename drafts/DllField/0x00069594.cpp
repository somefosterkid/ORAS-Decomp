//@flags: fpreg
//! DllField:0x00069594 sub_DllField_00069594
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000BF8(...);
extern "C" s32 sub_DllField_000039D0(s32, u32);
extern "C" s32 sub_DllField_000039D8(s32, u32);
extern "C" u32 sub_DllField_000039E0(s32, int, s32);
extern "C" u32 sub_DllField_000039E8(s32, int, s32, u32);
extern "C" u8 *sub_DllField_000039F0(s32);
extern "C" u8 *sub_DllField_000039F8(s32, u32);








extern s32 data_DllField_000FADB4;

#include "DllField/Unk_DllField_this_000694EC.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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
static __forceinline bool Ask1(s32 var_r0) {
    if (var_r0 >= 0x12) {
        return true;
    }
    return false;
}

extern "C" void sub_DllField_00069594(u8 *arg0, s32 arg1, s32 arg2, u32 *arg3, s32 arg4) {
    u8 *sp0;
    u32 *spC;
    s32 temp_r0;
    s32 var_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_3_c;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 var_fp;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;
    u32 var_r6;
    u32 var_sb;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *var_r8;
    u32 *arg3_in;
    sp0 = arg0;
    spC = arg3;
    var_r8 = 0;
    var_r4 = 0;
    do {
        if (!(sub_DllField_000039D0(M2C_FIELD(arg0, s32 *, 0xC), var_r4) == 0)) {
            var_r8 += 1;
        }
        var_r4 += 1;
    } while (var_r4 < 0x22U);
    var_r4_2 = 0;
    do {
        {
            s32 rc = sub_DllField_000039D8(M2C_FIELD(arg0, s32 *, 0xC), var_r4_2);
            temp_r0 = rc;
        }
        var_r4_2 += 1;
        var_r8 += temp_r0;
    } while (var_r4_2 < 0xABU);
    sp0 = var_r8;
    if (sub_DllField_00000BF8(2) == 0) {
        temp_r0_2 = sub_DllField_000039E0(M2C_FIELD(arg0, s32 *, 4), 1, arg4);
        if (temp_r0_2 == 0) {
            goto block_32;
        }
        var_sb = sub_DllField_00000BF8(temp_r0_2);
        var_fp = 0;
        if (!IsIndexValid(0, temp_r0_2)) {
            goto block_32;
        }
loop_9:
        u32 arg5_3 = var_sb;
        temp_r0_3 = sub_DllField_000039E8(M2C_FIELD(arg0, s32 *, 4), 1, arg4, arg5_3);
        temp_r0_3_c = temp_r0_3;
        *arg3 = temp_r0_3_c;
        if (!(sub_DllField_000039D0(arg1, temp_r0_3_c) != 0)) {
            temp_r7 = *arg3;
        } else {
            goto block_29;
        }
        temp_r0_4 = sub_DllField_000039F0(M2C_FIELD(arg0, s32 *, 0x10));
        if (!(M2C_FIELD(temp_r0_4, u16 *, 0x60) != 3)) {
            if (M2C_FIELD(temp_r0_4, u16 *, 0x62) != temp_r7) {
                goto block_16;
            }
        } else {
block_16:
            var_r4_3 = 0;
            do {
                temp_r0_5 = sub_DllField_000039F8(M2C_FIELD(arg0, s32 *, 0x10), var_r4_3);
                if (!(M2C_FIELD(temp_r0_5, u16 *, 0x60) != 3)) {
                    if (M2C_FIELD(temp_r0_5, u16 *, 0x62) != temp_r7) {
                        goto block_20;
                    }
                    goto block_29;
                }
block_20:
                var_r4_3 += 1;
            } while (var_r4_3 < 5U);
            arg3_in = arg3;
            temp_r0_6 = *arg3_in;
            if (!((u32) sp0 >= 0x14U)) {
                if (!(temp_r0_6 == 7)) {
                    switch (temp_r0_6) {
                    case 13:
                    case 15:
                        goto block_26;
                    }
                    *spC = 3;
                    return;
                }
block_26:
                goto block_29;
            }
block_27:
            *spC = 3;
block_28:
            return;
        }
block_29:
        var_sb += 1;
        if (!(temp_r0_2 > var_sb)) {
            var_sb = 0;
        }
        var_fp += 1;
        if (var_fp < temp_r0_2) {
            goto loop_9;
        }
    }
block_32:
    *spC = 2;
    temp_r7_2 = sub_DllField_000039E0(M2C_FIELD(arg0, s32 *, 4), 0, arg4);
    temp_r0_7 = sub_DllField_00000BF8(temp_r7_2);
    var_r4_4 = temp_r0_7;
    for (var_r6 = 0; var_r6 < temp_r7_2; var_r6 += 1) {
        temp_r0_8 = sub_DllField_000039E8(M2C_FIELD(arg0, s32 *, 4), 0, arg4, var_r4_4);
        {
            u32 temp_r0_8_in = temp_r0_8;
            *arg3 = temp_r0_8_in;
        }
        if (!((u32) sp0 >= 0x14U)) {
            var_r0 = 0;
        } else {
            return;
        }
        for (;;) {
            if ((*((s32 *)((u8 *)(&data_DllField_000FADB4) + (var_r0 * 4))) - 0x22) != temp_r0_8 && (M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FADB4) + (var_r0 * 4))), s32 *, 4) - 0x22) != temp_r0_8) {
                var_r0 += 2;
                if (Ask1(var_r0)) {
                    return;
                }
            } else {
                var_r4_4 += 1;
                if (!(var_r4_4 < temp_r7_2)) {
                    var_r4_4 = 0;
                }
                break;
            }
        }
    }
    sub_DllField_00000330(0, 0, 0);
    *arg3 = sub_DllField_000039E8(M2C_FIELD(arg0, s32 *, 4), 0, arg4, temp_r0_7);
    *(uint *)arg3 = temp_r0_3_c;
    return;
}
