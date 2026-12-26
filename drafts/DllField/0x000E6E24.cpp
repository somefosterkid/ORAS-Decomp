//! DllField:0x000E6E24 sub_DllField_000E6E24
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000C60(s32);
extern "C" s32 sub_DllField_00000DF0(s32);
extern "C" s32 sub_DllField_00064E10(...);
extern "C" s32 sub_DllField_00065268(u8 *, s32, s32);
extern "C" s32 sub_DllField_0007468C(u8 *, s32, s32, s32);
extern "C" s32 sub_DllField_00075C1C(s32, s32);







extern s32 data_DllField_000F1000;
extern s32 data_DllField_00141690;

extern "C" s32 sub_DllField_000E6E24(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7;
    s32 temp_sl;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r3;
    s32 var_z;
    u8 temp_r1;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x14);
    var_r0 = 0;
    switch (temp_r1) {
    case 0:
        temp_r7 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        temp_r0 = sub_DllField_00075C1C(arg1, M2C_FIELD(arg0, s32 *, 0xC));
        if (temp_r0 != 9) {
            if (temp_r0 != temp_r7) {
                var_r0 = 0xE;
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return var_r0;
            }
            return sub_DllField_00065268(arg0, arg1, arg2);
        }
        if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
            var_r0 = 1;
        } else {
block_14:
            var_r0 = 0;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_r0;
    default:
        return var_r0;
    case 1:
        { s32 arg3_3 = 0; var_r3 = sub_DllField_00064E10(arg0, arg1, arg2, arg3_3); }
        s32 first1_2 = (s32) M2C_FIELD(&data_DllField_000F1000, s32 *, 0xB0);
        s32 first2_2 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F1000) + 0xB0)), s32 *, 4);
        s32 first3_2 = (s32) M2C_FIELD(&data_DllField_000F1000, s32 *, 0x38);
        s32 first4_2 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F1000) + 0x38)), s32 *, 4);
        M2C_FIELD(&data_DllField_00141690, s32 *, 0x34) = first1_2;
        M2C_FIELD(((s32 *)((u8 *)(&data_DllField_00141690) + 0x34)), s32 *, 4) = first2_2;
        M2C_FIELD(&data_DllField_00141690, s32 *, 0x2C) = first3_2;
        M2C_FIELD(((s32 *)((u8 *)(&data_DllField_00141690) + 0x2C)), s32 *, 4) = first4_2;
        u8 * arg0_in_2 = arg0;
        return sub_DllField_0007468C(arg0_in_2, arg1, arg2, var_r3);
    case 4:
        if ((var_r0_2 = sub_DllField_00064E10(arg0, arg1, arg2, &sp4)) == 9) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
            if (var_r0_2 == 0xC) {
                var_r1 = 1;
                goto block_22;
            }
        }
        if (var_r0_2 != 0xB) {
block_22:
            if ((var_r1 != 0) && (sp4 == 3)) {
                goto block_24;
            }
        } else {
block_24:
            var_r0_2 = 3;
        }
        var_r3 = var_r0_2;
        s32 first1 = (s32) M2C_FIELD(&data_DllField_000F1000, s32 *, 0xB0);
        s32 first2 = (s32) M2C_FIELD(&data_DllField_000F1000, s32 *, 0xB4);
        s32 first3 = (s32) M2C_FIELD(&data_DllField_000F1000, s32 *, 0x38);
        s32 first4 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F1000) + 0x38)), s32 *, 4);
        M2C_FIELD(&data_DllField_00141690, s32 *, 0x34) = first1;
        M2C_FIELD(((s32 *)((u8 *)(&data_DllField_00141690) + 0x34)), s32 *, 4) = first2;
        M2C_FIELD(&data_DllField_00141690, s32 *, 0x2C) = first3;
        M2C_FIELD(((s32 *)((u8 *)(&data_DllField_00141690) + 0x2C)), s32 *, 4) = first4;
        /* Duplicate return node #30. Try simplifying control flow for better match */
        return sub_DllField_0007468C(arg0, arg1, arg2, var_r3);
    case 2:
    case 3:
        temp_sl = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
        temp_r0_2 = sub_DllField_00075C1C(arg1, M2C_FIELD(arg0, s32 *, 0xC));
        { s32 rc = M2C_FIELD(arg0, s32 *, 0xC); temp_r0_3 = rc; }
        var_z = temp_r0_2 == 9;
        if (temp_r0_2 != 9) {
            var_z = temp_r0_2 == temp_sl;
        }
        if (!var_z) {
            sub_DllField_00000C60(temp_r0_3);
            goto block_32;
        }
        if (sub_DllField_00000DF0(temp_r0_3) != 0) {
block_32:
            var_r3 = sub_DllField_00064E10(arg0, arg1, arg2, 0);
            s32 first1_3 = (s32) M2C_FIELD(&data_DllField_000F1000, s32 *, 0xB0);
            u8 * arg0_in = arg0;
            s32 first2_3 = (s32) M2C_FIELD(&data_DllField_000F1000, s32 *, 0xB4);
            s32 first3_3 = (s32) M2C_FIELD(&data_DllField_000F1000, s32 *, 0x38);
            s32 first4_3 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F1000) + 0x38)), s32 *, 4);
            M2C_FIELD(&data_DllField_00141690, s32 *, 0x34) = first1_3;
            M2C_FIELD(&data_DllField_00141690, s32 *, 0x38) = first2_3;
            M2C_FIELD(&data_DllField_00141690, s32 *, 0x2C) = first3_3;
            M2C_FIELD(((s32 *)((u8 *)(&data_DllField_00141690) + 0x2C)), s32 *, 4) = first4_3;
            /* Duplicate return node #30. Try simplifying control flow for better match */
            return sub_DllField_0007468C(arg0_in, arg1, arg2, var_r3);
        }
        goto block_14;
    }
}
