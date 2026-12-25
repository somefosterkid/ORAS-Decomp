//! DllField:0x000CBD64 sub_DllField_000CBD64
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


extern "C" s32 sub_DllField_000004F0(void* owner);
extern "C" s32 sub_DllField_00001350(...);
extern "C" s32 sub_DllField_00001990(s32, u8 *);
extern "C" s32 sub_DllField_00003A30(s32);
extern "C" s32 sub_DllField_00003B28(s32);
extern "C" s32 sub_DllField_00003B30(s32);
extern "C" s32 sub_DllField_00003B38(s32, u8 *);
extern "C" s32 sub_DllField_00003B40(s32);
extern "C" s32 sub_DllField_00003B48(s32);
extern "C" s32 sub_DllField_00003B50(s32);
extern "C" s32 sub_DllField_0006D280(s32);
extern "C" s32 sub_DllField_0006D34C(u8 *);
extern "C" s32 sub_DllField_0006D3B0(u8 *);
extern "C" s32 sub_DllField_00072EC8(u8 *);














extern "C" s32 sub_DllField_000CBD64(u8 *arg0, u32 arg1) {
    s32 *temp_r4;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    switch (arg1) {
    default:
    case 0:
        return 1;
    case 2:
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x48);
        if (temp_r0 != 0) {
            sub_DllField_0006D34C(temp_r0);
            var_r0 = sub_DllField_0006D3B0(M2C_FIELD(arg0, u8 **, 0x48));
            if (var_r0 == 0) {
                return var_r0;
            }
            if (sub_DllField_00072EC8(M2C_FIELD(arg0, u8 **, 0x48)) != 0) {
                var_r0 = 0;
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_r0;
            }
            /* Duplicate return node #41. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return 1;
    case 3:
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x4C);
        if (temp_r0_2 != 0) {
            temp_r5 = M2C_FIELD(temp_r0_2, u8 **, 0x1BC);
            if (((temp_r5 == 0) || (((temp_r0_3 = M2C_FIELD(temp_r5, s32 *, 4), (temp_r0_3 == 0)) || (sub_DllField_00003B28(temp_r0_3) != 0)) && ((temp_r0_4 = M2C_FIELD(temp_r5, s32 *, 8), (temp_r0_4 == 0)) || (sub_DllField_00003B30(temp_r0_4) != 0)))) && (sub_DllField_00072EC8(M2C_FIELD(arg0, u8 **, 0x4C)) == 0)) {
                temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x4C);
                temp_r0_5 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 8), void **, 0x14));
                if ((sub_DllField_00001990(temp_r0_5, temp_r5_2 + 0xC8) != 0) || (var_r0 = sub_DllField_00003B38(temp_r0_5, temp_r5_2 + 0xC8), (var_r0 != 0))) {
                    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x4C);
                    if ((sub_DllField_00001350(sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 8), void **, 0x14)), 0x92) != 0) && (sub_DllField_00003B40(M2C_FIELD(temp_r5_3, s32 *, 0x198)) != 0)) {
                        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x4C);
                        if ((sub_DllField_00001350(M2C_FIELD(temp_r5_4, s32 *, 0x120), 0x91) != 0) && (sub_DllField_00003B48(M2C_FIELD(temp_r5_4, s32 *, 0x1C8)) != 0)) {
                            temp_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), s32 **, 0x194);
                            if ((sub_DllField_00003A30(*temp_r4) != 0) && (sub_DllField_00003B50(*temp_r4) != 0)) {
                                /* Duplicate return node #41. Try simplifying control flow for better match */
                                return 1;
                            }
                        }
                    }
                    {
                        var_r0 = 0;
                        /* Duplicate return node #34. Try simplifying control flow for better match */
                        return var_r0;
                    }
                }
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_r0;
            }
            {
                var_r0 = 0;
                /* Duplicate return node #34. Try simplifying control flow for better match */
                return var_r0;
            }
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return 1;
    case 1:
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x50);
        if (temp_r0_6 != 0) {
            if (sub_DllField_00072EC8(temp_r0_6) != 0) {
                {
                    var_r0 = 0;
                    /* Duplicate return node #34. Try simplifying control flow for better match */
                    return var_r0;
                }
            }
            temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x50);
            temp_r0_7 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(temp_r5_5, u8 **, 8), void **, 0x14));
            if ((sub_DllField_00001990(temp_r0_7, temp_r5_5 + 0xC8) != 0) || (var_r0 = sub_DllField_00003B38(temp_r0_7, temp_r5_5 + 0xC8), (var_r0 != 0))) {
                var_r0 = sub_DllField_00003B50(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), s32 *, 0xF0));
                if (var_r0 != 0) {
                    /* Duplicate return node #41. Try simplifying control flow for better match */
                    return 1;
                }
            }
            /* Duplicate return node #34. Try simplifying control flow for better match */
            return var_r0;
        }
        /* Duplicate return node #41. Try simplifying control flow for better match */
        return 1;
    case 4:
    case 5:
    case 6:
    case 7:
        temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x54);
        if ((temp_r0_8 == 0) || (var_r0 = sub_DllField_0006D280(temp_r0_8), (var_r0 != 0))) {
            /* Duplicate return node #41. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #34. Try simplifying control flow for better match */
        return var_r0;
    }
}
