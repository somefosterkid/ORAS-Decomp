//! 0x001EA8F8 sub_main_001EA8F8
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


extern "C" s32 _ZdaPv(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_00102E08(...);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_00123574(int, void *);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_002E7078(...);
extern "C" s32 sub_main_0036CBD0(s32, s32 *, s32 *);
extern "C" u32 sub_main_0036D8D0(s32, void *, s32, s32);
extern "C" s32 sub_main_0036D914(s32);
extern "C" s32 sub_main_0036F370(s32, u8 *);
extern "C" s32 sub_main_0036F4AC(s32, s32 *, s32, int);
extern "C" s32 sub_main_0036F4CC(s32);
extern "C" s32 sub_main_0036F4EC(s32);














extern s32 data_001EAB10;
extern s32 data_00581B58;
extern s32 data_00581BEC;
extern s32 data_0061796C;

extern "C" void sub_main_001EA8F8(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    u8 * h4 = arg0;
    s32 twinVec[3];
    s32 temp_fp;
    s32 temp_r6;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r7;
    s32 var_sl;
    s8 var_r0;
    u32 temp_r0;
    s32 fileCount = 0xF;
    temp_r0 = sub_main_0036D8D0(M2C_FIELD(h4, s32 *, 0), arg1, arg2, arg3);
    switch (temp_r0) {
    case 2:
        goto sw0_2;
    case 7:
        goto sw0_7;
    case 9:
        goto sw0_9;
    case 1:
        goto sw0_1;
    case 8:
        goto sw0_8;
    case 0:
        goto sw0_0;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    default:
        goto block_2;
    }
block_2:
    goto block_16;
sw0_2:
    var_r0 = 1;
block_14:
    M2C_FIELD(arg0, s8 *, 4) = var_r0;
    return;
sw0_7:
sw0_9:
block_15:
    var_r0 = 2;
    goto block_14;
sw0_1:
sw0_8:
block_16:
    var_r0 = 4;
    goto block_14;
sw0_0:
    s32 * h0 = &twinVec[1];
    u8 * arg5_0 = arg0;
    u8 * arg6_0 = arg5_0;
    s32 * h5 = &twinVec[0];
    u8 h3 = (u8)(0x104 | (0x104 >> 8));
    sub_main_0036CBD0(M2C_FIELD(arg6_0, s32 *, 0), h0, h5);
    if (!(twinVec[1] != fileCount)) {
        if (twinVec[0] != 0x5d) {
            goto block_20;
        }
    } else {
block_20:
        sub_main_0036D914(M2C_FIELD(arg0, s32 *, 0));
        var_r0 = 2;
        goto block_14;
    }
    temp_r6 = sub_main_00123574(0x2058, arg1);
    var_r0_2 = sub_main_001235A8(0x10, arg1);
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_main_0036F4CC(var_r0_2);
    }
    twinVec[2] = var_r0_2;
    temp_fp = h3;
    {
        u8 * arg4_0 = arg0 + 0x10;
        s32 * arg4_3 = &data_00581BEC;
        sub_main_002E7078(arg4_0, temp_fp, 0x104, arg4_3, data_0061796C, L"");
        s32 sp20_in = twinVec[2];
        s32 h1 = sub_main_0036F370(sp20_in, arg0 + 0x10);
        var_sl = h1;
    }
    if (var_sl == 0) {
        s32 spC;
        s32 sp20_in_3 = twinVec[2];
        var_sl = sub_main_0036F4AC(sp20_in_3, &spC, temp_r6, fileCount);
        if (!(var_sl != 0)) {
            var_r7 = 0;
        } else {
            goto block_36;
        }
        goto loop_30;
block_28:
        if (!(var_r7 < 5)) {
            sub_main_0011F074(0, 0, 0);
        }
loop_30:
        {
            s32 *entry = ((s32 *)data_00581B58) + (var_r7 * 3);
            var_r4 = 0;
            if (!(spC <= 0)) {
loop_31:
                if (!(sub_main_00102E08(*entry, temp_r6 + (var_r4 * 0x228), temp_fp) == 0)) {
                    var_r4 += 1;
                    if (spC > var_r4) {
                        goto loop_31;
                    }
                }
            }
        }
        var_r7 += 1;
        if (!(spC != var_r4)) {
            var_sl = 4;
        }
        if (var_r7 < 5) {
            goto block_28;
        }
    }
block_36:
    if (!(twinVec[2] == 0)) {
        sub_main_0036F4EC(twinVec[2]);
        _ZdlPv();
    }
    _ZdaPv(temp_r6);
    sub_main_0036D914(M2C_FIELD(arg0, s32 *, 0));
    if (!(var_sl != 0)) {
        var_r0 = 0;
        goto block_14;
    }
    s32 h2 = var_sl;
    if (h2 != 9) {
        goto block_15;
    }
sw0_3:
sw0_4:
sw0_5:
sw0_6:
    var_r0 = 3;
    goto block_14;
}
