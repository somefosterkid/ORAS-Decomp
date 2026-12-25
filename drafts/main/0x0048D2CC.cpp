//@flags: fpregNoai
//! 0x0048D2CC sub_main_0048D2CC
#include "types.h"

// kept for its caller
namespace u_0048D140 {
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


extern "C" s32 sub_00126174(s32 *);
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0012FC88(s32 *, int);



extern "C" void sub_main_0048D140(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    void *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48), void * *, 4);
    sp4 = M2C_FIELD(arg0, s32 *, 0x5C);
    u8 * arg0_c = arg0;
    sp0 = M2C_FIELD(arg0_c, s32 *, 0x64);
    temp_r5 = sub_main_001235A8(0x10, temp_r4);
    temp_r4_2 = sub_main_001235A8(0x30, temp_r4);
    M2C_FIELD(temp_r5, s32 *, 0xC) = sub_main_0012FC88(&sp4, 4);
    M2C_FIELD(temp_r5, s32 *, 0) = sub_main_0012FC88(&sp4, 5);
    if (M2C_FIELD(arg0_c, u8 *, 0x24) == 1) {
        M2C_FIELD(temp_r5, s32 *, 4) = sub_main_0012FC88(&sp0, 6);
        M2C_FIELD(temp_r5, s32 *, 8) = sub_main_0012FC88(&sp0, 7);
    } else {
        M2C_FIELD(temp_r5, s32 *, 4) = 0;
        M2C_FIELD(temp_r5, s32 *, 8) = 0;
    }
    M2C_FIELD(temp_r4_2, s32 *, 0) = sub_main_0012FC88(&sp4, 0);
    M2C_FIELD(temp_r4_2, s32 *, 4) = sub_main_0012FC88(&sp4, 1);
    M2C_FIELD(temp_r4_2, s32 *, 8) = sub_main_0012FC88(&sp4, 3);
    M2C_FIELD(temp_r4_2, s32 *, 0xC) = sub_main_0012FC88(&sp4, 2);
    M2C_FIELD(temp_r4_2, s32 *, 0x10) = sub_main_0012FC88(&sp0, 0);
    M2C_FIELD(temp_r4_2, s32 *, 0x14) = sub_main_0012FC88(&sp0, 4);
    M2C_FIELD(temp_r4_2, s32 *, 0x18) = sub_main_0012FC88(&sp0, 5);
    M2C_FIELD(temp_r4_2, s32 *, 0x1C) = sub_main_0012FC88(&sp0, 1);
    M2C_FIELD(temp_r4_2, s32 *, 0x20) = sub_main_0012FC88(&sp0, 2);
    M2C_FIELD(temp_r4_2, s32 *, 0x24) = sub_main_0012FC88(&sp0, 3);
    M2C_FIELD(temp_r4_2, s32 *, 0x28) = sub_main_0012FC88(&sp0, 6);
    M2C_FIELD(temp_r4_2, s32 *, 0x2C) = sub_main_0012FC88(&sp0, 7);
    M2C_FIELD(arg0_c, u8 **, 0x74) = temp_r5;
    M2C_FIELD((arg0_c + 0x74), u8 **, 8) = temp_r4_2;
    sub_00126174(&sp0);
    sub_00126174(&sp4);
    return;
}
}
using ::u_0048D140::sub_main_0048D140;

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


