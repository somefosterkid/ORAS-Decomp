//@flags: fpreg
//! DllSkyTrip:0x0000585C sub_DllSkyTrip_0000585C
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllSkyTrip_00000188(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllSkyTrip_00000260(void);
extern "C" s32 sub_DllSkyTrip_00000278(void* a, u32 b);
extern "C" s32 sub_DllSkyTrip_000003A8(s32);
extern "C" s32 sub_DllSkyTrip_00008334(u8 *, u8, u8, s32, u8 *, u32);





extern s32 data_DllSkyTrip_0000D000;
extern s32 data_DllSkyTrip_0000D844;

static __forceinline bool Ask1(u8 *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0xA8) <= 0)) {
        return true;
    }
    return false;
}

extern "C" void sub_DllSkyTrip_0000585C(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *sp0;
    u32 sp4;
    s32 sp8;
    void *spC;
    s32 sp10;
    s32 sp10_c;
    s32 temp_r0_11;
    s32 temp_r0_13;
    s32 temp_r0_2;
    s32 temp_r0_8;
    s16 temp_r0_9;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r7;
    u32 temp_r2;
    u32 var_r4;
    u32 var_r8;
    u8 var_r2;
    u8 var_r2_2;
    u8 var_r2_3;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_7;
    u8 *temp_r1_5;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_sb;
    s32 arg3_4;
    sp0 = arg0 + 0xA4;
    u8 *count = &M2C_FIELD(temp_r0_10, u8 *, 0x8c);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0);
    temp_sb = temp_r0 + M2C_FIELD(temp_r0, s32 *, 0x1C);
    if (arg1 != 2) {
        u32 h0 = 0U;
        if (arg1 == 3) {
            goto block_24;
        }
        temp_r0_2 = 1 << arg1;
        sp8 = temp_r0_2;
        if (temp_r0_2 & M2C_FIELD(arg0, s32 *, 0xC8)) {
            goto block_23;
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0);
        var_r8 = 0;
        temp_r0_4 = temp_r0_3 + M2C_FIELD(temp_r0_3, s32 *, 0x18) + (arg1 * 8);
        temp_r2 = M2C_FIELD(temp_r0_4, u32 *, 4);
        spC = (void *) (*M2C_FIELD(sub_DllSkyTrip_00000260(), s32 **, 0x1C) + 0x13124);
        sp4 = temp_r2;
        sp10 = M2C_FIELD(temp_r0_4, s32 *, 0);
        sp10_c = sp10;
        if (temp_r2 <= h0) {
            goto block_23;
        }
loop_6:
        ;
        var_r7 = 1;
        var_r4 = 0;
        temp_r5 = temp_sb + ((sp10_c + var_r8) * 0xC);
        do {
            if (!(IsIndexValid(0, M2C_FIELD(temp_r5, s32 *, 0) != M2C_FIELD(((s32 *)((u8 *)(&data_DllSkyTrip_0000D844) + (var_r4 * 4))), u16 *, 0)))) {
                if (!(!(M2C_FIELD(arg0, s32 *, 0xC4) & (1 << var_r4)))) {
                    if (sub_DllSkyTrip_00000278(spC, M2C_FIELD(((s32 *)((u8 *)(&data_DllSkyTrip_0000D844) + (var_r4 * 4))), u16 *, 2)) == 0) {
                        goto block_11;
                    }
                }
                var_r7 = 0;
            }
block_11:
            ;
            var_r4 += 1;
        } while (var_r4 < 6U);
        if (var_r7 == 0) {
            goto block_30;
        }
        if (!(arg1 != 0)) {
            var_r2 = 0;
            goto block_29;
        }
        if (!(arg1 != 1)) {
            var_r2 = 1;
            goto block_29;
        }
        s32 temp_r0_6 = M2C_FIELD(arg0, s32 *, 0xA8);
        if (temp_r0_6 <= 0) {
            goto block_28;
        }
        temp_r0_7 = sub_DllSkyTrip_000003A8(temp_r0_6) + arg0;
        temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8) - 1;
        var_r2 = M2C_FIELD(temp_r0_7, u8 *, 0xA4);
        M2C_FIELD(arg0, s32 *, 0xA8) = temp_r1;
        {
            arg3_4 = 0;
            M2C_FIELD(temp_r0_7, u8 *, 0xA4) = (u8) M2C_FIELD((temp_r1 + sp0), u8 *, arg3_4);
        }
    } else {
        temp_r0_8 = sub_DllSkyTrip_000003A8(M2C_FIELD(arg0, s32 *, 0xB0));
        temp_r2_2 = M2C_FIELD((arg0 + 0xAC), s32 *, 4) - 1;
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xAC);
        temp_r3 = M2C_FIELD((temp_r1_2 + (temp_r0_8 * 4)), s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xB0) = temp_r2_2;
        {
            s32 *at_3 = &M2C_FIELD((temp_r1_2 + (temp_r0_8 * 4)), s32 *, 0);
            *at_3 = M2C_FIELD((temp_r1_2 + (temp_r2_2 * 4)), s32 *, 0);
        }
        temp_r0_9 = M2C_FIELD(arg0, s32 *, 0xA8);
        temp_r4 = temp_sb + (temp_r3 * 0xC);
        if (!(temp_r0_9 <= 0)) {
            temp_r0_10 = sub_DllSkyTrip_000003A8(temp_r0_9) + arg0;
            temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xA8) - 1;
            var_r2_2 = M2C_FIELD(temp_r0_10, u8 *, 0xA4);
            M2C_FIELD(arg0, s32 *, 0xA8) = temp_r1_3;
            (*count) = (u8) M2C_FIELD((temp_r1_3 + sp0), u8 *, 0);
        } else {
            s32 kept = 0;
            sub_DllSkyTrip_00000188(kept, kept, 0);
            var_r2_2 = M2C_FIELD(arg0, u8 *, 0xA4);
        }
        sp0 = arg2;
        sp4 = M2C_FIELD(temp_r4, u32 *, 4);
        sub_DllSkyTrip_00008334(arg0, M2C_FIELD(&data_DllSkyTrip_0000D000, u8 *, 2), var_r2_2, M2C_FIELD(temp_r4, s32 *, 0), sp0, sp4);
