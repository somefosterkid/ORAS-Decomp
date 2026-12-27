//@flags: fpreg
//! 0x002B7110 sub_main_002B7110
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


extern "C" s32 sub_main_00100218(u32, s32, s32);
extern "C" s32 sub_main_002B66DC(s32 *, u8 *, u32);
extern "C" s32 sub_main_002B67D0(u8 *, u32);
extern "C" s32 sub_main_002B8268(s32, u8 **, int);
extern "C" u32 sub_main_002B829C(s32, int);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_0053FCAC(u32, s32 *, u8);
extern "C" s32 sub_main_0053FCF4(u32);
extern "C" s32 sub_main_0053FEE4(u8 **);









extern "C" s32 sub_main_002B7110(u8 *arg0, u8 **arg1) {
    u8 *temp_r0_3_8;
    u32 *count;
    u8 **temp_r4_2_in;
    s32 sp0;
    s32 sp4;
    u8 *sp8;
    s32 var_r0;
    u32 temp_fp;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u8 **temp_r4;
    u8 **temp_r4_2;
    u8 **var_r1;
    u8 **var_r6;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_6;
    u8 *temp_r7;
    temp_r0 = *arg1;
    temp_r7 = temp_r0 + 0x14;
    sp8 = temp_r7;
    {
        u8 ** rc = M2C_FIELD(temp_r0, u8 ***, 0x18);
        var_r6 = rc;
    }
    if ((u8 *)var_r6 != temp_r7) {
        for (;;) {
            temp_fp = (u32) (M2C_FIELD(arg0, s32 *, 0x10) + 0xF) >> 4;
            temp_r0_2 = sub_main_002B829C(M2C_FIELD(arg0, s32 *, 0), temp_fp);
            if (temp_r0_2 != 0) {
                sub_main_00300CDC(temp_r0_2, M2C_FIELD(*arg1, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x10));
                M2C_FIELD((temp_r0_2 + M2C_FIELD(M2C_FIELD(var_r6, u8 **, 8), s32 *, 0x14)), s8 *, 0) = 1;
                u8 ** h5 = M2C_FIELD(temp_r7, u8 ***, 4);
                var_r1 = h5;
                if ((u8 *)var_r1 != temp_r7) {
                    do {
                        u8 ** h8 = var_r6;
                        if ((h8 != var_r1) && (M2C_FIELD(h8, u8 *, 0xE) == M2C_FIELD(var_r1, u8 *, 0xE))) {
                            u8 * temp_r7_c = temp_r7;
                            s32 h13 = temp_r0_2 + M2C_FIELD(M2C_FIELD(var_r1, u8 **, 8), s32 *, 0x14);
                            M2C_FIELD((h13), s8 *, 0) = 1;
                            temp_r4 = M2C_FIELD(var_r1, u8 ***, 4);
                            u8 * h2 = (u8 *)(var_r1);
                            s32 h6 = 8;
                            M2C_FIELD(M2C_FIELD(var_r1, u8 **, 0), u8 ***, 4) = temp_r4;
                            u8 ** h7 = M2C_FIELD(var_r1, u8 ***, 4);
                            *h7 = M2C_FIELD(var_r1, u8 **, 0);
                            sub_main_0053FEE4((u8 **)(h2 + h6));
                            u8 ** var_r1_in = var_r1;
                            sub_main_002B8268(M2C_FIELD(temp_r7_c, s32 *, 8), var_r1_in, 2U);
                            var_r1 = temp_r4;
                        } else {
                            var_r1 = M2C_FIELD(var_r1, u8 ***, 4);
                        }
                    } while ((u8 *)var_r1 != temp_r7);
                }
                sub_main_002B67D0(arg0, temp_r0_2);
                u8 ** h0 = arg1;
                s32 h12 = sub_main_00100218(temp_r0_2, M2C_FIELD(*h0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x10));
                if (h12 != 0) {
                    sub_main_002B66DC(&sp0, arg0, temp_r0_2);
                    var_r0 = sp0;
                    if (var_r0 != 0) {
                        temp_r0_3 = *h0;
                        temp_r0_3_8 = temp_r0_3 + 0x8;
                        temp_r0_4 = sub_main_002B829C(M2C_FIELD(temp_r0_3_8, s32 *, 0x8), 2U);
                        if (temp_r0_4 != 0) {
                            s32 h4 = 8;
                            temp_r0_5 = temp_r0_4 + 8;
                            if (temp_r0_5 != 0) {
                                sub_main_0053FCF4(temp_r0_5);
                            }
                            count = &M2C_FIELD(temp_r0_3_8, u32 *, 0x0);
                            M2C_FIELD(temp_r0_4, u32 *, 0) = (u32) (*count);
                            u8 * h10 = (u8 *) (temp_r0_3_8);
                            M2C_FIELD(temp_r0_4, u8 **, 4) = h10;
                            (*count) = temp_r0_4;
                            sp4 = sp0;
                            {
                                u32 c67_0 = M2C_FIELD(temp_r0_4, u32 *, 0);
                                s32 h11 = (u8)c67_0;
                                M2C_FIELD(h11, u32 *, 4) = temp_r0_4;
                            }
                            sub_main_0053FCAC(temp_r0_4 + h4, &sp4, M2C_FIELD(var_r6, u8 *, 0xE));
                        } else {
                            return 0;
                        }
                    } else {
                        return var_r0;
                    }
                }
                {
                    u8 * * ld0 = (u8 **) temp_r0_2;
                    sub_main_002B8268(M2C_FIELD(arg0, s32 *, 0), ld0, temp_fp);
                }
                temp_r4_2 = var_r6;
                temp_r0_6 = M2C_FIELD(var_r6, u8 **, 0);
                var_r6 = M2C_FIELD(var_r6, u8 ***, 4);
                M2C_FIELD(temp_r0_6, u8 ***, 4) = var_r6;
                *M2C_FIELD(temp_r4_2, s32 **, 4) = (s32) (M2C_FIELD(temp_r4_2, u8 **, 0));
                sub_main_0053FEE4((u8 **)((u8 *)(temp_r4_2) + 8));
                temp_r4_2_in = temp_r4_2;
                u8 * h9 = (u8 *)var_r6;
                sub_main_002B8268(M2C_FIELD(temp_r7, s32 *, 8), temp_r4_2_in, 2U);
                if (h9 == sp8) {
                    s32 h3 = 1;
                    var_r0 = h3;
                    return var_r0;
                }
            } else {
                return 0;
            }
        }
    } else {
        var_r0 = 1;
        return var_r0;
    }
}
