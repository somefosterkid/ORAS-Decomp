//! DllContest:0x000051A0 sub_DllContest_000051A0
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


extern "C" u8 *sub_DllContest_000001C0(u32 size, void* heap);
extern "C" s32 sub_DllContest_000001F0(s32);
extern "C" s32 sub_DllContest_000001F8(s32);
extern "C" s32 sub_DllContest_00000200(s32, int);
extern "C" s32 sub_DllContest_00000208(s32, int);
extern "C" s32 sub_DllContest_00000210(u8 *, int);
extern "C" s32 sub_DllContest_00000218(u8 *, int);
extern "C" s32 sub_DllContest_00000220(...);
extern "C" s32 sub_DllContest_00000228(u8 *, s32 *, s32 *, f32, s32, s32, s32);
extern "C" s32 sub_DllContest_00000238(s32, int, s32);
extern "C" s32 sub_DllContest_00000248(s32, s32, s32, int);
extern "C" s32 sub_DllContest_0000461C(u8 *);
extern "C" s32 sub_DllContest_0000B7E0(u8 *);
extern "C" s32 sub_DllContest_0000B830(u8 *, u8, int);














extern s32 data_DllContest_000150F0;

extern "C" void sub_DllContest_000051A0(u8 *arg0) {
    s32 temp_sb;
    s32 temp_sb_c2;
    s32 temp_sb_c;
    u8 * h6 = arg0;
    {
        s32 sp14;
        s32 sp8;
        f32 sp20;
        u32 temp_r1;
        u32 var_r0;
        u8 *temp_r8;
        u8 temp_r7_2;
        s8 var_r4;
        u8 *temp_r0;
        u8 *temp_r0_2;
        u8 *temp_r4;
        u8 *temp_r4_2;
        u8 *temp_r6;
        u8 *temp_r7;
        {
            u8 * rc = M2C_FIELD(h6, u8 **, 4);
            temp_r0 = rc;
        }
        temp_r1 = M2C_FIELD(arg0, u32 *, 8);
        u8 * h3 = M2C_FIELD(temp_r0, u8 **, 0x24);
        {
            u8 * rc = M2C_FIELD(temp_r0, u8 **, 0x1C);
            temp_r6 = rc;
        }
        u8 * h2 = temp_r0;
        temp_r7 = M2C_FIELD(h2, u8 **, 0x30);
        temp_r8 = h3;
        temp_sb = M2C_FIELD(temp_r6, s32 *, 0x190);
        temp_sb_c2 = temp_sb;
        temp_sb_c = temp_sb_c2;
        temp_r4 = M2C_FIELD(temp_r7, u8 **, 0x10);
        switch (temp_r1) {
        case 0:
            goto sw0_0;
        case 1:
            goto sw0_1;
        case 2:
            goto sw0_2;
        case 3:
            goto sw0_3;
        case 4:
            goto sw0_4;
        case 5:
            goto sw0_5;
        case 6:
            goto sw0_6;
        case 7:
            goto sw0_7;
        case 8:
            goto sw0_8;
        case 9:
            goto sw0_9;
        default:
            return;
        }
block_2:
        return;
sw0_0:
        u8 * h4 = temp_r8;
        sub_DllContest_0000B830(temp_r7, *h4, 1);
        goto block_33;
sw0_1:
        u8 * h5 = temp_r7;
        if (sub_DllContest_00000200(M2C_FIELD(temp_r7, s32 *, 0x18), 0x1B) != 0) {
            sub_DllContest_00000208(M2C_FIELD(h5, s32 *, 0x18), 0x1B);
            sub_DllContest_0000B830(temp_r7, *temp_r8, 2);
            goto block_33;
sw0_2:
            if (!(M2C_FIELD(arg0, s32 *, 0x10) != 1)) {
                var_r0 = 7;
            } else {
                var_r0 = 3;
            }
            goto block_41;
sw0_3:
            sub_DllContest_00000210(temp_r6, 0x3C1);
            goto block_33;
sw0_4:
            if (sub_DllContest_00000218(temp_r6, 0) == 0) {
                return;
            }
            var_r4 = 1;
            temp_r7_2 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x104), u8 *, 0x17C);
            do {
                sub_DllContest_00000220(temp_r6, var_r4, (u8) (var_r4 + 1));
                var_r4 += 1;
            } while ((u32) var_r4 < 4U);
            if (!(temp_r7_2 == M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x104), u8 *, 0x17C))) {
                M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0), s32 (**)(u8 *, s32 *, s32 *, f32 *), 0x140)(temp_r6, &sp8, &sp14, &sp20);
                sub_DllContest_00000228(M2C_FIELD(temp_r6, u8 **, 0x194), &sp8, &sp14, sp20, 0xA, 0, 0);
                u32 h0 = M2C_FIELD(arg0, u32 *, 8) + 1;
                var_r0 = h0;
                goto block_41;
            }
            sub_DllContest_00000210(temp_r6, 0x3C2);
            var_r0 = 6;
            goto block_41;
