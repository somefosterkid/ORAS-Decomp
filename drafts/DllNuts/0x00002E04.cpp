//! DllNuts:0x00002E04 sub_DllNuts_00002E04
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


extern "C" s32 sub_DllNuts_000003E8(...);
extern "C" s32 sub_DllNuts_000003F0(s32);
extern "C" s32 sub_DllNuts_000003F8(s32);
extern "C" u8 sub_DllNuts_00000400(s32);
extern "C" s32 sub_DllNuts_00000408(s32);
extern "C" s32 sub_DllNuts_00000410(u32 a, u16 b, s32 c, u32 d, u32 e);
extern "C" s32 sub_DllNuts_00000418(s32, int);
extern "C" s32 sub_DllNuts_00000420(s32, int, int);
extern "C" s32 sub_DllNuts_00000428(s32, int);
extern "C" s32 sub_DllNuts_00000430(s32);
extern "C" s32 sub_DllNuts_00000438(s32);
extern "C" s32 sub_DllNuts_00000440(u8 **, s32, int, int, int);
extern "C" s32 sub_DllNuts_00000448(...);
extern "C" s32 sub_DllNuts_00000450(u8 **, s32, int, int);
extern "C" s32 sub_DllNuts_00000458(...);














extern "C" s32 sub_DllNuts_00002E04(u8 *arg0, s32 arg1) {
    u32 k0;
    s32 sp4;
    f32 temp_s16;
    f32 temp_s19;
    f32 var_s16;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u32 var_r5;
    u32 var_r5_3;
    u32 var_r5_4;
    f32 temp_s20;
    s32 var_r5_2;
    u8 **temp_r0;
    {
        u8 *temp_r0_4;
        u8 *temp_r0_5;
        u8 *temp_r0_8;
        u8 *temp_r6;
        if (!(M2C_FIELD(arg0, u8 *, 0x9D) != 1)) {
            M2C_FIELD(arg0, u8 *, 0x9D) = 0U;
            return 2;
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x9C) != 0)) {
            var_r5 = 0;
            M2C_FIELD(arg0, u8 *, 0x9C) = 1U;
            do {
                sub_DllNuts_000003E8(M2C_FIELD((arg0 + (var_r5 * 0x2C)), s32 *, 0xC), 1, 1);
                var_r5 += 1;
            } while (var_r5 < 3U);
        }
        temp_r0 = M2C_FIELD(arg0, u8 ***, 0x94);
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 8)(temp_r0);
        var_r5_2 = 0;
        f32 zero = 0.0f;
        do {
            temp_r6 = arg0 + (var_r5_2 * 0x2C);
            sub_DllNuts_000003F0(M2C_FIELD(temp_r6, s32 *, 0xC));
            sub_DllNuts_000003F8(M2C_FIELD(temp_r6, s32 *, 0xC));
            if (!(arg1 == 1)) {
                temp_s19 = M2C_FIELD(temp_r6, f32 *, 0x20);
                var_s16 = M2C_FIELD(temp_r6, f32 *, 0x24);
                temp_s20 = M2C_FIELD(temp_r6, f32 *, 0x28);
                {
                    u32 rc = M2C_FIELD(temp_r6, u32 *, 0x2C);
                    temp_r0_2 = rc;
                }
                if (temp_r0_2 >= 0xAU) {
                    goto block_19;
                }
                var_s16 += 50.0f;
                temp_r0_3 = temp_r0_2 + 1;
                M2C_FIELD(temp_r6, u32 *, 0x2C) = temp_r0_3;
                if (!(temp_r0_3 != 0xA)) {
                    M2C_FIELD(temp_r6, u32 *, 0x30) = -1U;
                }
                goto block_23;
            }
            {
                s32 h0 = (var_r5_2 * 0x14) + 4;
                u8 * rc = M2C_FIELD(arg0, u8 * *, 0xA4) + (h0);
                temp_r0_4 = rc;
            }
            temp_s16 = M2C_FIELD(temp_r6, f32 *, 0x18) + M2C_FIELD(temp_r0_4, f32 *, 4);
            f32 first1 = (f32) (zero + M2C_FIELD(temp_r0_4, f32 *, 0));
            f32 first2 = (f32) (zero + M2C_FIELD(temp_r0_4, f32 *, 8));
            u16 h6 = (u16)var_r5_2;
            temp_r0_5 = arg0 + (h6 * 0x2C);
            M2C_FIELD(temp_r0_5, f32 *, 0x20) = first1;
            M2C_FIELD(temp_r0_5, f32 *, 0x24) = temp_s16;
            M2C_FIELD(temp_r0_5, f32 *, 0x28) = first2;
            {
                u8 val = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xA4) + ((var_r5_2 * 0x14) + 0x10)), u8 *, 0);
                u8 * h5 = temp_r6;
                if (!(val != 1)) {
                    u8 * h2 = h5;
                    {
                        k0 = 0U;
                        s32 h3 = M2C_FIELD(h2, s32 *, 0x10);
                        sp4 = sub_DllNuts_00000400(h3);
                        sub_DllNuts_00000410(k0, (u16) sp4, sub_DllNuts_00000408(M2C_FIELD(temp_r6, s32 *, 0x10)), 0U, 0U);
                    }
                    if (sub_DllNuts_00000418(M2C_FIELD(temp_r6, s32 *, 0xC), 0xC) == 0) {
                        goto block_14;
                    }
                    sub_DllNuts_00000420(M2C_FIELD(temp_r6, s32 *, 0xC), 0xC, 0);
                    sub_DllNuts_00000428(M2C_FIELD(temp_r6, s32 *, 0xC), 0);
                }
            }
