//@flags: fpreg
//! 0x00467FA4 sub_main_00467FA4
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


extern "C" s32 sub_main_0015EBB0(void*, u32, u32);
extern "C" s32 sub_main_001C9C90(s32, s32, s32, s16);
extern "C" s32 sub_main_001C9CE8(int, s32, s32, s32);
extern "C" u64 sub_main_0030093C(s32, s32);




static __forceinline s32 Value1(s32 temp_r0_3_1) { s32 r = temp_r0_3_1 - ( temp_r0_3_1 >> 0x1F ); return r; }
static __forceinline void Step1(u8 temp_r3_2, s32 temp_r0_c, s32 temp_r1_4, u8 *temp_r4_2) {
    M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
        if (temp_r1_4 != 0) {
            sub_main_001C9C90(temp_r1_4, temp_r1_4, (s16)temp_r0_c, temp_r3_2);
        }
}
extern "C" s32 sub_main_00467FA4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    u8 *sp18;
    s32 sp20;
    s32 sp28;
    s32 sp38;
    s32 sp48;
    u8 temp_r3_2;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r4;
    s32 temp_sb;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    u8 temp_r0_4;
    u8 *temp_r4_2;
    u8 *var_r4_2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x288);
    temp_r0_c = temp_r0;
    temp_r1 = temp_r0_c * 3;
    sp4 = temp_r1;
    var_r0 = sub_main_001C9CE8(temp_r1 * temp_r0_c, temp_r1, arg2, arg3);
    sp18 = (u8 *)((void *) (var_r0));
    if (var_r0 != 0) {
        s32 sp30;
        s32 temp_r0_3;
        u8 *var_fp;
        s32 temp_r3;
        temp_r4 = arg3 * arg2;
        sub_main_0015EBB0(sp18, sp4 * temp_r4, 0xFF);
        sp28 = 0;
        var_r8 = 0;
        spC = temp_r4;
        s32 arg3_in = arg3;
        sp8 = ((s32) ((arg3_in + arg1) * arg2));
        u8 * sp18_in = sp18;
        var_fp = (temp_r4 * sp4) + sp18_in;
        if (temp_r4 < ((s32) ((arg3 + arg1) * arg2))) {
            s32 sp1C;
            temp_r1_2 = temp_r4 * 3;
            sp20 = temp_r1_2;
            temp_r1_3 = (((s32) ((arg3 + arg1) * arg2)) * 3) - temp_r1_2;
            sp30 = temp_r1_3 + 2;
            temp_r0_3 = (temp_r1_3 + 2) / 3;
            temp_sb = arg2 - 1;
            sp38 = Value1(temp_r0_3);
            while (spC < sp8) {
                var_r4 = sp20;
                s32 arg7_1 = var_r4;
                sub_main_0015EBB0(var_fp, arg7_1, 0xFF);
                var_r5 = 0;
                sp1C = var_r4;
                sp48 = sp30;
                if (sp30 > 2) {
                    var_r6 = sp38;
                    s32 h0 = 3;
                    var_r4_2 = var_fp + var_r4 + 2;
                    var_r7 = 0;
                    do {
                        temp_r0_4 = ~M2C_FIELD((M2C_FIELD((arg4 + (var_r8 * 4)), s32 *, 0) + var_r5), u8 *, 0);
                        M2C_FIELD(var_r4_2, u8 *, -1) = temp_r0_4;
                        M2C_FIELD(var_r4_2, u8 *, -2) = temp_r0_4;
                        M2C_FIELD(var_r4_2, u8 *, 0) = temp_r0_4;
                        if ((u32) (sub_main_0030093C(var_r7, arg2) >> 32) == temp_sb) {
                            var_r5 += 1;
                        }
                        var_r6 -= 1;
                        var_r4_2 += 3;
                        var_r7 += 1;
                    } while (var_r6 != 0);
                    temp_r0_5 = sp48 / h0;
                    var_r4 = ((temp_r0_5 - ((u16)temp_r0_5 >> 0x1F)) * h0) + sp1C;
                }
                sub_main_0015EBB0(var_fp + var_r4, sp4 - var_r4, 0xFF);
                var_fp += sp4;
                if ((u32) (sub_main_0030093C(sp28, arg2) >> 32) == temp_sb) {
                    var_r8 += 1;
                }
                spC += 1;
                sp28 += 1;
            }
        }
        u32 arg6_1 = (temp_r0_c - spC) * sp4;
        {
            s32 arg6_2 = 0xFF;
            sub_main_0015EBB0(var_fp, arg6_1, arg6_2);
        }
        temp_r3 = sp4 / 3;
        temp_r4_2 = arg0 + (arg5 * 0x18);
        temp_r1_4 = M2C_FIELD(temp_r4_2, s32 *, 4);
        M2C_FIELD(temp_r4_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 0xC) = 0;
        temp_r3_2 = temp_r3 - (temp_r3 >> 0x1F);
        M2C_FIELD(temp_r4_2, s16 *, 2) = (s16) temp_r0_c;
        M2C_FIELD(temp_r4_2, s16 *, 0) = temp_r3_2;
        M2C_FIELD(temp_r4_2, s32 *, 0x14) = 0;
        Step1(temp_r3_2, temp_r0_c, temp_r1_4, temp_r4_2);
        M2C_FIELD(temp_r4_2, void **, 4) = sp18_in;
        return 1;
    }
    s32 h1 = var_r0;
    return h1;
}
