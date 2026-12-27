//@flags: O2
//! 0x002E98D4 sub_main_002E98D4
#include "types.h"
#include "Unk_RelPtrCalls.h"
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


extern "C" s32 sub_main_002ED724(u8 *, s32 * *);
extern "C" s32 sub_main_002EDBDC(u8 *, s32 * *);
extern "C" s32 sub_main_00300E08(u8 *, s32 *, s32, s32);



extern "C" void sub_main_002E98D4(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 uninit_r10;
    s32 *sp0;
    s32 *temp_r0_2;
    s32 *temp_r0_4;
    s32 *var_r0_4;
    s32 *var_r0_5;
    s32 *var_r4;
    s32 *var_r4_2;
    s32 *var_sb;
    s32 temp_ip_2;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_7;
    s32 temp_r3;
    s32 temp_r3_4;
    s32 var_ip;
    s32 var_r0;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r3;
    u8 * h0 = arg0;
    {
        u32 temp_ip;
        u32 temp_r1;
        u32 temp_r1_6;
        u32 temp_r2_2;
        u8 temp_r2_3;
        u32 temp_r2_4;
        u32 temp_r3_2;
        u32 var_r0_2;
        u32 var_r0_3;
        u32 var_r0_6;
        u32 var_r1;
        u32 var_r1_2;
        u32 var_r5;
        s32 *temp_r5;
        s32 *temp_r5_2;
        u8 *temp_r7;
        s32 h4 = 0x38;
        u32 *count = &M2C_FIELD(arg0, u32 *, 4);
        {
            s32 rc = M2C_FIELD(arg2, s32 *, 0x10);
            var_r0 = rc;
        }
        if (!(M2C_FIELD(arg1, s32 *, 0x34) <= var_r0)) {
            var_r0 = M2C_FIELD(arg1, s32 *, 0x34);
        }
        {
            s32 rc = M2C_FIELD(arg2, s32 *, 0x14);
            var_ip = rc;
        }
        temp_r3 = M2C_FIELD(arg1, s32 *, 0x3C);
        var_r1 = 4;
        if (!(temp_r3 <= var_ip)) {
            var_ip = temp_r3;
        }
        temp_r2_2 = (*count);
        (*count) = 4U;
        { u32 rc = M2C_FIELD(arg0, u32 *, 8); temp_r3_2 = rc; }
        var_sb = 0;
        if (!(temp_r3_2 < 4U)) {
            var_r1 = temp_r3_2;
        }
        M2C_FIELD(arg0, u32 *, 8) = var_r1;
        s32 h6 = ((M2C_FIELD(arg0, s32 *, 0) + 3) & ~3) + 0x90;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (h6);
        (*count) = temp_r2_2;
        var_r1_2 = M2C_FIELD(arg0, u32 *, 8);
        if (!(var_r1_2 >= temp_r2_2)) {
            var_r1_2 = temp_r2_2;
        }
        M2C_FIELD(arg0, u32 *, 8) = var_r1_2;
        var_r0_2 = (*count);
        s32 h9 = 4;
        if (!(var_r1_2 >= 4U)) {
            var_r1_2 = h9;
        }
        (*count) = 4U;
        M2C_FIELD(arg0, u32 *, 8) = var_r1_2;
        (*(&M2C_FIELD(arg0, u32 *, 4))) = var_r0_2;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (((M2C_FIELD(arg0, s32 *, 0) + 3) & ~3) + (var_r0 * 0x18));
        if (!(var_r1_2 < var_r0_2)) {
            var_r0_2 = var_r1_2;
        }
        M2C_FIELD(arg0, u32 *, 8) = var_r0_2;
        temp_r1 = (*count);
        var_r0_3 = 4;
        u32 * h3 = count;
        (*h3) = 4U;
        temp_r2_3 = M2C_FIELD(arg0, u32 *, 8);
        if (!(temp_r2_3 < 4U)) {
            var_r0_3 = temp_r2_3;
        }
        M2C_FIELD(arg0, u32 *, 8) = var_r0_3;
        s32 ahead_3 = M2C_FIELD(h0, s32 *, 0);
        (*(&M2C_FIELD(arg0, u32 *, 4))) = temp_r1;
        var_r0_3 = temp_r1 <= var_r0_3 ? var_r0_3 : temp_r1;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (((ahead_3 + 3) & ~3) + (var_ip * 0x1C));
        M2C_FIELD(arg0, u32 *, 8) = var_r0_3;
        temp_r0 = M2C_FIELD(arg1, s32 *, h4);
        if (!(temp_r0 == 0)) {
            s32 h1 = temp_r0;
            var_r4 = (s32 *)(h1 + (arg1 + h4));
        } else {
            var_r4 = 0;
        }
        u8 * h8 = arg1;
        temp_r5 = (s32 *)((u8 *)(var_r4) + (M2C_FIELD(h8, s32 *, 0x34) * 4));
        u8 * h10 = (u8 *)var_r4;
        if ((u8 *)temp_r5 != h10) {
            do {
                temp_r0_2 = var_r4;
                var_r4 = (s32 *)((u8 *)(var_r4) + 4);
                temp_r1_2 = *temp_r0_2;
                var_r0_4 = (s32 *)((Unk_RelPtr *)(temp_r0_2))->Get();
                s32 * h5 = var_r0_4;
                sp0 = h5;
                if (!(M2C_FIELD(h5, u8 *, 4) == 0)) {
                    sub_main_002EDBDC(arg0, &sp0);
                }
            } while (var_r4 != temp_r5);
        }
        u8 *arg1_40 = h8 + 0x40;
        {
            s32 rc = M2C_FIELD(arg1_40, s32 *, 0x0);
            temp_r0_3 = rc;
        }
        if (!(temp_r0_3 == 0)) {
            var_r4_2 = (s32 *)(temp_r0_3 + (arg1_40));
        } else {
            var_r4_2 = 0;
        }
        temp_r5_2 = (s32 *)((u8 *)(var_r4_2) + (M2C_FIELD(h8, s32 *, 0x3C) * 4));
        if (var_r4_2 != temp_r5_2) {
            do {
                temp_r0_4 = var_r4_2;
                var_r4_2 = (s32 *)((u8 *)(var_r4_2) + 4);
                temp_r1_3 = *temp_r0_4;
                if (!(temp_r1_3 == 0)) {
                    var_r0_5 = (s32 *)((u8 *)temp_r0_4 + temp_r1_3);
                } else {
                    var_r0_5 = 0;
                }
                sp0 = var_r0_5;
                if (!(M2C_FIELD(var_r0_5, u8 *, 4) == 0)) {
                    sub_main_002ED724(arg0, &sp0);
                }
            } while (var_r4_2 != temp_r5_2);
        }
        u8 ahead = M2C_FIELD(arg2, u8 *, 1);
        u8 ahead_2 = M2C_FIELD(arg2, u8 *, 0);
        temp_r7 = arg2 + 4;
        temp_r1_4 = M2C_FIELD(arg2, s32 *, 4);
        var_r3 = (((uninit_r10 & ~0xFF) | (u8) ahead_2) & ~0xFF00) | ((ahead << 8) & 0xFF00);
        var_r2 = M2C_FIELD((temp_r7 + 4), s32 *, 4);
        temp_ip = (*h3);
        var_r0_6 = temp_ip;
        (*(&M2C_FIELD(arg0, u32 *, 4))) = 0x20U;
        var_r5 = M2C_FIELD(arg0, u32 *, 8);
        if (!(var_r5 >= 0x20U)) {
            var_r5 = 0x20;
        }
        M2C_FIELD(arg0, u32 *, 8) = var_r5;
        (*h3) = var_r0_6;
        s32 h7 = (s32) (((M2C_FIELD(arg0, s32 *, 0) + 0x1F) & ~0x1F) + (M2C_FIELD(temp_r7, s32 *, 4) * 4));
        M2C_FIELD(arg0, s32 *, 0) = h7;
        if (!(var_r5 < var_r0_6)) {
            var_r0_6 = var_r5;
        }
        M2C_FIELD(arg0, u32 *, 8) = var_r0_6;
        if (temp_r1_4 != 0) {
            s32 temp_r0_5;
            temp_ip = (*h3);
            s32 val = 1;
            temp_ip_2 = (((M2C_FIELD(arg0, s32 *, 0) + temp_ip) - val) & ~((s32) (temp_ip - 1))) + 0x14;
            M2C_FIELD(arg0, s32 *, 0) = temp_ip_2;
            s32 val_2 = 1;
            var_r1_3 = (((temp_ip_2 + (*(&M2C_FIELD(arg0, u32 *, 4)))) - val_2) & ~((s32) (temp_ip - 1))) + (temp_r1_4 * 4);
block_42:
            M2C_FIELD(arg0, s32 *, 0) = var_r1_3;
            s32 h2 = (s32) (var_r3 << 0x10);
            if (!((h2 >> 0x18) == 0)) {
                if (h8 == 0) {
                    goto block_46;
                }
                temp_r1_5 = M2C_FIELD(h8, s32 *, 0x28);
                if (temp_r1_5 == 0) {
                    goto block_46;
                }
            } else {
block_46:
                goto block_48;
            }
            temp_r3_4 = (((M2C_FIELD(arg0, s32 *, 0) + ((u32) ((*h3)))) - 1) & ~(((u32) ((*h3))) - 1)) + 0x2C;
            var_r3 = temp_r1_5 * var_r2 * 4;
            M2C_FIELD(arg0, s32 *, 0) = temp_r3_4;
            temp_r1_6 = (*h3);
            temp_r1_7 = (((temp_r3_4 + temp_r1_6) - 1) & ~(temp_r1_6 - 1)) + (temp_r1_5 * 4);
            M2C_FIELD(arg0, s32 *, 0) = temp_r1_7;
            temp_r2_4 = (*h3);
            var_r2 = temp_r2_4 - 1;
            M2C_FIELD(arg0, s32 *, 0) = (s32) ((((temp_r1_7 + temp_r2_4) - 1) & ~var_r2) + var_r3);
block_48:
            temp_r0_5 = M2C_FIELD(h8, s32 *, 0x30);
            if (!(temp_r0_5 == 0)) {
                arg2 = h8 + 0x30;
                var_sb = (s32 *)(temp_r0_5 + (arg2));
            }
            sub_main_00300E08(arg0, var_sb, var_r2, var_r3);
            return;
        }
    }
    var_r1_3 = (((M2C_FIELD(arg0, s32 *, 0) + ((u32) ((*(&M2C_FIELD(arg0, u32 *, 4)))))) - 1) & ~(((u32) ((*(&M2C_FIELD(arg0, u32 *, 4))))) - 1)) + 0x14;
    goto block_42;
}