sw0_5:
            if (M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x194), s32 *, 0x3C) != 0) {
                return;
            }
            sub_DllContest_00000210(temp_r6, 0x3C2);
            var_r0 = M2C_FIELD(arg0, u32 *, 8) + 1;
            goto block_41;
sw0_6:
            if (sub_DllContest_00000218(temp_r6, 0) == 0) {
                return;
            }
            u8 * temp_r6_in = temp_r6;
            {
                const u32 &k = 4U;
                sub_DllContest_00000220(temp_r6_in, k, (u8) M2C_FIELD(arg0, s32 *, 0x10));
            }
            var_r0 = M2C_FIELD(arg0, u32 *, 8) + 1;
            goto block_41;
sw0_7:
            u8 * h1 = temp_r6;
            sub_DllContest_0000B7E0(h1);
            if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x40), u8 *, 4) != 1)) {
                s32 r_ = sub_DllContest_00000238(M2C_FIELD(temp_r4, s32 *, 0xC), 0x88, M2C_FIELD(temp_r4, s32 *, 0x18));
                u8 * h7 = temp_r4;
                sub_DllContest_00000248(r_, temp_sb_c, M2C_FIELD(h7, s32 *, 0x18), 0);
            }
block_33:
            var_r0 = M2C_FIELD(arg0, u32 *, 8) + 1;
            goto block_41;
sw0_8:
            if (!(M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x40), u8 *, 4) == 1)) {
                var_r0 = 9;
                goto block_41;
            }
            if (!(sub_DllContest_000001F0(temp_sb_c) != 0)) {
                if (sub_DllContest_0000461C(arg0) != 0) {
                    goto block_33;
                }
            }
        }
block_38:
        return;
sw0_9:
        temp_r0_2 = M2C_FIELD(temp_r0, u8 **, 0x40);
        if (M2C_FIELD(temp_r0_2, u8 *, 4) != 1) {
            var_r0 = 0;
            u8 * arg0_in = arg0;
            M2C_FIELD(arg0_in, s8 *, 0xC) = 4;
block_41:
            M2C_FIELD(arg0, u32 *, 8) = var_r0;
            return;
        }
        if (!(M2C_FIELD(arg0, u8 *, 0x2C) == 0)) {
            M2C_FIELD(arg0, s8 *, 0xC) = 4;
            {
                u32 *at = &M2C_FIELD(arg0, u32 *, 8);
                *at = 0U;
            }
        } else {
            u8 *temp_r0_3;
            M2C_FIELD(temp_r0_2, s8 *, 0xA0) = 0;
            temp_r4_2 = M2C_FIELD(arg0, u8 **, 4);
            temp_r0_3 = sub_DllContest_000001C0(0xC, M2C_FIELD(temp_r4_2, void **, 0x14));
            if (!(temp_r0_3 == 0)) {
                u8 * const &c0 = 0;
                M2C_FIELD(temp_r0_3, u8 **, 4) = c0;
                M2C_FIELD(temp_r0_3, s32 **, 0) = &data_DllContest_000150F0;
                M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
            }
            M2C_FIELD(temp_r4_2, u8 **, 0x10) = temp_r0_3;
            M2C_FIELD(temp_r0_3, u8 **, 4) = temp_r4_2;
            M2C_FIELD(arg0, u32 *, 8) = 0U;
        }
        ;
    }
    sub_DllContest_000001F8(temp_sb_c);
    return;
}
