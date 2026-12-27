//@flags: fpreg
//! DllBox:0x0001D08C sub_DllBox_0001D08C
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


extern "C" s32 sub_DllBox_00000218(u32 size, void* heap);
extern "C" s32 sub_DllBox_00000898(s32, s32, s32, s32, int);
extern "C" s32 sub_DllBox_000008A0(s32, s32, s32, s32, s32, s32, s32, u8 *, s32, u8 *, s32 *);
extern "C" s32 sub_DllBox_000008A8(s32, s32, s32);




extern s32 data_DllBox_0002122C;
extern s32 data_DllBox_00021424;

static __forceinline s32 Step1(s32 var_r1) {
    var_r1 += 2;
    return var_r1;
}
extern "C" void sub_DllBox_0001D08C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC;
    f32 sp14;
    s32 sp18;
    s32 *var_r0_2;
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    var_r0 = sub_DllBox_00000218(0x30, M2C_FIELD(arg0, void **, 0));
    if (var_r0 != 0) {
        var_r0 = sub_DllBox_00000898(var_r0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), arg3, -1);
    }
    var_r4 = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
    if (arg3 > 0) {
        do {
            temp_r0 = M2C_FIELD((arg2 + (var_r4 * 0xC)), s32 *, 0);
            if ((temp_r0 == 0x121) && (arg4 == 0)) {
                goto block_15;
            }
            var_r1 = 0;
loop_10:
            if (M2C_FIELD(((s32 *)((u8 *)(&data_DllBox_0002122C) + (var_r1 * 0x1C))), s32 *, 0) == temp_r0) {
                var_r0_2 = (s32 *)((u8 *)(&data_DllBox_0002122C) + (var_r1 * 0x1C));
            } else if (M2C_FIELD(((s32 *)((u8 *)(&data_DllBox_0002122C) + (var_r1 * 0x1C))), s32 *, 0x1C) == temp_r0) {
                var_r0_2 = (s32 *)((u8 *)(&data_DllBox_0002122C) + (var_r1 * 0x1C) + 0x1C);
            } else {
                var_r1 = Step1(var_r1);
                if (var_r1 >= 0x12) {
block_15:
                    var_r0_2 = &data_DllBox_00021424;
                } else {
                    goto loop_10;
                }
            }
            s32 first1 = (s32) M2C_FIELD(var_r0_2, s32 *, 0xC);
            s32 first2 = (s32) M2C_FIELD((var_r0_2 + 0xC), s32 *, 4);
            M2C_FIELD(&spC, s32 *, 0) = first1;
            M2C_FIELD(&spC, s32 *, 4) = first2;
            sp14 = M2C_FIELD(var_r0_2, f32 *, 0x14);
            sp18 = 0;
            u8 * h1 = arg0;
            u8 *arg0_c = h1 + 0xC;
            s32 var_r4_in = var_r4;
            sub_DllBox_000008A0(M2C_FIELD(arg0_c, s32 *, 0xC), M2C_FIELD(h1, s32 *, 0), M2C_FIELD(((u8 *) (arg2 + (var_r4_in * 0xC))), s32 *, 4), arg1, temp_r0, M2C_FIELD(var_r0_2, s32 *, 4), (u16)M2C_FIELD(var_r0_2, s32 *, 8), arg0_c, M2C_FIELD((arg2 + (var_r4_in * 0xC)), s32 *, 0), arg0_c, var_r0_2);
            temp_r2 = M2C_FIELD(((u8 *) (arg2 + (var_r4 * 0xC))), s32 *, 8);
            if (temp_r2 != -1) {
                u32 h0 = arg2 + (var_r4 * 0xC);
                sub_DllBox_000008A8(M2C_FIELD(arg0_c, s32 *, 0x18), M2C_FIELD(((u8 *) (h0)), s32 *, 4), temp_r2);
            }
            var_r4 += 1;
        } while (var_r4 < arg3);
    }
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