block_14:
            if (!(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xA4) + ((var_r5_2 * 0x14) + 0x11)), u8 *, 0) == 1)) {
                u8 * h4 = temp_r6;
                sub_DllNuts_000003E8(M2C_FIELD(h4, s32 *, 0xC), 0, 1);
                if (sub_DllNuts_00000430(M2C_FIELD(h4, s32 *, 0xC)) == 0) {
                    goto block_24;
                }
                sub_DllNuts_00000420(M2C_FIELD(h4, s32 *, 0xC), 0, 0);
                sub_DllNuts_00000428(M2C_FIELD(h4, s32 *, 0xC), 1);
                goto block_24;
            }
            if (M2C_BITWISE(u32, temp_s16) > 0xC3960000U) {
                goto block_24;
            }
            sub_DllNuts_000003E8(M2C_FIELD(temp_r6, s32 *, 0xC), 1, 1);
            goto block_24;
block_19:
            temp_r0_6 = M2C_FIELD(temp_r6, u32 *, 0x30);
            if (!(temp_r0_6 >= 0xAU)) {
                var_s16 -= 50.0f;
                temp_r0_7 = temp_r0_6 + 1;
                M2C_FIELD(temp_r6, u32 *, 0x30) = temp_r0_7;
                if (temp_r0_7 != 0xA) {
                    goto block_23;
                }
                M2C_FIELD(temp_r6, u32 *, 0x2C) = -1U;
                sub_DllNuts_000003E8(M2C_FIELD(temp_r6, s32 *, 0xC), 0, 1);
                if (sub_DllNuts_00000430(M2C_FIELD(temp_r6, s32 *, 0xC)) == 0) {
                    goto block_23;
                }
                sub_DllNuts_00000420(M2C_FIELD(temp_r6, s32 *, 0xC), 0, 0);
                sub_DllNuts_00000428(M2C_FIELD(temp_r6, s32 *, 0xC), 1);
            }
block_23:
            temp_r0_8 = arg0 + ((u8)var_r5_2 * 0x2C);
            { f32 *at_9 = &M2C_FIELD(temp_r0_8, f32 *, 0x20); *at_9 = temp_s19; }
            M2C_FIELD(temp_r0_8, f32 *, 0x24) = var_s16;
            M2C_FIELD(temp_r0_8, f32 *, 0x28) = temp_s20;
block_24:
            if (!(sub_DllNuts_00000430(M2C_FIELD(temp_r6, s32 *, 0xC)) == 0)) {
                if (sub_DllNuts_00000438(M2C_FIELD(temp_r6, s32 *, 0xC)) == 0) {
                    goto block_27;
                }
                sub_DllNuts_00000420(M2C_FIELD(temp_r6, s32 *, 0xC), 0, 0);
                sub_DllNuts_00000428(M2C_FIELD(temp_r6, s32 *, 0xC), 1);
            }
block_27:
            var_r5_2 += 1;
        } while ((u32) var_r5_2 < 3U);
    }
    sub_DllNuts_00000440(M2C_FIELD(arg0, u8 ***, 0x94), M2C_FIELD(arg0, s32 *, 0x98), 1, 1, 0);
    var_r5_3 = 0;
    do {
        sub_DllNuts_00000448(M2C_FIELD((arg0 + (var_r5_3 * 0x2C)), s32 *, 0xC));
        var_r5_3 += 1;
    } while (var_r5_3 < 3U);
    sub_DllNuts_00000450(M2C_FIELD(arg0, u8 ***, 0x94), M2C_FIELD(arg0, s32 *, 0x98), 1, -1);
    var_r5_4 = 0;
    do {
        u32 h1 = M2C_FIELD((arg0 + (var_r5_4 * 0x2C)), s32 *, 0xC);
        sub_DllNuts_00000458(h1);
        var_r5_4 += 1;
    } while (var_r5_4 < 3U);
    return 0;
}
