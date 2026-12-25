//@flags: fpreg
//! 0x00405BE4 sub_main_00405BE4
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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_0019C2C8(s32 *, s32, u8 *);
extern "C" s32 sub_main_0019C350(s32 *, f32 *);
extern "C" s32 sub_main_0019C358(u8 *, s32 *, s32 *, int);




extern s32 sub_main_0012ADF8;

extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(...);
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
extern ulonglong data_00405D90;
extern int data_0012ADF8;
extern "C" s32 sub_main_00405BE4(u8 *arg0, u8 *arg1) {
    s32 spC;
    s32 sp0;
    s32 *sp184;
    s32 sp188;
    f32 *var_r8;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_sl;
    s8 var_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r7;
    u32 var_fp;
    u8 var_r1;
    u8 var_r2;
    u32 var_r5;
    u8 *arg0_in;
    sub_main_0019C2C8(&sp188, M2C_FIELD(arg1, s32 *, 0x7C), arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    var_fp = M2C_FIELD(arg0, u32 *, 8);
    var_r5 = 0;
    temp_r7 = temp_r0 * temp_r0;
    while (temp_r7 > var_r5) {
        do {
            var_r8 = (f32 *)(arg0 + 0x18);
            {
                s32 rc = (temp_r7 * M2C_FIELD(arg0, s32 *, 0x14)) + var_r5;
                temp_r6 = rc;
            }
            sp184 = &sp188;
            var_sl = M2C_FIELD(arg0, s32 *, 0);
            f32 * var_r8_in = var_r8;
            sub_main_0019C350(&sp188, var_r8_in);
            sub_main_0010018C(sp0, &sub_main_0012ADF8, 0x18, 0x10);
            if (sub_main_0019C358(arg1, sp184, &sp0, 1) != 0) {
                var_r1 = (u32) (spC << 0x14) >> 0x14;
                if (!(spC == -1U)) {
                    if ((spC >> 0x18) == 0xFF) {
                        goto block_6;
                    }
                    goto block_7;
                }
block_6:
                var_r1 = 1;
block_7:
                var_r0 = var_r1 & 1;
                if (var_r0 == 0) {
                    goto block_17;
                }
block_8:
                var_r0 = 1;
            } else {
                var_r8 = (f32 *)(arg0 + 0x18);
                temp_r0_2 = (u32) (M2C_FIELD(arg0, f32 *, 0x18) * 0.055555556f);
                M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
                if (!(var_fp >= temp_r0_2)) {
                    var_fp = temp_r0_2;
                }
                M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + 18.0f);
                sp184 = &sp188;
                arg0_in = arg0;
                var_sl = M2C_FIELD(arg0_in, s32 *, 0);
                sub_main_0019C350(&sp188, var_r8);
                const s32 &k = 0x18;
                sub_main_0010018C(&sp0, &sub_main_0012ADF8, k, 0x10);
                if (sub_main_0019C358(arg1, sp184, &sp0, 1) == 0) {
                    goto block_18;
                }
                var_r2 = (u32) (spC << 0x14) >> 0x14;
                if (!(spC == -1U)) {
                    if ((spC >> 0x18) == 0xFF) {
                        goto block_15;
                    }
                } else {
block_15:
                    var_r2 = 1;
                }
                var_r0 = var_r2 & 1;
                if (var_r0 != 0) {
                    goto block_8;
                }
            }
block_17:
            *(u8 *)(var_sl + temp_r6) = var_r0;
            var_r5 += 1;
            *var_r8 += 18.0f;
        } while (var_r5 < temp_r7);
    }
block_18:
    M2C_FIELD(arg0, u32 *, 8) = var_fp;
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x14) + 1;
    M2C_FIELD((arg0 + 8), u32 *, 0xC) = temp_r0_3;
    if (!((u32) M2C_FIELD(arg0, u32 *, 0xC) > temp_r0_3)) {
        return 1;
    }
    return 0;
}
