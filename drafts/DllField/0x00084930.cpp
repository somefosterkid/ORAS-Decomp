//@flags: fpreg
//! DllField:0x00084930 sub_DllField_00084930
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
template <bool S> struct M2C_bc { template <class T, class U> static T f(U x) { return (T)x; } };
template <> struct M2C_bc<true> { template <class T, class U> static T f(U x) { return *(T *)&x; } };
template <class T, class U> static inline T M2C_bitcast(U x) { return M2C_bc<sizeof(T) == sizeof(U)>::template f<T>(x); }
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000968(void* p, void* obj, u32 a);
extern "C" s32 sub_DllField_00000970(void* p, void* obj, s32 *);
extern "C" s32 sub_DllField_00001148(u8 *, s32);
extern "C" s32 sub_DllField_000017A0(u8 *, s32 *);
extern "C" s32 sub_DllField_00001F20(s32 *);
extern "C" s32 sub_DllField_000041A8(s32, u32, u32);
extern "C" u32 sub_DllField_000043E0(s32, u32, u32);
extern "C" s32 sub_DllField_000043E8(s32);
extern "C" s32 sub_DllField_000043F0(u8 *, s32, s32, s32, u8 *, s32 *);
extern "C" s32 sub_DllField_00034DE0(u8 *, u32, s16);
extern "C" s32 sub_DllField_00036770(u8 *, u32, u32, s16);
extern "C" s32 sub_DllField_0008B6E8(s32, u8 *, int);













extern s32 data_DllField_000F30D4;

