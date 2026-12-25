//! 0x0025DF34 sub_main_0025DF34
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


extern "C" s32 **sub_main_001792E0(...);
extern "C" s32 **sub_main_0018490C(u32 size);


extern s32 data_005D4D88;
extern s32 data_005D50F0;
extern s32 data_005D5188;
extern s32 data_005D54FC;
extern s32 data_005D5A28;
extern s32 data_005D6F64;
extern s32 data_005D79E8;
extern s32 data_0060EF28;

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
extern undefined4 data_0025E1E8[];
extern undefined4 data_0025E1EC[];
extern undefined4 data_0025E1F0;
extern undefined4 data_0025E1F4[];
extern u8 data_0025E1F8[];
extern undefined4 data_0025E1FC;
extern undefined4 data_0025E200[];
extern undefined4 data_0025E204[];
extern "C" s32 **sub_main_0025DF34(s32 arg1) {
    s32 **temp_r0;
    s32 **temp_r0_10;
    s32 **temp_r0_2;
    s32 **temp_r0_4;
    s32 **temp_r0_5;
    s32 **temp_r0_6;
    s32 **temp_r0_7;
    s32 **temp_r0_8;
    s32 **temp_r0_9;
    s32 **var_r0;
    s32 **var_r0_2;
    s32 **var_r0_3;
    s32 **var_r0_4;
    s32 **var_r0_5;
    s32 **var_r4;
    s32 **var_r5;
    s32 **var_r5_2;
    s32 **var_r5_3;
    s32 **var_r6;
    s8 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;
    u32 temp_r0_3;

    temp_r0_3 = arg1 - 6;
    switch (temp_r0_3) {
    default:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
        return 0;
    case 9:
        var_r0 = sub_main_0018490C(0xC);
        if (var_r0 != 0) {
            var_r0 = sub_main_001792E0();
            *var_r0 = &data_005D5A28;
        }
        return var_r0;
    case 0:
    case 10:
        var_r0 = sub_main_0018490C(0x14);
        if (var_r0 != 0) {
      temp_r0_6 = sub_main_0018490C(0x14);
            if (var_r0_3 != 0) {
                if (sub_main_0018490C(0xC) == 0) {
                    var_r6 = 0;
                } else {
                    temp_r0_4 = sub_main_001792E0();
                    var_r6 = temp_r0_4;
                    *temp_r0_4 = &data_005D54FC;
                }
                if (sub_main_0018490C(0xC) == 0) {
                    var_r5 = 0;
                } else {
                    temp_r0_5 = sub_main_001792E0();
                    M2C_FIELD(temp_r0_5, s8 *, 9) = 0;
                    var_r5 = temp_r0_5;
                    M2C_FIELD(temp_r0_5, s32 **, 0) = &data_005D79E8;
                }
                var_r0_3 = sub_main_001792E0(var_r0_3);
                M2C_FIELD(var_r0_3, s32 **, 0) = &data_005D4D88;
                M2C_FIELD(var_r0_3, s32 ***, 0x10) = var_r5;
                M2C_FIELD(var_r0_3, s32 ***, 0xC) = var_r6;
            }
            temp_r0_6 = sub_main_0018490C(0x10);
            if (temp_r0_6 == 0) {
                var_r5_2 = 0;
            } else {
                var_r0_4 = sub_main_0018490C(0x18);
                if (var_r0_4 != 0) {
                    temp_r4 = M2C_FIELD(&data_0060EF28, s32 *, 0x28);
                    var_r0_4 = sub_main_001792E0();
                    M2C_FIELD(var_r0_4, s32 *, 0xC) = 0;
                    M2C_FIELD(var_r0_4, s32 **, 0) = &data_005D6F64;
                    M2C_FIELD(var_r0_4, s32 *, 0x14) = temp_r4;
                }
                temp_r0_7 = sub_main_001792E0(temp_r0_6);
                var_r5_2 = temp_r0_7;
                M2C_FIELD(temp_r0_7, s32 ***, 0xC) = var_r0_4;
                M2C_FIELD(var_r5_2, s32 **, 0) = &data_005D5188;
            }
            var_r0_2 = sub_main_001792E0(var_r0);
            M2C_FIELD(var_r0_2, s32 ***, 0x10) = var_r5_2;
            M2C_FIELD(var_r0_2, s32 ***, 0xC) = var_r0_3;
            *var_r0_2 = &data_005D4D88;
            return var_r0_2;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_r0;
    case 1:
    case 11:
        var_r0 = sub_main_0018490C(0x14);
        if (var_r0 != 0) {
            var_r0_5 = sub_main_0018490C(0xC);
            if (var_r0_5 != 0) {
                var_r0_5 = sub_main_001792E0();
                M2C_FIELD(var_r0_5, s8 *, 9) = 1;
                M2C_FIELD(var_r0_5, s32 **, 0) = &data_005D79E8;
            }
            temp_r0_8 = sub_main_0018490C(0x10);
            if (temp_r0_8 == 0) {
                var_r4 = 0;
            } else {
                if (sub_main_0018490C(0x10) == 0) {
                    var_r5_3 = 0;
                } else {
                    temp_r5 = M2C_FIELD(&data_0060EF28, s32 *, 0x24);
                    temp_r0_9 = sub_main_001792E0();
                    M2C_FIELD(temp_r0_9, s32 **, 0) = &data_005D50F0;
                    M2C_FIELD(temp_r0_9, s32 *, 0xC) = temp_r5;
                    var_r5_3 = temp_r0_9;
                }
                temp_r0_10 = sub_main_001792E0(temp_r0_8);
                var_r4 = temp_r0_10;
                M2C_FIELD(temp_r0_10, s32 **, 0) = &data_005D5188;
                M2C_FIELD(temp_r0_10, s32 ***, 0xC) = var_r5_3;
            }
            var_r0_2 = sub_main_001792E0(var_r0);
            M2C_FIELD(var_r0_2, s32 ***, 0x10) = var_r4;
            M2C_FIELD(var_r0_2, s32 ***, 0xC) = var_r0_5;
            /* Duplicate return node #45. Try simplifying control flow for better match */
            *var_r0_2 = &data_005D4D88;
            return var_r0_2;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_r0;
    case 12:
        var_r0 = sub_main_0018490C(0x10);
        if (var_r0 != 0) {
            temp_r4_2 = M2C_FIELD(&data_0060EF28, s32 *, 0x24);
            temp_r0 = sub_main_001792E0();
            M2C_FIELD(temp_r0, s32 **, 0) = &data_005D50F0;
            M2C_FIELD(temp_r0, s32 *, 0xC) = temp_r4_2;
            return temp_r0;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_r0;
    case 6:
    case 13:
        var_r0 = sub_main_0018490C(0x10);
        if (var_r0 != 0) {
            temp_r4_3 = M2C_FIELD(&data_0060EF28, s32 *, 0x28);
            temp_r0_2 = sub_main_001792E0();
            M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005D50F0;
            M2C_FIELD(temp_r0_2, s32 *, 0xC) = temp_r4_3;
            return temp_r0_2;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_r0;
    }
}
