//! 0x001390E4 sub_main_001390E4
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_00134F10(...);
extern "C" s32 sub_main_00134F44(s32);
extern "C" s32 sub_main_00137A30(s32, s32, s32, s32, int, int);
extern "C" s32 sub_main_00149E58(s32);
extern "C" u64 sub_main_0014D17C(u8 *, u8 *, s32, s32);





extern s32 data_006173B4;
extern s32 data_006173B8;
extern s32 data_0066EC58;

#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E001C.h"
#include "Unk_main_vtable_005E1930.h"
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
extern "C" u32 sub_main_001390E4(u8 **arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u32 sp8;
    s32 spC;
    s32 temp_fp;
    s32 temp_r0;
    s32 temp_r2;
    u32 temp_r3;
    u32 var_r0;
    u32 var_r4;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r6;
    s32 *var_r1;

    temp_r1 = M2C_FIELD(*arg0, u8 **, 0x10);
    var_r0 = 0;
    temp_r3 = M2C_FIELD(temp_r1, u32 *, 4);
    if (temp_r3 > 0U) {
loop_3:
        if (*(s32 *)(M2C_FIELD(temp_r1, s32 *, 0) + ((var_r0 * 0x48) + 4)) != 0) {
            var_r0 += 1;
            if (temp_r3 <= var_r0) {
                /* Duplicate return node #5. Try simplifying control flow for better match */
                return 0xFFFFU;
            }
            goto loop_3;
        }
        if (&sp8 != 0) {
            sp8 = var_r0;
        }
        temp_r5 = M2C_FIELD(temp_r1, u8 * *, 0) + (var_r0 * 0x48);
        if (temp_r5 != 0) {
            spC = data_006173B4;
            temp_fp = data_006173B8;
            sub_main_00134F10(M2C_FIELD(*arg0, s32 *, 4));
            sub_main_00134F44(M2C_FIELD(*arg0, s32 *, 8));
            temp_r2 = M2C_FIELD(arg1, s32 *, 4);
            temp_r0 = sub_main_00137A30(arg2, arg3, temp_r2, temp_r2, 0x80, 0);
            M2C_FIELD(temp_r5, s32 *, 0) = temp_r0;
            var_r1 = (s32 *) ((u32) (sub_main_0014D17C(temp_r5, arg1, temp_r0, arg5) >> 32));
            if (arg4 != 0) {
                var_r4 = 0;
loop_12:
                if (*(&data_0066EC58 + (var_r4 * 4)) != 0) {
                    if (var_r4 >= 8U) {
                        var_r1 = 0;
                    } else {
                        var_r1 = &data_0066EC58 + 0x1F4 + (var_r4 << 6);
                        temp_r6 = temp_r5 + var_r4;
                        if (M2C_FIELD(temp_r6, u8 *, 0x18) == 0) {
                            var_r1 = (s32 *)(temp_r5 + (var_r4 * 4));
                            M2C_FIELD(var_r1, s32 *, 0x20) = sub_main_00149E58(M2C_FIELD(temp_r5, s32 *, 0x14));
                            M2C_FIELD(temp_r6, u8 *, 0x18) = 1U;
                        }
                    }
                }
loop_19:
                var_r4 += 1;
                if (var_r4 < 8U) {
                    if (var_r4 < 8U) {
                        goto loop_12;
                    }
                    goto loop_19;
                }
            }
        sub_main_00134F10(*(uint *)(*arg0 + 4));
            sub_main_00134F44(temp_fp);
            return sp8;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0xFFFFU;
    }
    return 0xFFFFU;
}
