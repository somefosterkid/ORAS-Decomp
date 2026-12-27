//! DllField:0x000135C4 sub_DllField_000135C4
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


extern "C" u8 *sub_DllField_00000298(s32, u8 *, s32, s32);
extern "C" s32 sub_DllField_000002A0(u8 *, u8 *, int);
extern "C" u8 *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_00000340(u8 *, int);
extern "C" s32 sub_DllField_000004C0(...);
extern "C" s32 sub_DllField_000004C8(u8 *, u8 *);
extern "C" s32 sub_DllField_00000518(u8 *, int, int, int);
extern "C" s32 sub_DllField_00000660(void);
extern "C" s32 sub_DllField_00000790(...);
extern "C" s32 *sub_DllField_000007D0(s32, u8);
extern "C" s32 sub_DllField_00000848(...);
extern "C" s32 sub_DllField_00000898(s32, u8);
extern "C" s32 sub_DllField_000008A0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllField_00013430(u8 *);














extern s32 data_DllField_000FCFE0;
extern s32 data_DllField_000FCFF4;
extern s32 data_DllField_000FD040;
extern s32 data_DllField_00106F98;

static inline void TwinHeld(s32 *sp4, int kHeld)
{
    sp4[0] = kHeld;
}

static __forceinline void Step1(u8 *arg1, s32 arg2, s32 arg4, s32 arg3_c, s32 *sp4, u8 *temp_r0) {
    u32 var_r4;
    M2C_FIELD(temp_r0, u8 **, 0x74) = (u8 *) ((s32 *)((u8 *)(&data_DllField_00106F98) + 0x44));
    M2C_FIELD((temp_r0 + 0x74), s32 *, 4) = 0;
    sub_DllField_000002A0(temp_r0, arg1, 0);
    sp4[5] = 1;
    sp4[6] = 0;
    TwinHeld(sp4, 1);
    M2C_FIELD(sp4, s32 * *, 4) = &data_DllField_000FD040;
    sp4[2] = 1;
    sp4[3] = arg3_c;
    sp4[4] = arg4;
    u8 * temp_r0_in_2 = temp_r0;
    s32 arg6_2 = arg2;
    sub_DllField_00000848(temp_r0_in_2, arg1, arg6_2, 1, (s32 *)((u8 *)(&data_DllField_000FD040) - 0x14));
    u8 * temp_r0_in = temp_r0;
    sub_DllField_00013430(temp_r0_in);
    sub_DllField_00000518(temp_r0, 0, 0, 0x27);
    sub_DllField_00000518(temp_r0, 0, 5, 0x29);
    sub_DllField_00000790(temp_r0, arg1, sub_DllField_00000340(temp_r0, 0), &data_DllField_000FCFF4, 2);
    var_r4 = 0;
    do {
        sub_DllField_000004C0(M2C_FIELD(temp_r0, s32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FCFF4) + (var_r4 * 0x1C))), s32 *, 0), M2C_FIELD((((s32 *)((u8 *)(&data_DllField_000FCFF4) - 0x10)) + (var_r4 * 4)), s32 *, 0));
        var_r4 += 1;
    } while (var_r4 < 2U);
}
extern "C" u8 *sub_DllField_000135C4(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 * arg1_self = arg1;
    s32 arg3_c = arg3;
    s32 sp4[7];
    u32 var_r4_2;
    s32 temp_fp;
    s32 temp_r2;
    s32 temp_sb;
    s32 temp_z;
    s32 *temp_r7;
    u32 var_r4;
    u32 var_r6;
    u8 *temp_r0;
    {
        s32 rc = M2C_FIELD(arg1_self, s32 *, 0x10);
        temp_r2 = rc;
    }
    {
        u8 * rc = sub_DllField_00000298(arg5, arg1_self, temp_r2, temp_r2);
        temp_r0 = rc;
    }
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllField_00106F98;
    Step1(arg1, arg2, arg4, arg3_c, sp4, temp_r0);
    sp4[0] = data_DllField_000FCFE0;
    {
        s32 rc = sub_DllField_00000660();
        temp_fp = rc;
    }
    var_r6 = 0;
    {
        s32 rc = *M2C_FIELD(sub_DllField_000002A8(), s32 **, 0x1C) + 0x12000 + 0x9A0;
        temp_sb = rc;
    }
    var_r4_2 = 0;
    do {
        temp_r7 = sub_DllField_000007D0(temp_fp, ((u8 *)sp4)[var_r4_2]);
        temp_z = sub_DllField_00000898(temp_sb, ((u8 *)sp4)[var_r4_2]) == 0;
        var_r4_2 += 1;
        if (!(!temp_z)) {
            var_r6 += *temp_r7;
        }
    } while (var_r4_2 < 2U);
    if (arg3_c == 1) {
        if (var_r6 != 0) {
            goto block_9;
        }
    } else {
        if (var_r6 >= 3U) {
            goto block_9;
        }
    }
    sub_DllField_000008A0(M2C_FIELD(temp_r0, void **, 0x10), 0xB, 1);
block_9:
    sub_DllField_000004C8(temp_r0, temp_r0 + 0x74);
    return temp_r0;
}
