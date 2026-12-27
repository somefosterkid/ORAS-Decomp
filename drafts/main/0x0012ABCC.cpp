//@flags: fpreg
//! 0x0012ABCC sub_main_0012ABCC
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


extern "C" s32 sub_main_0013EFB8(...);
extern "C" s32 sub_main_0014D7C4(...);
extern "C" s32 sub_main_00152618(...);



extern s32 data_005A4768;

extern "C" void sub_main_0012ABCC(u8 **arg0, u8 *arg1, u32 arg2, u8 *arg3, u8 *arg4, s32 arg5) {
    s32 h0 = arg5;
    s32 arg5_s = h0;
    u8 *temp_r1;
    u8 ** h2 = arg0;
    u32 h1 = arg2;
    if ((arg3 != 0) && (sub_main_0013EFB8(M2C_FIELD(arg1, s32 *, 0x178), M2C_FIELD(arg3, s32 *, 8), arg2) != 0)) {
        u8 ** temp_r0 = M2C_FIELD(arg3, u8 ***, 0x1C);
        if (temp_r0 != 0) {
            sub_main_00152618(M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x10)(temp_r0));
        }
        {
            u8 * rc = M2C_FIELD(*h2, u8 **, 0x14);
            temp_r1 = rc;
        }
        u8 * sp0 = arg3;
        u32 h9 = h1;
        u32 h3 = h9;
        if (h3 < 3U) {
            {
                s32 h7;
                h7 = 8;
                arg5 = h7;
                u8 * c14_0 = M2C_FIELD(temp_r1, u8 **, 0xC);
                u8 * h8 = *(&c14_0);
                u8 * var_r4 = M2C_FIELD((h8), u8 **, 0xC4);
                if (var_r4 != (temp_r1 + arg5)) {
                    u32 h5 = h3;
                    s32 * temp_r6 = (s32 *)((u8 *)(&data_005A4768) + (h5 * 8));
                    do {
                        {
                            u8 * temp_r0_2 = (*&M2C_FIELD(var_r4, u8 **, 4));
                            u8 * h14 = temp_r0_2;
                            u8 *temp_r0_2_s = h14;
                            u8 * h12 = temp_r0_2;
                            if (M2C_FIELD(h12, u8 *, 5) != 0) {
                                s32 h6 = 0xFFFF;
                                u16 temp_r2 = M2C_FIELD(h12, u16 *, 0xC);
                                if ((h0 != h6) && (temp_r2 != h6) && (temp_r2 != arg5_s)) {
                                } else {
                                    sub_main_0014D7C4(temp_r0_2_s, M2C_FIELD(temp_r6, s32 *, 0), M2C_FIELD(temp_r6, s32 *, 4), sp0);
                                }
                            }
                            {
                                u8 * c28_0 = M2C_FIELD(var_r4, u8 **, 4);
                                var_r4 = M2C_FIELD(c28_0, u8 **, 0xC4);
                            }
                        }
                    } while (var_r4 != (temp_r1 + 8));
                }
            }
        }
    }
    if ((arg2 == 0) && (arg4 != 0) && (sub_main_0013EFB8(M2C_FIELD(arg1, s32 *, 0x178), M2C_FIELD(arg4, s32 *, 8)) != 0)) {
        u8 ** temp_r0_3 = M2C_FIELD(arg4, u8 ***, 0x1C);
        if (temp_r0_3 != 0) {
            sub_main_00152618(M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x10)(temp_r0_3));
        }
        u8 * h4 = *arg0;
        u8 * temp_r5_2 = M2C_FIELD(h4, u8 **, 0x14) + 8;
        u8 * c41_0 = M2C_FIELD(h4, u8 **, 0x14);
        temp_r1 = M2C_FIELD(c41_0, u8 **, 0xC);
        h4 = M2C_FIELD(temp_r1, u8 **, 0xC4);
        u8 * h11 = (u8 *)(&data_005A4768);
        if (h4 != temp_r5_2) {
            s32 * temp_r6_2 = (s32 *)(h11 + 2 * 8);
            do {
                u8 * temp_r0_5 = M2C_FIELD(h4, u8 **, 4);
                s8 h10 = M2C_FIELD(temp_r0_5, u8 *, 5);
                u8 * h13 = temp_r0_5;
                if (h10 != 0) {
                    u16 temp_r1_2 = M2C_FIELD(temp_r0_5, u16 *, 0xC);
                    if ((arg5_s != 0xFFFF) && (temp_r1_2 != 0xFFFF) && (arg5_s != temp_r1_2)) {
                    } else {
                        sub_main_0014D7C4(h13, M2C_FIELD(temp_r6_2, s32 *, 0), M2C_FIELD(temp_r6_2, s32 *, 4), arg4);
                    }
                }
                {
                    u8 * c53_0 = M2C_FIELD(h4, u8 **, 4);
                    h4 = M2C_FIELD(c53_0, u8 **, 0xC4);
                }
            } while (h4 != temp_r5_2);
        }
    }
}
