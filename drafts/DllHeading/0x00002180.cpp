//@flags: fpreg
//! DllHeading:0x00002180 sub_DllHeading_00002180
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


extern "C" s32 sub_DllHeading_00000220(int, int, int, int);
extern "C" s32 sub_DllHeading_00000348(s32);
extern "C" s32 sub_DllHeading_00000350(s32);
extern "C" s32 sub_DllHeading_00000358(s32);
extern "C" s32 sub_DllHeading_00000360(s32);
extern "C" s32 sub_DllHeading_00000368(s32, int, int);
extern "C" s32 sub_DllHeading_00000370(s32, int);
extern "C" s32 sub_DllHeading_00000378(u8 **, s32, int, int, int);
extern "C" s32 sub_DllHeading_00000380(...);
extern "C" s32 sub_DllHeading_00000388(u8 **, s32, int, int);
extern "C" s32 sub_DllHeading_00000390(...);











static inline void TwinHeld(u8 * arg0, f32 temp_s20, f32 temp_s21, f32 var_s0, f32 var_s0_2, f32 var_s16, s32 temp_r1, s32 temp_r1_3, s32 temp_r1_4, u32 temp_r0_2, u32 temp_r0_3, u32 temp_r0_4, u32 temp_r0_5, u32 var_r5, u8 * temp_r6, int kHeld)
{
    do {
        temp_r6 = arg0 + (var_r5 * 0x34);
        sub_DllHeading_00000348(M2C_FIELD(temp_r6, s32 *, 0xC));
        sub_DllHeading_00000350(M2C_FIELD(temp_r6, s32 *, 0xC));
        temp_r0_2 = M2C_FIELD(temp_r6, u32 *, 0x2C);
        u8 * h4 = arg0 + (var_r5 * 0x34);
        temp_s20 = M2C_FIELD(temp_r6, f32 *, 0x20);
        var_s16 = M2C_FIELD(temp_r6, f32 *, 0x24);
        temp_s21 = M2C_FIELD(temp_r6, f32 *, 0x28);
        if (temp_r0_2 < 0xAU) {
            var_s16 += 22.5f;
            temp_r0_3 = temp_r0_2 + 1;
            M2C_FIELD(temp_r6, u32 *, 0x2C) = temp_r0_3;
            if (temp_r0_3 == 0xA) {
                M2C_FIELD(temp_r6, u32 *, 0x30) = -1U;
            } else if (temp_r0_3 == 5) {
                sub_DllHeading_00000220(kHeld, 0, -1, 0);
            }
        } else {
            temp_r0_4 = M2C_FIELD(temp_r6, u32 *, 0x30);
            if (temp_r0_4 < 0xAU) {
                var_s16 -= 22.5f;
                temp_r0_5 = temp_r0_4 + 1;
                M2C_FIELD(temp_r6, u32 *, 0x30) = temp_r0_5;
                if (temp_r0_5 == 0xA) {
                    M2C_FIELD(temp_r6, u32 *, 0x2C) = -1U;
                }
            }
        }
        f32 h0 = temp_s20;
        M2C_FIELD((arg0 + ((u8)var_r5 * 0x34)), f32 *, 0x20) = h0;
        M2C_FIELD((h4), f32 *, 0x24) = var_s16;
        f32 h3 = temp_s21;
        M2C_FIELD((h4), f32 *, 0x28) = h3;
        var_s0 = M2C_FIELD(temp_r6, f32 *, 0x24);
        temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x34);
        if (temp_r1 != -1) {
            temp_r1++;
            if (temp_r1 <= 2) {
                var_s0 += 6.0f;
            }
            M2C_FIELD(temp_r6, s32 *, 0x34) = temp_r1;
            if (temp_r1 > 2) {
                if (temp_r1 > 4) {
                    if (temp_r1 <= 6) {
                        var_s0 -= 6.0f;
                    }
                    if (temp_r1 == 6) {
                        M2C_FIELD(temp_r6, s32 *, 0x34) = -1;
                    }
                }
            }
        }
        u8 * h1 = h4;
        M2C_FIELD((h4), f32 *, 0x20) = (f32) M2C_FIELD(temp_r6, f32 *, 0x20);
        M2C_FIELD((h4), f32 *, 0x24) = var_s0;
        M2C_FIELD((h4), f32 *, 0x28) = (f32) M2C_FIELD(temp_r6, f32 *, 0x28);
        temp_r1_3 = (s16)M2C_FIELD(temp_r6, s32 *, 0x38);
        var_s0_2 = M2C_FIELD(temp_r6, f32 *, 0x24);
        u8 * h2 = temp_r6;
        if (temp_r1_3 != -1) {
            temp_r1_4 = temp_r1_3 + 1;
            if (temp_r1_4 <= 4) {
                var_s0_2 += 3.0f;
            }
            M2C_FIELD(h2, s32 *, 0x38) = temp_r1_4;
            if (temp_r1_4 > 4) {
                if (temp_r1_4 > 8) {
                    if (temp_r1_4 <= 0xC) {
                        var_s0_2 -= 3.0f;
                    }
                    if (temp_r1_4 == 0xC) {
                        M2C_FIELD(temp_r6, s32 *, 0x38) = -1;
                    }
                }
            }
        }
        M2C_FIELD((h1), f32 *, 0x20) = (f32) M2C_FIELD(temp_r6, f32 *, 0x20);
        M2C_FIELD((h1), f32 *, 0x24) = var_s0_2;
        M2C_FIELD((h1), f32 *, 0x28) = (f32) M2C_FIELD(temp_r6, f32 *, 0x28);
        if ((sub_DllHeading_00000358(M2C_FIELD(temp_r6, s32 *, 0xC)) != 0) && (sub_DllHeading_00000360(M2C_FIELD(temp_r6, s32 *, 0xC)) != 0)) {
            sub_DllHeading_00000368(M2C_FIELD(temp_r6, s32 *, 0xC), 0, 0);
            sub_DllHeading_00000370(M2C_FIELD(temp_r6, s32 *, 0xC), 1);
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 3U);
}

