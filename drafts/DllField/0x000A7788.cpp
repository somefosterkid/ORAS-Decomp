//! DllField:0x000A7788 sub_DllField_000A7788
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


extern "C" s32 sub_DllField_00000BD0(s32);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s16 sub_DllField_00004E38(s32, u8 *, int);
extern "C" s32 sub_DllField_000776F4(...);
extern "C" s32 sub_DllField_0008E220(u8 *, s32);
extern "C" s32 sub_DllField_0009018C(...);
extern "C" s32 sub_DllField_000A1C00(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A2A88(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A2B84(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A3308(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A3814(u8 *, u8 *, s32);
extern "C" s32 sub_DllField_000A3FD8(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A48B4(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A4C88(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A553C(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A5A38(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A5DD8(u8 *, u8 *);
extern "C" s32 sub_DllField_000A6318(u8 *, u16, u8 *);
extern "C" s32 sub_DllField_000A6430(u8 *, u16, u8 *);



















extern "C" void sub_DllField_000A7788(u8 *arg0, u16 arg1, s32 arg2, u8 *arg3) {
    s32 rc;
    s32 rc_c2;
    s32 rc_c;
    s32 temp_sl;
    s32 var_z;
    s8 temp_r1;
    u16 temp_r0_2;
    u32 var_r0;
    u8 temp_r0_3;
    u8 temp_r5;
    u8 *temp_r0;
    temp_r5 = M2C_FIELD(arg0, u8 *, 0x24);
    sub_DllField_000A3814(arg0, arg3, arg2);
    switch (temp_r5) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 12:
        goto sw0_12;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 15:
        goto sw0_15;
    case 16:
        goto sw0_16;
    case 17:
        goto sw0_17;
    case 18:
        goto sw0_18;
    case 19:
        goto sw0_19;
    case 5:
        goto sw0_5;
    case 7:
        goto sw0_7;
    case 6:
        goto sw0_6;
    case 9:
        goto sw0_9;
    case 11:
        goto sw0_11;
    default:
        goto block_2;
    }
block_2:
    goto block_49;
sw0_0:
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100);
    temp_r1 = M2C_FIELD(temp_r0, s8 *, 0xE54);
    var_z = temp_r1 == -1;
    if (temp_r1 != -1) {
        var_z = M2C_FIELD(temp_r0, u8 *, 0xFC8) == 1;
    }
    if (!(var_z)) {
        sub_DllField_000A5A38(arg0, arg1, arg3);
    } else {
        sub_DllField_000A2A88(arg0, arg1, arg3);
        goto block_49;
sw0_1:
        if (sub_DllField_0008E220(arg0, arg2) == 0) {
            sub_DllField_000A48B4(arg0, arg1, arg3);
            goto block_49;
sw0_2:
            if (sub_DllField_0008E220(arg0, arg2) == 0) {
                goto block_32;
            }
        }
        sub_DllField_000A553C(arg0, arg1, arg3);
        goto block_49;
block_32:
        sub_DllField_000A3FD8(arg0, arg1, arg3);
        goto block_49;
sw0_12:
        sub_DllField_000A6430(arg0, arg1, arg3);
        goto block_49;
sw0_3:
        sub_DllField_000A2B84(arg0, arg1, arg3);
        goto block_49;
sw0_4:
sw0_13:
sw0_14:
sw0_15:
sw0_16:
sw0_17:
sw0_18:
sw0_19:
        sub_DllField_000A1C00(arg0, arg1, arg3);
        goto block_49;
sw0_5:
        if (arg1 == 1) {
            sub_DllField_000776F4(arg0, 0x70, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
            M2C_FIELD(arg0, s8 *, 0x14) = 0;
            M2C_FIELD(arg0, s8 *, 0xF6) = 0;
            goto block_49;
sw0_7:
            sub_DllField_000A6318(arg0, arg1, arg3);
            goto block_49;
sw0_6:
            sub_DllField_000A4C88(arg0, arg1, arg3);
            goto block_49;
sw0_9:
            u8 * arg0_in = arg0;
            u8 * arg3_in = arg3;
            if (arg1 != 1) {
                if (arg1 == 3) {
                    sub_DllField_000A5DD8(arg0_in, arg3_in);
                }
                goto block_49;
            }
            {
                rc = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
                rc_c2 = rc;
                rc_c = rc_c2;
                temp_sl = rc_c;
            }
            u8 *arg0_490 = arg0 + 0x490;
            if (M2C_FIELD(arg0, u8 *, 0x490) != 0) {
                M2C_FIELD(arg0_490, u8 *, 0x0) = 0U;
                const int &k0 = 0;
                if (sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)) == 0) {
                    goto block_47;
                }
                sub_DllField_0009018C(sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)), k0);
            }
block_47:
            sub_DllField_000776F4(arg0, 0x86, temp_sl);
            M2C_FIELD(arg0, s8 *, 0x14) = 0;
            goto block_49;
sw0_11:
            sub_DllField_000A3308(arg0, arg1, arg3);
        }
    }
block_49:
    temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x18);
    if (temp_r0_2 != arg1) {
        goto block_51;
    }
    var_r0 = M2C_FIELD(arg0, u16 *, 0x1A) + 1;
    goto block_52;
block_51:
    var_r0 = 0;
block_52:
    M2C_FIELD(arg0, u16 *, 0x1A) = var_r0;
    if (temp_r0_2 != arg1) {
        M2C_FIELD(arg0, u16 *, 0x18) = arg1;
    }
    temp_r0_3 = M2C_FIELD(arg3, u8 *, 5);
    if (temp_r0_3 & 0xF0) {
        M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (temp_r0_3 & 0xF);
    }
    M2C_FIELD(arg0, s16 *, 0x1C) = sub_DllField_00004E38(arg2, arg3, 0x38);
    return;
}
