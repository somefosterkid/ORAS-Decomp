//@flags: fpreg
//! DllBattle:0x000AB448 sub_DllBattle_000AB448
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


extern "C" s32 sub_DllBattle_00000230(u32, s32, s32);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00051350(u8 *, int);
extern "C" s32 sub_DllBattle_0005BC68(u8 *);
extern "C" s32 sub_DllBattle_000CFCDC(u8 *);





extern u32 data_DllBattle_00011ED4[4];
extern s32 data_DllBattle_00109364;

extern "C" u8 sub_DllBattle_000AB448(u8 *arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;
    u32 var_r0_2;
    u8 temp_r0_17;
    u8 var_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    s32 *at_0;
    u32 *dst;
    s8 sp0[2];
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x3C);
    switch (temp_r0) {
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
    default:
        var_r0 = 0;
        return var_r0;
    }
block_2:
    var_r0 = 0;
    return var_r0;
sw0_0:
    if (sub_DllBattle_00000230(temp_r0, arg1, arg2) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x7C);
        if (!(temp_r0_2 == 0)) {
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x10)(temp_r0_2, 0);
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x80);
        if (!(temp_r0_3 == 0)) {
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x10)(temp_r0_3, 0);
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x84);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x10)(temp_r0_4, 0);
        }
        {
            at_0 = &M2C_FIELD(arg0, s32 *, 0x88);
            *at_0 = 0;
        }
        M2C_FIELD(arg0, s8 *, 0x93) = 0;
        var_r0_2 = M2C_FIELD(arg0, u32 *, 0x3C) + 1;
        M2C_FIELD(arg0, u32 *, 0x3C) = var_r0_2;
        goto block_38;
sw0_1:
        sub_DllBattle_0005BC68(arg0);
        M2C_FIELD(arg0, u8 **, 0x22C) = (u8 *) (arg0 + 0x4C);
        temp_r5 = arg0 + 0x1D8;
        M2C_FIELD(arg0, u8 *, 0x230) = (u8) M2C_FIELD(arg0, u8 *, 0x52);
        M2C_FIELD(arg0, u8 *, 0x231) = (u8) M2C_FIELD(arg0, u8 *, 0x40);
        sub_DllBattle_00051350(temp_r5, 0);
        M2C_FIELD(temp_r5, u64 *, 0xC) = M2C_FIELD(arg0, u64 *, 0x22C);
        {
            u8 ***at_6 = &M2C_FIELD(arg0, u8 ***, 0x1F0);
            *at_6 = (u8 **) M2C_FIELD(arg0, u8 ***, 0x1F4);
        }
        temp_r5_2 = arg0 + 0x1D8;
        M2C_FIELD(arg0, s32 *, 0x224) = 0;
        M2C_FIELD(arg0, s8 *, 0x228) = 0;
        M2C_FIELD(arg0, s8 *, 0x229) = 0;
        M2C_FIELD(arg0, u8 *, 0x22A) = 2U;
        M2C_FIELD(arg0, u8 *, 0x1ED) = (u8) M2C_FIELD(arg0, u8 *, 0x1EC);
        {
            u8 *at_12 = &M2C_FIELD(arg0, u8 *, 0x1EC);
            *at_12 = 1U;
        }
        u8 * arg0_in = arg0;
        {
            dst = &M2C_FIELD(arg0_in, u32 *, 0x20C);
            u32 word0 = (u32) (data_DllBattle_00011ED4[0]);
            u32 word1 = (u32) (data_DllBattle_00011ED4[1]);
            u32 word2 = (u32) (data_DllBattle_00011ED4[2]);
            u32 word3 = (u32) (data_DllBattle_00011ED4[3]);
            dst[0] = word0;
            dst[1] = word1;
            dst[2] = word2;
            dst[3] = word3;
        }
        M2C_FIELD(temp_r5_2, u8 *, 0x31) = (u8) M2C_FIELD(&data_DllBattle_00109364, u8 *, 0);
        sp0[0] = (s8) M2C_FIELD(&data_DllBattle_00109364, s32 *, 4);
        temp_r0_5 = M2C_FIELD(temp_r5_2, u8 ***, 4);
        sp0[1] = M2C_FIELD(*temp_r0_5, s8 (**)(u8 **), 0x16C)(temp_r0_5);
        temp_r0_6 = M2C_FIELD(temp_r5_2, u8 ***, 0x1C);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s8 *), 0x18)(temp_r0_6, &sp0[0]);
        temp_r0_7 = M2C_FIELD(temp_r5_2, u8 ***, 0x1C);
        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 0x10)(temp_r0_7, 1);
        temp_r0_8 = M2C_FIELD(temp_r5_2, u8 ***, 0x1C);
        M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 8)(temp_r0_8);
        temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x1F0);
        temp_r5_3 = arg0 + 0x1D8;
        if (!(temp_r0_9 == 0)) {
            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 0xC)(temp_r0_9);
            if (M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0x18), s8 *, 0x24) == 0) {
                M2C_FIELD(arg0, s8 *, 8) = 0;
                var_r0_2 = M2C_FIELD(arg0, u32 *, 0x3C) + 1;
                M2C_FIELD(arg0, u32 *, 0x3C) = var_r0_2;
                goto block_38;
            }
            if (!(M2C_FIELD(temp_r5_3, u8 **, 0x18) == 0)) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0x18), u8 **, 0), s32 (**)(u8 *, s32), 0x10)(M2C_FIELD(temp_r5_3, u8 **, 0x18), 0);
            }
            sub_DllBattle_000CFCDC(temp_r5_3);
            temp_r0_11 = M2C_FIELD(temp_r5_3, u8 **, 0x18);
            if (temp_r0_11 == 0) {
                goto block_22;
            }
            M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r0_11, 1);
            temp_r0_12 = M2C_FIELD(temp_r5_3, u8 **, 0x18);
            M2C_FIELD(M2C_FIELD(temp_r0_12, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_12);
        }
