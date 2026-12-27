//@flags: fpreg
//! 0x0030DF2C sub_main_0030DF2C
#include "types.h"
#include "nw_gfx_ResPtr.h"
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


extern "C" s32 sub_main_00142C0C(s32, s32);
extern "C" s32 sub_main_0016E04C(u8 *, s32, s32);
extern "C" s32 sub_main_00183FA0(...);
extern u8 *data_00616D84;



static __forceinline s32 Step1(s32 temp_r0_5, s32 &temp_r1_6, u8 *h9) {
    s8 sp0;
    sp0 = temp_r0_5;
            {
                s32 arg2_2 = 0xC;
                temp_r1_6 = M2C_FIELD(h9, s32 *, arg2_2);
            }
    return sp0;
}
extern "C" void sub_main_0030DF2C(u8 **arg0, u8 **arg1) {
    u8 *var_r0_2;
    s32 sp4;
    s32 *temp_r0_3;
    u8 *temp_ip;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_5_c;
    s32 temp_r1_6;
    s32 temp_r2;
    s32 temp_sl;
    s32 temp_sl_c;
    u32 temp_r8;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    s32 sp0;
    u8 *var_r0_5;
    u8 *var_r1;
    u8 *var_r5;
    u8 *var_r6;
    int kHeld70 = 0x70;
    var_r4 = 0;
    M2C_FIELD(*arg0, u8 ***, 0x14) = arg1;
    temp_r0 = *arg0;
    temp_r8 = M2C_FIELD(temp_r0, u32 *, 0);
    var_r0 = temp_r0 + 0xC;
    s32 h2 = M2C_FIELD(temp_r0, s32 *, 0xC);
    temp_r1 = h2;
    if (!(temp_r1 == 0)) {
        var_r6 = temp_r1 + var_r0;
    } else {
        var_r6 = 0;
    }
    if (!(temp_r8 <= 0U)) {
        u32 var_r0_3;
        for (; var_r4 < temp_r8; var_r4 += 1) {
            temp_r0_2 = *arg0;
            { s32 rc = M2C_FIELD(temp_r0_2, s32 *, 4); temp_r1_2 = rc; }
            if (!(temp_r1_2 == 0)) {
                var_r0_2 = temp_r0_2 + 112 + temp_r1_2;
                temp_r0_3 = (s32 *)(var_r0_2 + (var_r4 * 4));
            } else {
                var_r0_2 = 0;
                temp_r0_3 = (s32 *)(var_r0_2 + (var_r4 * 4));
            }
            temp_r1_3 = *temp_r0_3;
            if (!(temp_r1_3 == 0)) {
                var_r5 = (u8 *)temp_r0_3 + temp_r1_3;
            } else {
                var_r5 = 0;
            }
            u8 * h8 = var_r6;
            M2C_FIELD((h8 + ((s16)var_r4 * 4)), u8 **, 0) = var_r5;
            u8 ** h6 = arg1;
            M2C_FIELD(var_r5, s32 *, 0x18) = M2C_FIELD(*h6, s32 (**)(u8 **, s32, s32), 8)(h6, kHeld70, 4);
            M2C_FIELD((var_r5 + 0x18), s32 *, 4) = kHeld70;
            u8 * h11 = var_r5;
            var_r0 = M2C_FIELD(h11, u8 **, 0x20);
            s32 h0 = 4;
            u8 * h9 = h11;
            if (!(var_r0 == 0)) {
                M2C_FIELD(h9, u8 **, 0x24) = 0;
            } else {
                var_r0_3 = M2C_FIELD(h9, u32 *, 0x14);
                s32 h4 = M2C_FIELD(h9, s32 *, 8);
                temp_r1_4 = M2C_FIELD(h9, s32 *, 0xC);
                if (!(var_r0_3 != 0)) {
                    var_r0_3 = 0x02010000;
                }
                temp_sl = h4;
                u32 h7 = var_r4 * h0;
                s32 h1 = M2C_FIELD((h8 + (h7)), s32 *, 0);
                temp_sl_c = temp_sl;
                temp_r2 = h1;
                var_r0 = (u8 *) ((var_r0_3 >> 0x10) << 0x10);
                temp_ip = var_r0 - 0x02010000;
                if (var_r0 != (u8 *)0x02010000) {
                    if (!((s32) var_r0 >= 0x02010000)) {
                        u8 * h10 = var_r0 + 0xFF000000;
                        var_r0 = (h10) - 0x10000;
                        if (var_r0 != 0) {
                            goto block_36;
                        }
                        goto block_31;
                    }
                    if (!(temp_ip == (u8 *)(0x10000))) {
                        if (temp_ip != (u8 *)(0x20000)) {
                            continue;
                        }
                        goto block_21;
                    } else {
block_21:
                        ;
                        goto block_27;
                    }
                }
                u8 * h3 = h9 + 0xC;
                u8 * var_r0_4 = (temp_r1_4 == 0) ? 0 : h3 + temp_r1_4;
                var_r0 = (u8 *) sub_main_00142C0C((s32) var_r0_4, temp_sl_c);
                goto block_36;
block_27:
                ;
                u32 h5 = (s32) var_r0;
                temp_r0_4 = h5 & 0x30000;
                sp0 = temp_r0_4;
                const s32 &k = 0x102;
                sp4 = M2C_FIELD(&data_00616D84, s32 (**)(s32, s32, s32, s32), 0)(temp_r0_4, k, temp_r2, temp_sl_c);
                temp_r1_5 = M2C_FIELD(h9, s32 *, 0xC);
                temp_r1_5_c = temp_r1_5;
                var_r0_5 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (h9 + 0xC)).m_Data;
                u8 * arg2_0 = var_r0_5;
                sub_main_0016E04C(arg2_0, sp4, temp_sl_c);
                M2C_FIELD(h9, u8 **, 0x20) = (u8 *) sp4;
                var_r0 = (u8 *) sp0;
                goto block_35;
block_31:
                ;
                temp_r0_5 = M2C_FIELD(&data_00616D84, s32 (**)(s32, s32, s32, s32), 0)(0x10000, 0x102, temp_r2, temp_sl_c);
                sp0 = Step1(temp_r0_5, temp_r1_6, h9);
                if (!(temp_r1_6 == 0)) {
                    var_r1 = temp_r1_6 + (h9 + 0xC);
                } else {
                    var_r1 = 0;
                }
                sub_main_00183FA0(temp_r0_5, var_r1, temp_sl_c, h9);
                sub_main_00142C0C(sp0, temp_sl_c);
                M2C_FIELD(h9, u8 **, 0x20) = (u8 *) sp0;
                var_r0 = (u8 *)0x10000;
block_35:
                ;
                M2C_FIELD(h9, u8 **, 0x24) = var_r0;
            }
block_36: ;
        }
    }
    return;
}
