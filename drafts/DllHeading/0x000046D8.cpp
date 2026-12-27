//@flags: fpreg
//! DllHeading:0x000046D8 sub_DllHeading_000046D8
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


extern "C" s32 sub_DllHeading_000001D8(u8 *, s32, u8, int, int);
extern "C" s32 sub_DllHeading_00000218(...);
extern "C" s32 sub_DllHeading_00000298(u8 *, s32, u8, int);
extern "C" s32 sub_DllHeading_000050DC(u8 *);




extern s32 data_DllHeading_00013D8C;
extern s32 data_DllHeading_00014F88;

static __forceinline void Call1(u8 * const &a0, s32 a1, const u8 &a2, const s32 &a3) { sub_DllHeading_00000298(a0, a1, a2, a3); }
extern "C" void sub_DllHeading_000046D8(u8 *arg0) {
    s32 temp_r1_2;
    s32 temp_r3;
    s32 var_r0;
    s8 var_r1;
    s8 var_r3;
    u32 var_r4;
    u32 var_r7;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_2_c;
    u8 * h2 = M2C_FIELD(arg0, u8 **, 0xA4);
    u8 *temp_r6;
    s32 *temp_r6_2;
    s32 *temp_r6_3;
    var_r7 = -1U;
    var_r4 = 0;
    temp_r6 = h2;
loop_1:
    if (sub_DllHeading_00000218(temp_r6 + 4, M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_DllHeading_00013D8C) + (var_r4 * 4))), s32 *, 0)) != 0) {
        var_r7 = var_r4;
    }
    var_r4 += 1;
    if (var_r4 < 3U) {
        goto loop_1;
    }
    if (var_r7 != -1U) {
        temp_r1 = M2C_FIELD(arg0, u8 * *, 0xB8) + (var_r7 * 0x34);
        if (M2C_FIELD(temp_r1, s32 *, 0x34) != -1) {
            goto block_10;
        }
        if (M2C_FIELD(temp_r1, s32 *, 0x38) != -1) {
            goto block_10;
        }
        {
            s32 h5 = 4;
            u8 * h4 = arg0;
            u8 * h8 = (*((u8 **) (&h2))) + 0x4D0;
            if (M2C_FIELD((h8 + (var_r7 * h5)), s32 *, 0) != -1) {
                M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
                u8 val_2 = (u8) var_r7;
                temp_r6_2 = (s32 *)((u8 *)(&data_DllHeading_00014F88) + (val_2 * 8));
                temp_r4 = M2C_FIELD(h4, u8 **, 0xC4);
                u8 * arg1_0 = temp_r4 + 4;
                s32 arg1_1 = M2C_FIELD(temp_r4, s32 *, 0x10);
                u8 * arg2_1 = temp_r4;
                Call1(arg1_0, arg1_1, M2C_FIELD(temp_r6_2, u8 *, 5), 0);
                sub_DllHeading_000001D8(temp_r4 + 4, M2C_FIELD(arg2_1, s32 *, 0x10), M2C_FIELD(temp_r6_2, u8 *, 5), 0, 1);
                goto block_10;
            }
            M2C_FIELD(temp_r1, s32 *, 0x38) = 0;
            temp_r6_3 = (s32 *)((u8 *)(((s32 *)data_DllHeading_00014F88)) + ((u8) var_r7 * 8));
            u8 h6 = M2C_FIELD(temp_r6_3, u8 *, 5);
            temp_r4_2 = M2C_FIELD(arg0, u8 **, 0xC4);
            temp_r4_2_c = temp_r4_2;
            sub_DllHeading_00000298(temp_r4_2_c + 4, M2C_FIELD(temp_r4_2_c, s32 *, 0x10), h6, 0);
            u8 * h1 = temp_r4_2_c;
            sub_DllHeading_000001D8(h1 + 4, M2C_FIELD(h1, s32 *, 0x10), M2C_FIELD(temp_r6_3, u8 *, 5), 0, 1);
        }
    }
block_10:
    var_r0 = 0;
loop_11:
    u32 h9 = var_r0 * 0xD;
    temp_r1_2 = h9;
    s32 val = M2C_FIELD(arg0, s32 *, 0xB8);
    if (M2C_FIELD((val + (var_r0 * 0x34)), s32 *, 0x34) == -1) {
        var_r3 = 0;
    } else {
        var_r3 = 1;
    }
    temp_r2 = arg0 + var_r0;
    {
        s8 *at_2 = &M2C_FIELD(temp_r2, s8 *, 0x84);
        *at_2 = var_r3;
    }
    var_r0 += 1;
    u8 * h3 = arg0;
    temp_r3 = M2C_FIELD(h3, s32 *, 0xB8);
    s32 h7 = M2C_FIELD((temp_r3 + (temp_r1_2 * 4)), s32 *, 0x38);
    if (h7 == -1) {
        var_r1 = 0;
    } else {
        var_r1 = 1;
    }
    u16 h0 = var_r1;
    {
        s8 *at_3 = &M2C_FIELD(temp_r2, s8 *, 0x87);
        *at_3 = h0;
    }
    if (var_r0 < 3) {
        goto loop_11;
    }
    sub_DllHeading_000050DC(M2C_FIELD(h3, u8 **, 0xB8));
    return;
}