static inline void TwinHeld(u8 * arg0, u32 var_r5_4, int kHeld)
{
        var_r5_4 = kHeld;
        M2C_FIELD(arg0, u8 *, 0xB4) = 1U;
        do {
            sub_DllHeading_00000390(M2C_FIELD((arg0 + (var_r5_4 * 0x34)), s32 *, 0xC), 1, 1);
            var_r5_4 += 1;
        } while (var_r5_4 < 3U);
}

extern "C" s32 sub_DllHeading_00002180(u8 *arg0) {
    f32 temp_s20;
    f32 temp_s21;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s16;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r1_4;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r5_4;
    u32 var_r5;
    u8 **temp_r0;
    u8 *temp_r6;
    if (M2C_FIELD(arg0, u8 *, 0xB5) == 0) {
        M2C_FIELD(arg0, u8 *, 0xB5) = 1U;
        return 2;
    }
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0xAC);
    M2C_FIELD(*temp_r0, s32 (**)(u8 **), 8)(temp_r0);
    var_r5 = 0U;
    TwinHeld(arg0, temp_s20, temp_s21, var_s0, var_s0_2, var_s16, temp_r1, temp_r1_3, temp_r1_4, temp_r0_2, temp_r0_3, temp_r0_4, temp_r0_5, var_r5, temp_r6, 1048628);
    sub_DllHeading_00000378(M2C_FIELD(arg0, u8 ***, 0xAC), M2C_FIELD(arg0, s32 *, 0xB0), 1, 1, 0);
    var_r5_2 = 0;
    do {
        sub_DllHeading_00000380(M2C_FIELD((arg0 + (var_r5_2 * 0x34)), s32 *, 0xC));
        var_r5_2 += 1;
    } while (var_r5_2 < 3U);
    sub_DllHeading_00000388(M2C_FIELD(arg0, u8 ***, 0xAC), M2C_FIELD(arg0, s32 *, 0xB0), 1, -1);
    var_r5_3 = 0;
    do {
        sub_DllHeading_00000380(M2C_FIELD((arg0 + (var_r5_3 * 0x34)), s32 *, 0xC));
        var_r5_3 += 1;
    } while (var_r5_3 < 3U);
    if (M2C_FIELD(arg0, u8 *, 0xB4) == 0) {
        TwinHeld(arg0, var_r5_4, 0);
    }
    return 0;
}
