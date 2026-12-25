//! DllBox:0x000015D8 sub_DllBox_000015D8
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


extern "C" s32 sub_DllBox_00000180(s32);
extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBox_00000210(s32, u32);
extern "C" s32 sub_DllBox_00000278(...);
extern "C" s32 sub_DllBox_00000280(s32, s32, s16, u8);
extern "C" s32 sub_DllBox_00000288(s32, s32, u8);
extern "C" s32 sub_DllBox_00000290(s32, s32);
extern "C" s32 sub_DllBox_00011928(s32, u8 *, s32, u8, s32, u8 *);
extern "C" s32 sub_DllBox_00011990(u8 *, int, int);
extern "C" s32 sub_DllBox_000132B4(...);











extern s32 data_DllBox_000204F8;

static __forceinline void Piece1(u8 * temp_r0, s32 v1_1, s16 v2_1, u8 v3_1) { sub_DllBox_000132B4(temp_r0 + 0x400 + 0x104, v1_1 , v2_1 , v3_1 ); }
extern "C" s32 sub_DllBox_000015D8(u8 *arg0, s32 arg1) {
    s32 sp0;
    u8 *sp4;
    s16 temp_fp;
    s32 temp_r5;
    s32 var_r4;
    s32 var_r4_2;
    u8 temp_r1;
    u8 temp_r8_3;
    u8 temp_sb;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_sl;
    temp_sl = arg0 + 4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    if (arg1 == 0) {
        goto block_6;
    }
    if (arg1 == 1) {
        goto block_7;
    }
    if (arg1 != 2) {
        if (arg1 != 3) {
            temp_r1 = M2C_FIELD(temp_r4, u8 *, 0x537) ^ (1 << (arg1 - 6));
            {
                u8 *at_0 = &M2C_FIELD(temp_r4, u8 *, 0x537);
                *at_0 = temp_r1;
            }
            sub_DllBox_00011990(M2C_FIELD(temp_r4, u8 **, 0), 1, temp_r1);
block_5:
            return 0x5B;
        }
block_6:
        sub_DllBox_000001F8(0, 0, 0);
        return 0x5B;
block_7:
        u8 *part = temp_sl + 0x1E;
        u8 * part_in = part;
        temp_sb = M2C_FIELD(part_in, u8 *, 0x0);
        temp_fp = M2C_FIELD(part, s16 *, 0x2);
        u8 * temp_r4_in = temp_r4;
        {
            s32 rc = M2C_FIELD(temp_r4_in, s32 *, 0x520);
            sp0 = rc;
        }
        temp_r8 = temp_r4 + 0x400;
        temp_r8_2 = temp_r8 + 0x104;
        sp4 = (u8 *) M2C_FIELD(temp_r4, u8 *, 0x537);
        if (!((u32) temp_sb < 0x1EU)) {
            u8 * sp4_in = sp4;
            sub_DllBox_00000278(sub_DllBox_00000210(M2C_FIELD(temp_r8_2, s32 *, 0x0), temp_sb - 0x1E), sp4_in);
        } else {
            sub_DllBox_000132B4(temp_r8_2, sp0, temp_fp, M2C_FIELD(part, u8 *, 0x0));
            s32 sp0_in = sp0;
            sub_DllBox_00000278(sp0_in, sp4);
            if (temp_fp == 0xFF) {
                sub_DllBox_00000288(M2C_FIELD(temp_r8_2, s32 *, 8), sp0, temp_sb);
            } else {
                sub_DllBox_00000280(M2C_FIELD(temp_r8_2, s32 *, 4), sp0, temp_fp, temp_sb);
            }
        }
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x50);
        Piece1(temp_r0, M2C_FIELD(temp_r0, s32 *, 0x520), M2C_FIELD(temp_sl, s16 *, 0x20), M2C_FIELD(temp_sl, u8 *, 0x1E));
        temp_r5 = M2C_FIELD(temp_r4, s32 *, 0x520);
        temp_r4_2 = M2C_FIELD(temp_r4, u8 **, 0);
        if (!(sub_DllBox_00000180(temp_r5) != 0)) {
            sub_DllBox_00000290(M2C_FIELD(temp_r4_2, s32 *, 0x34), temp_r5);
        }
        temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x50);
        temp_r8_3 = M2C_FIELD(temp_sl, u8 *, 0x1E);
        temp_r5_2 = arg0 + 4;
        sub_DllBox_000132B4(temp_r4_3 + 0x400 + 0x104, M2C_FIELD(temp_r4_3, s32 *, 0x520), M2C_FIELD(temp_sl, s16 *, 0x20), temp_r8_3);
        sub_DllBox_00011928(M2C_FIELD(temp_r4_3, s32 *, 0), temp_r4_3 + 8, M2C_FIELD(temp_r4_3, s32 *, 0x520), temp_r8_3, M2C_FIELD(temp_r5_2, s32 *, 0x34), temp_r5_2 + 0x28);
        temp_r5_3 = M2C_FIELD(temp_r4, u8 **, 0);
        var_r4 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r5_3, void **, 4), 2, (&data_DllBox_000204F8)[var_r4 * 3], 0);
            var_r4 += 1;
        } while (var_r4 < 6);
        sub_DllBox_00011990(M2C_FIELD(temp_r4, u8 **, 0), 0, 0U);
    } else {
        temp_r5_4 = M2C_FIELD(temp_r4, u8 **, 0);
        var_r4_2 = 0;
        do {
            sub_DllBox_000001B8(M2C_FIELD(temp_r5_4, void **, 4), 2, (&data_DllBox_000204F8)[var_r4_2 * 3], 0);
            var_r4_2 += 1;
        } while (var_r4_2 < 6);
        sub_DllBox_00011990(M2C_FIELD(temp_r4, u8 **, 0), 0, 0U);
    }
    return 0x5D;
}