block_22:
        M2C_FIELD(arg0, s8 *, 8) = 0;
        var_r0_2 = M2C_FIELD(arg0, u32 *, 0x3C) + 1;
block_23:
        M2C_FIELD(arg0, u32 *, 0x3C) = var_r0_2;
        goto block_38;
sw0_2:
        temp_r5_4 = arg0 + 0x1D8;
        if (!(M2C_FIELD(arg0, u8 ***, 0x1F0) == 0)) {
            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x1F0), s32 (**)(u8 **), 0xC)(M2C_FIELD(arg0, u8 ***, 0x1F0));
            if (M2C_FIELD(M2C_FIELD(temp_r5_4, u8 **, 0x18), s8 *, 0x24) == 0) {
                goto block_30;
            }
            temp_r0_14 = M2C_FIELD(temp_r5_4, u8 **, 0x18);
            if (!(temp_r0_14 == 0)) {
                M2C_FIELD(M2C_FIELD(temp_r0_14, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r0_14, 0);
            }
            sub_DllBattle_000CFCDC(temp_r5_4);
            temp_r0_15 = M2C_FIELD(temp_r5_4, u8 **, 0x18);
            if (temp_r0_15 == 0) {
                goto block_30;
            }
            M2C_FIELD(M2C_FIELD(temp_r0_15, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r0_15, 1);
            temp_r0_16 = M2C_FIELD(temp_r5_4, u8 **, 0x18);
            M2C_FIELD(M2C_FIELD(temp_r0_16, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_16);
        }
block_30:
        if (M2C_FIELD(arg0, u8 *, 0x1EC) != 0) {
            goto block_38;
        }
        temp_r0_17 = M2C_FIELD(arg0, u8 *, 0x22A);
        if (!(temp_r0_17 == 0)) {
            if (temp_r0_17 == 1) {
                goto block_35;
            }
            goto block_38;
        }
        M2C_FIELD(arg0, u8 *, 0x41) = 2U;
        var_r0_2 = M2C_FIELD(arg0, u32 *, 0x3C) + 1;
        M2C_FIELD(arg0, u32 *, 0x3C) = var_r0_2;
        goto block_38;
block_35:
        M2C_FIELD(arg0, u8 *, 0x41) = temp_r0_17;
        M2C_FIELD(arg0, u32 *, 0x3C) = (u32) (M2C_FIELD(arg0, u32 *, 0x3C) + 1);
        goto block_38;
sw0_3:
        var_r0_2 = 4;
        M2C_FIELD(arg0, u32 *, 0x3C) = var_r0_2;
        goto block_38;
sw0_4:
        if (M2C_FIELD(arg0, u8 *, 0x1EC) == 0) {
            goto block_40;
        }
    }
block_38:
    var_r0 = 0;
block_39:
    return var_r0;
block_40:
    var_r0 = M2C_FIELD(arg0, u8 *, 0x41);
    if (var_r0 != 0) {
        return var_r0;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return 2U;
}