extern "C" u8 **_Z12sub_0012BCA4j(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011CA10(s32, int);
extern "C" s32 sub_main_0012BB4C(u8 **, int, int);
extern "C" u32 sub_main_00132374(s32);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0014B904(s32 *);
extern "C" s32 sub_main_0015F814(s32, s32, s32);
extern "C" s32 sub_main_001F3908(s32 * *, s32);
extern "C" s32 sub_main_0036B674(s32 *, u8 **, s32, s32, s32 *);
extern "C" s32 sub_main_0036B7BC(s32 *);
extern "C" s32 sub_main_0036B7D8(s32 *);
extern "C" s32 sub_main_0036ECC4(s32);
extern "C" s32 sub_main_0036ED10(s32, s32, int, s32, s32 *);
extern "C" s32 sub_main_0036EEFC(void* h);
















extern "C" s32 sub_main_0048D2CC(u8 *arg0) {
    s32 *sp0;
    s32 sp4;
    s32 sp8;
    u8 **temp_r5;
    s32 var_r5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r6_4;
    u32 temp_r6_2;
    s32 sp28;
    u8 **temp_r5_2;
    u8 **temp_r7;
    u8 **temp_r7_2;
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
        if (temp_r0 != 1) {
            if (temp_r0 == 2) {
                goto block_8;
            }
            if (temp_r0 == 3) {
                goto block_12;
            }
            if (temp_r0 == 4) {
                goto block_17;
            }
        } else {
            if (sub_main_0036EEFC(M2C_FIELD(arg0, void **, 0x54)) != 0) {
                temp_r7 = _Z12sub_0012BCA4j(0xC);
                const s32 &k = 0;
                temp_r0_2 = sub_main_0011CA10(M2C_FIELD(arg0, s32 *, 0x54), k);
                temp_r6 = sub_main_0012BB4C(temp_r7, temp_r0_2, -0x80);
                temp_r0_3 = M2C_FIELD(*temp_r7, s32 (**)(u8 **), 0x34)(temp_r7);
                sp4 = 0;
                sp8 = 0;
                u8 * arg0_in = arg0;
                const s32 &k_2 = 0;
                sub_main_0036ED10(M2C_FIELD(arg0_in, s32 *, 0x54), temp_r0_3, k_2, temp_r6, (s32 *)0x11);
                M2C_FIELD(arg0, s32 *, 0x60) = temp_r0_2;
                M2C_FIELD(arg0, s32 *, 0x5C) = temp_r6;
                M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
                goto block_23;
block_8:
                if (sub_main_0036ECC4(M2C_FIELD(arg0, s32 *, 0x54)) != 0) {
                    goto block_23;
                }
                temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), u8 ***, 4);
                temp_r6_2 = sub_main_00132374(M2C_FIELD(arg0, s32 *, 0x5C));
                sub_main_0036B7BC(&sp4);
                sub_main_0036B674(&sp4, temp_r5, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x60), &sp28);
                if (sub_main_0014B904(&sp4) != 0) {
                    sub_00126174(0, 0, 0);
                }
                sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x5C));
                M2C_FIELD(arg0, s32 *, 0x5C) = sp28;
                M2C_FIELD((arg0 + 0x5C), u32 *, 4) = temp_r6_2;
                sub_main_0036B7D8(&sp4);
                M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
                goto block_23;
block_12:
                if (sub_main_0036ECC4(M2C_FIELD(arg0, s32 *, 0x54)) != 0) {
                    goto block_23;
                }
                if ((u32) M2C_FIELD(arg0, u8 *, 0x10) < 4U) {
                    goto block_15;
                }
                M2C_FIELD(arg0, s8 *, 0x24) = 1;
                var_r5 = 2;
                goto block_16;
block_15:
                M2C_FIELD(arg0, s8 *, 0x24) = 0;
                var_r5 = 1;
block_16:
                temp_r7_2 = _Z12sub_0012BCA4j(0xC);
                temp_r0_4 = sub_main_0011CA10(M2C_FIELD(arg0, s32 *, 0x54), var_r5);
                temp_r6_3 = sub_main_0012BB4C(temp_r7_2, temp_r0_4, -0x80);
                temp_r0_5 = M2C_FIELD(*temp_r7_2, s32 (**)(u8 **), 0x34)(temp_r7_2);
                sp4 = 0;
                sp0 = (s32 *)0x11;
                sp8 = 0;
                sub_main_0036ED10(M2C_FIELD(arg0, s32 *, 0x54), temp_r0_5, var_r5, temp_r6_3, sp0);
                M2C_FIELD(arg0, s32 *, 0x64) = temp_r6_3;
                M2C_FIELD((arg0 + 0x64), s32 *, 4) = temp_r0_4;
                M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
                goto block_23;
block_17:
                if (sub_main_0036ECC4(M2C_FIELD(arg0, s32 *, 0x54)) != 0) {
                    goto block_23;
                }
                temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), u8 ***, 4);
                if (!(sub_main_00132374(M2C_FIELD(arg0, s32 *, 0x64)) <= 0x68000U)) {
                    sub_00126174(0, 0, 0);
                }
                temp_r6_4 = M2C_FIELD(arg0, s32 *, 0x68);
                temp_r0_6 = sub_main_0012BB4C(temp_r5_2, 0x68000, 0x80);
                s32 temp_r6_4_in = temp_r6_4;
                s32 temp_r0_6_in = temp_r0_6;
                s32 * *sp0_at = &sp0;
                sub_main_001F3908(sp0_at, temp_r0_6_in);
                if (sub_main_0015F814(M2C_FIELD(arg0, s32 *, 0x64), temp_r6_4_in, temp_r0_6_in) != 0) {
                    sub_00126174(0, 0, 0);
                }
                sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x64));
                M2C_FIELD(arg0, s32 *, 0x68) = 0x68000;
                M2C_FIELD(arg0, s32 *, 0x64) = temp_r0_6_in;
                sub_main_0048D140(arg0);
                M2C_FIELD(arg0, u8 *, 0x44) = 2U;
                M2C_FIELD(arg0, s32 *, 0x58) = 0;
            }
block_23:
            if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
                goto block_26;
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x44) == 2) {
            return 1;
        }
        return 0;
    }
block_26:
    return 1;
}