static __forceinline u8 * Value1(s32 temp_r1_1, u32 var_r0_1, s32 num2) { u8 *r = ( u8 * ) ( temp_r1_1 + ( ( var_r0_1 * 0x17C ) + num2 ) ); return r; }
extern "C" void sub_DllField_00084930(u8 *arg0, u32 arg1, u32 arg2, s16 arg3) {
    f32 first1;
    s16 arg3_c = arg3;
    f32 temp_s1;
    u32 arg1_c = arg1;
    u8 *sp0;
    s32 *sp4;
    s32 twinVec[6];
    s32 *sp18;
    f32 sp24;
    s32 sp2C;
    f32 temp_s0;
    s16 var_fp;
    s32 temp_r1;
    s32 temp_sb;
    s8 temp_r1_2;
    u32 temp_r3;
    u32 var_r0;
    u32 var_r1;
    u32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *var_r4;
    sub_DllField_00036770(arg0, arg1_c, arg2, arg3_c);
    temp_r3 = M2C_FIELD(arg0, u32 *, 0xB8);
    if (temp_r3 != 0) {
        s32 temp_ip;
        u32 h11 = temp_r3 & 1;
        var_r1 = 0;
        var_r0 = h11;
        if ((s32)var_r0 > (s32)0U) {
            temp_ip = M2C_FIELD(arg0, s32 *, 0xb0);
loop_4:
            u32 h5 = temp_ip + ((var_r1 * 0x17C) + 0x174);
            u32 h12 = var_r0;
            if (M2C_FIELD((h5), s32 *, 0) != 0) {
                var_r1 += 1;
                if (h12 <= var_r1) {
                    goto block_6;
                }
                goto loop_4;
            }
            var_r4 = (u8 *) (temp_ip + (var_r1 * 0x17C));
        } else {
block_6:
            if (temp_r3 > var_r0) {
                temp_r1 = M2C_FIELD(arg0, s32 *, 0xB4);
loop_9:
                s32 h9 = (var_r0 * 0x17C) + 0x2F0;
                if (!(M2C_FIELD((temp_r1 + (h9)), s32 *, 0) != 0)) {
                    var_r4 = (u8 *) (temp_r1 + (var_r0 * 0x17C));
                } else {
                    if (M2C_FIELD((temp_r1 + ((var_r0 * 0x17C) + 0x2F0)), s32 *, 0) != 0) {
                        var_r0 += 2;
                        u32 h8 = var_r0;
                        if (temp_r3 <= h8) {
                            goto block_12;
                        }
                        goto loop_9;
                    }
                    var_r4 = Value1(temp_r1, var_r0, 0x17C);
                }
            } else {
                goto block_12;
            }
        }
    } else {
block_12:
        var_r4 = 0;
    }
    var_r6 = 0xFFFF;
    if (sub_DllField_000041A8(M2C_FIELD(arg0, s32 *, 0x2C), arg1_c, arg2) != 0) {
        var_r6 = sub_DllField_000043E0(M2C_FIELD(arg0, s32 *, 0x2C), arg1_c, arg2);
    }
    u8 * h4 = arg0;
    temp_sb = sub_DllField_00034DE0(h4 + 0x80, var_r6, arg3_c);
    if ((var_r6 < 0xFU) && (temp_r0 = (u8 *)((s32 *)((u8 *)(&data_DllField_000F30D4) + (var_r6 * 0xC))), temp_r1_2 = M2C_FIELD(temp_r0, s8 *, 1), (temp_r1_2 != 0))) {
        if (temp_r1_2 != 1) {
            goto block_25;
        }
        if ((M2C_FIELD(temp_r0, u8 *, 2) == M2C_FIELD(arg0, s32 *, 0x80)) && (M2C_FIELD(temp_r0, u8 *, 4) == 8)) {
            var_fp = 1;
        } else {
            goto block_25;
        }
    } else {
block_25:
        var_fp = 0;
    }
    f32 h13 = (f32) arg2;
    if (!((temp_sb != 0) && (var_r4 != 0))) {
        return;
    }
    temp_s1 = M2C_FIELD(arg0, f32 *, 0xC);
    f32 h0 = 0.0f;
    temp_s0 = temp_s1 * 0.5f;
    M2C_FIELD(&sp0, f32 *, 0) = temp_s0 + ((f32) arg1_c * temp_s1);
    first1 = (f32) (h0 * M2C_FIELD(arg0, f32 *, 0x18));
    f32 first2 = (f32) (temp_s0 + (h13 * temp_s1));
    M2C_FIELD(&sp0, f32 *, 4) = first1;
    M2C_FIELD(&sp0, f32 *, 8) = first2;
    u8 * h6 = M2C_FIELD(arg0, u8 **, 0);
    twinVec[1] = temp_sb;
    sp24 = M2C_FIELD(&sp0, f32 *, 8);
    M2C_FIELD(&twinVec[4], u8 **, 0) = (u8 *) M2C_FIELD(&sp0, u8 **, 0);
    M2C_FIELD(&twinVec[4], f32 *, 4) = (f32) M2C_FIELD(&sp0, f32 *, 4);
    twinVec[0] = M2C_FIELD(arg0, s32 *, 0xC0);
    temp_r0_2 = h6;
    sp18 = &twinVec[4];
    u8 * arg4_0 = temp_r0_2;
    u8 * h3 = temp_r0_2;
    u8 * h7 = M2C_FIELD(h3, u8 **, 0x100);
    temp_r5 = h7;
    twinVec[5] = M2C_FIELD(h3, s32 *, 0x1CC);
    sp2C = sub_DllField_000043E8(M2C_FIELD(arg4_0, s32 *, 0xF4));
    u8 * h1 = temp_r5;
    if (M2C_FIELD(var_r4, s32 *, 0x174) != 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        sub_DllField_00001F20(&twinVec[2]);
        twinVec[3] = (s32) M2C_FIELD(temp_r5, u8 *, 0x20);
        sp4 = &twinVec[2];
        twinVec[2] = 0;
        sp0 = 0;
        u8 *var_r4_10 = var_r4 + 0x10;
        sub_DllField_000043F0(var_r4_10, twinVec[0], (s8)twinVec[0], twinVec[1], sp0, sp4);
        if (sp2C != 0) {
            sub_DllField_0008B6E8(twinVec[5], var_r4 + 0x10, 1);
            u8 * h10 = var_r4 + 0x10;
            sub_DllField_00001148(h10, twinVec[0]);
        }
        sp4 = (s32 *)1;
        sp0 = var_r4 + 0x10;
        sub_DllField_00000968(M2C_FIELD(temp_r5, void **, 0x34), sp0, 3);
        sub_DllField_00000970(M2C_FIELD(temp_r5, void **, 0x34), sp0, sp4);
        M2C_FIELD(h1, s8 *, 0xA90) = 1;
        sub_DllField_000017A0(var_r4 + 0x10, sp18);
        M2C_FIELD(var_r4, s32 *, 0x174) = 1;
        u8 * h2 = var_r4;
        M2C_FIELD(h2, u32 *, 8) = arg1_c;
        M2C_FIELD((h2 + 8), u32 *, 4) = arg2;
        M2C_FIELD(h2, u16 *, 0x170) = arg3_c;
        M2C_FIELD(h2, s16 *, 0x172) = var_fp;
        M2C_FIELD(h2, u32 *, 0) = var_r6;
        M2C_FIELD(h2, s8 *, 0x178) = 0;
    }
    M2C_FIELD(var_r4, s8 *, 0x178) = 0;
}