block_23:
        ;
        return;
block_24:
        ;
        temp_r0_11 = sub_DllSkyTrip_000003A8(M2C_FIELD(arg0, s32 *, 0xBC));
        temp_r1_4 = M2C_FIELD(arg0, s32 *, 0xB8);
        temp_r2_3 = M2C_FIELD((arg0 + 0xB8), s32 *, 4) - 1;
        temp_r3_2 = M2C_FIELD((temp_r1_4 + (temp_r0_11 * 4)), s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xBC) = temp_r2_3;
        M2C_FIELD((temp_r1_4 + (temp_r0_11 * 4)), s32 *, 0) = M2C_FIELD((temp_r1_4 + (temp_r2_3 * 4)), s32 *, 0);
        temp_r4_2 = temp_sb + (temp_r3_2 * 0xC);
        if (Ask1(arg0)) {
            temp_r1_5 = arg0 + sub_DllSkyTrip_000003A8(M2C_FIELD(arg0, s32 *, 0xA8));
            temp_r0_13 = M2C_FIELD(arg0, s32 *, 0xA8) - 1;
            var_r2_3 = M2C_FIELD(temp_r1_5, u8 *, 0xA4);
            M2C_FIELD(arg0, s32 *, 0xA8) = temp_r0_13;
            M2C_FIELD(temp_r1_5, u8 *, 0xA4) = (u8) M2C_FIELD((temp_r0_13 + sp0), u8 *, 0);
        } else {
            {
                s32 arg3_2 = 0;
                s32 arg3_1 = 0;
                s32 arg3_0 = 0;
                sub_DllSkyTrip_00000188(arg3_0, arg3_1, arg3_2);
            }
            var_r2_3 = M2C_FIELD(arg0, u8 *, 0xA4);
        }
        sp0 = arg2;
        sp4 = M2C_FIELD(temp_r4_2, u32 *, 4);
        sub_DllSkyTrip_00008334(arg0, M2C_FIELD(&data_DllSkyTrip_0000D000, u8 *, 3), var_r2_3, M2C_FIELD(temp_r4_2, s32 *, 0), sp0, sp4);
        return;
block_28:
        ;
        sub_DllSkyTrip_00000188(0, 0, 0);
        var_r2 = M2C_FIELD(arg0, u8 *, 0xA4);
    }
block_29:
    ;
    sp0 = (u8 *)-1;
    sp4 = M2C_FIELD(temp_r5, u32 *, 4);
    sub_DllSkyTrip_00008334(arg0, M2C_FIELD(((u8 *)&data_DllSkyTrip_0000D000 + arg1), u8 *, 0), var_r2, M2C_FIELD(temp_r5, s32 *, 0), sp0, sp4);
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (sp8 | M2C_FIELD(arg0, s32 *, 0xC8));
    return;
block_30:
    ;
    var_r8 += 1;
    if (var_r8 < (u16)sp4) {
        goto loop_6;
    }
    return;
}
