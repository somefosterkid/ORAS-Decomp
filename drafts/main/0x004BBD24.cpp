//! 0x004BBD24 sub_main_004BBD24
#include "types.h"
extern "C" int sub_main_0031E8DC(...);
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


extern "C" s32 _ZN10ModelColorC1Ev(...);
extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_main_0031E8A0(u32 *, s32 *, s32, int);
extern "C" s32 sub_main_004BB804(s32, u16, u8 *, s32);





extern "C" void sub_main_004BBD24(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4, u8 *arg5) {
    s32 h10 = arg3;
    u8 *arg0_c = arg0;
    s32 spC;
    s32 sp0[2];
    u32 sp8[2];
    s32 temp_ip;
    s32 temp_r1_2;
    s32 temp_r1_2_c;
    s32 temp_r6;
    s32 var_r2;
    s32 var_r3;
    s32 var_r8;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r1;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    var_r8 = arg4;
    s32 ahead = M2C_FIELD(arg5, s32 *, 0);
    sp0[0] = h10;
    sp0[1] = ahead + arg3;
    sub_main_0031E8A0(sp8, &sp0[0], M2C_FIELD(arg5, s32 *, 0x1C), 4);
    u32 h1 = sp8[3];
    u32 h11 = (u32) MULTU_HI(0xC0C0C0C1, sp8[1]) >> 8;
    u8 * h3 = arg2;
    u32 h6 = h1;
    M2C_FIELD(h3, u32 *, 3) = h6;
    var_r0 = h11;
    M2C_FIELD(h3, u32 *, 4) = var_r0;
    for (var_r4 = 0; var_r0 > var_r4; var_r4 += 1) {
        temp_r0 = M2C_FIELD(h3, u32 *, 0) + (var_r4 * 0x154);
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, s16 *, 0) = 0x100;
            M2C_FIELD(temp_r0, s8 *, 2) = 0;
            M2C_FIELD(temp_r0, s8 *, 3) = 0;
            M2C_FIELD(temp_r0, s32 *, 4) = 0;
            M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r0, s16 *, 0x20) = 0;
            M2C_FIELD(temp_r0, s16 *, 0x22) = 0;
            temp_r0_2 = (u8 *) (_ZN10ModelColorC1Ev(__aeabi_vec_ctor_nocookie_nodtor(temp_r0 + 0x24, _ZN10ModelColorC1Ev, 4, 0xB) + 0x2C) + 4);
            M2C_FIELD(temp_r0_2, s8 *, 0x90) = 0;
            const s32 &k = 4;
            const s32 &k_2 = 0x100;
            temp_r0_3 = (u8 *) (__aeabi_vec_ctor_nocookie_nodtor(__aeabi_vec_ctor_nocookie_nodtor(temp_r0_2 + 0x94, sub_main_0031E8DC, 0x18, 3) + 0x48, _ZN10ModelColorC1Ev, k, k_2) - 0x130);
            u8 *part = temp_r0_3 + 0x13C;
            M2C_FIELD(part, s32 *, 0x0) = 0;
            M2C_FIELD(part, s32 *, 0x4) = 0;
            M2C_FIELD(part, s32 *, 0x8) = 0;
            M2C_FIELD(part, s32 *, 0xC) = 0;
            M2C_FIELD(part, s32 *, 0x10) = 0;
            M2C_FIELD(part, s32 *, 0x14) = 0;
            u8 * temp_r0_3_in = temp_r0_3;
            M2C_FIELD(temp_r0_3_in, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r0_3_in, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0_3_in, s32 *, 0x148) = 0;
        }
        u8 * h2 = h3;
        var_r0 = M2C_FIELD(h2, u32 *, 4);
    }
    var_r4_2 = M2C_FIELD(h3, u32 *, 0);
    temp_r6 = var_r4_2 + (var_r0 * 0x154);
    var_r5 = 0;
    if (var_r4_2 != temp_r6) {
        do {
            u32 h5 = (u32) M2C_FIELD(arg5, u32 *, 0x24);
            var_r0_2 = h5 / (u32) M2C_FIELD(arg5, u32 *, 0x20);
            temp_r1 = var_r0_2;
            if (temp_r1 != 0) {
                var_r0_2 = (var_r8 + 0xF) & ~0xF;
                var_r8 = temp_r1 + var_r0_2;
            }
            var_r3 = 0;
            {
                u32 *at_2 = &M2C_FIELD(var_r4_2, u32 *, 4);
                s32 h4 = (u32) (temp_r1 >> 3);
                *at_2 = h4;
            }
            for (;;) {
                temp_r1_2 = M2C_FIELD(var_r4_2, u32 *, 4) * 4;
                temp_r1_2_c = temp_r1_2;
                s32 h9 = temp_r1_2_c;
                s32 h7 = h9 == 0;
                if (h7) {
                    var_r2 = 0;
                } else {
                    var_r2 = (var_r0_2 + 0xF) & ~0xF;
                    s32 h0 = var_r2;
                    var_r0_2 = h9 + h0;
                }
                temp_ip = var_r3;
                var_r3 += 1;
                {
                    s32 h8 = 0x14;
                    s32 h12 = var_r4_2 + h8;
                    s32 *at = &M2C_FIELD((h12 + (temp_ip * 4)), s32 *, 0);
                    *at = var_r2;
                }
                if (var_r3 >= 2) {
                    break;
                }
            }
            sub_main_004BB804(arg1, var_r5, (u8 *) var_r4_2, var_r3);
            var_r4_2 += 0x154;
            var_r5 += 1;
        } while (var_r4_2 != temp_r6);
    }
    M2C_FIELD(arg0_c, s32 *, 0) = sp0[0];
    M2C_FIELD(arg0_c, s32 *, 4) = 0;
}
