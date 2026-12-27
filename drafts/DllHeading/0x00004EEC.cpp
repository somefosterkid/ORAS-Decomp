//@flags: fpreg
//! DllHeading:0x00004EEC sub_DllHeading_00004EEC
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


#include "Vec3.h"
extern "C" s32 sub_DllHeading_000001D8(u8 *, s32, u8, int);
extern "C" s32 sub_DllHeading_00000208(u8 *, s32, s32);
extern "C" s32 sub_DllHeading_00000288(...);
extern "C" s32 sub_DllHeading_00000298(u8 *, s32, u8, int);
extern "C" s32 sub_DllHeading_00000440(u8 *, s32, s16, s32);
extern "C" s32 sub_DllHeading_000054F0(...);
extern "C" s32 sub_DllHeading_00005854(...);







extern s32 data_00672DA0;
extern s32 data_DllHeading_00013E24;

extern "C" void sub_DllHeading_00004EEC(u8 *arg0) {
    Vec3 twinVec[2];
    s32 temp_r0;
    s32 temp_r0_3;
    s32 *temp_r7;
    s32 *temp_r8;
    u32 var_r4;
    u8 *temp_r0_4;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r6;
    u8 *temp_sb;
    s32 *temp_sl;
    var_r4 = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    temp_r8 = (s32 *) (temp_r0 + 0x400 + 0xDC);
    temp_r7 = (s32 *) (temp_r0 + 0x4D0);
    do {
        s32 temp_r0_2;
        temp_r0_2 = temp_r8[var_r4];
        bool h6 = temp_r0_2 != -1;
        s32 h1 = 8;
        if (h6) {
            s32 val = M2C_FIELD(arg0, s32 *, 0xA4);
            s32 val_in = val;
            s32 h2 = M2C_FIELD((val_in + (temp_r0_2 * 0x3C)), s32 *, 0x24);
            if (!(!(h2 & 0x200))) {
                u8 * h7 = arg0;
                temp_r6 = M2C_FIELD(h7, u8 **, 0xA8);
            } else {
                goto block_14;
            }
            temp_sb = temp_r6 + (var_r4 * 0x10);
            temp_sl = (s32 *)((u8 *)(&data_DllHeading_00013E24) + (var_r4 * 0xC));
            M2C_FIELD(temp_sb, u8 *, 0x88) = (u8) M2C_FIELD(temp_sl, u8 *, 8);
            sub_DllHeading_00000288(temp_r6 + 4, M2C_FIELD(temp_r6, s32 *, 0x10), *((s32 *)((u8 *)(&data_DllHeading_00013E24) + (var_r4 * 0xC))));
            { s32 ha = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0xC), s32 *, 0x44); sub_DllHeading_00000440(temp_r6 + 4, M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(temp_sl, s32 *, 4), ha); }
            if (M2C_FIELD(temp_sb, u8 *, 0x88) != 0x10) {
                if (!(sub_DllHeading_00000208(temp_r6 + 4, M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(temp_sb, u8 *, 0x88)) == 0)) {
                    if (M2C_FIELD(temp_sb, u8 *, 0x89) == 0) {
                        goto block_9;
                    }
                } else {
block_9:
                    goto block_11;
                }
                u8 * h0 = temp_sb;
                sub_DllHeading_00000298(temp_r6 + 4, M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(h0, u8 *, 0x88), 0);
                M2C_FIELD(&twinVec[0], s32 *, 0x0) = 1;
                sub_DllHeading_000001D8(temp_r6 + 4, M2C_FIELD(temp_r6, s32 *, 0x10), M2C_FIELD(temp_sb, u8 *, 0x88), 0);
                M2C_FIELD(temp_sb, u8 *, 0x89) = 0U;
            }
block_11:
            u32 h8 = temp_r7[var_r4];
            if (h8 == -1) {
                goto block_18;
            }
            twinVec[1] = M2C_FIELD(&data_00672DA0, Vec3 *, 0x0);
            {
                s32 *at_4 = &M2C_FIELD(&twinVec[0], s32 *, 0x8);
                *at_4 = M2C_FIELD(&data_00672DA0, s32 *, h1);
            }
            M2C_FIELD(&twinVec[0], s32 *, 0x0) = M2C_FIELD(&data_00672DA0, s32 *, 0);
            M2C_FIELD(&twinVec[0], s32 *, 0x4) = M2C_FIELD(&data_00672DA0, s32 *, 4);
            u8 *arg0_44 = arg0 + 0x44;
            temp_r2 = M2C_FIELD(arg0_44, u8 * *, 0x60) + (temp_r7[var_r4] * 0x3C);
            temp_r2_2 = temp_r2 + 0x44;
            twinVec[1] = M2C_FIELD(temp_r2_2, Vec3 *, 0);
            u8 * arg0_in = arg0;
            s32 h3 = temp_r7[var_r4];
            sub_DllHeading_00005854(M2C_FIELD(arg0_in, s32 *, 0xA4), temp_r2_2, &twinVec[0], h3);
            s32 h4 = temp_r7[var_r4];
            s32 val_2 = M2C_FIELD(arg0, s32 *, 0xA4);
            temp_r0_3 = M2C_FIELD((val_2 + (h4 * 0x3C)), s32 *, 0x24);
            if (temp_r0_3 & 0x20) {
                sub_DllHeading_000054F0(M2C_FIELD(arg0, u8 **, 0xA8), var_r4, 0, &twinVec[0]);
                goto block_18;
block_14:
                u8 *slot = M2C_FIELD(arg0, u8 **, 0xA8) + ((s8)var_r4 * 0x10);
                const s8 &c = 0x10;
                {
                    s8 *at = &M2C_FIELD(slot, s8 *, 0x88);
                    *at = c;
                }
                goto block_11;
            }
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xA8);
            s32 h5 = temp_r0_3 & 0x40;
            if (!(!(h5))) {
                sub_DllHeading_000054F0(temp_r0_4, var_r4, 1, &twinVec[0]);
                goto block_18;
            }
            sub_DllHeading_000054F0(temp_r0_4, var_r4, 2, &twinVec[0]);
        }
block_18:
        var_r4 += 1;
    } while (var_r4 < 3U);
    return;
}
