//@flags: fpreg
//! DllBattle:0x00069250 sub_DllBattle_00069250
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


extern "C" s32 sub_DllBattle_00000438(u16);
extern "C" s32 sub_DllBattle_000004A8(u16, int);
extern "C" s32 sub_DllBattle_00067C90(u8 *, u16 *, int, u8 *, u8 *, u8 *, u8 *, u8 *);
extern "C" s32 sub_DllBattle_00067DD8(u8 *, u16 *, u8 *, u8 *, u8 *, u8 *, u8 *);
extern "C" s32 sub_DllBattle_0006F4C8(u8 *, u8 *);
extern "C" u8 *sub_DllBattle_00070FD0(void);
extern "C" s32 sub_DllBattle_0007132C(s32, int, int, u8, u8 *);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_00071934(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00075DB4(u8 *, int);
extern "C" s32 sub_DllBattle_00076270(...);














extern s32 data_DllBattle_000DC762;

extern "C" void sub_DllBattle_00069250(u8 *arg0, u16 *arg1, u8 *arg2, u8 *arg3, u8 *arg4) {
    {
        u8 *sp0;
        u8 *sp10;
        u8 **sp18;
        u8 sp24;
        s32 temp_r0_2;
        u16 temp_r0_5;
        u8 temp_r0;
        u8 temp_r0_4;
        u8 *temp_r6;
        u8 *temp_fp;
        u8 *temp_r0_3;
        u8 var_r0;
        u8 *temp_r6_2;
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3, M2C_FIELD(arg2, u8 *, 0x19));
        sub_DllBattle_0007180C(0x12, *arg1);
        sub_DllBattle_000716F0(arg0, 0x2C);
        sub_DllBattle_000715CC();
        sub_DllBattle_00067DD8(arg0, arg1, arg2, arg3, arg4, (u8 *)0x2D, (u8 *)1);
        sub_DllBattle_00067DD8(arg0, arg1, arg2, arg3, arg4, (u8 *)0x2E, 0);
        if (sub_DllBattle_000004A8(*arg1, 3) != 0) {
            u8 *sp20;
            u8 *sp1C;
            u8 **sp14;
            u8 *temp_fp_2;
            {
                u8 *at_0 = &M2C_FIELD(arg3, u8 *, 0x70);
                *at_0 = 0U;
            }
            sp1C = arg0 + 0x4300;
            sp20 = arg0 + 0x4000;
            temp_fp = arg0 + 0x4000;
            temp_fp_2 = temp_fp + 0x33C;
            u8 * val_4 = arg0 + 0x4000;
            sp18 = (u8 **) (val_4 + 0x37C);
loop_2:
            u32 val_2 = (u32) M2C_FIELD(arg3, u8 *, 0x6E);
            if ((u32) (temp_r0 = M2C_FIELD(arg3, u8 *, 0x70)) >= val_2) {
                goto block_23;
            }
            M2C_FIELD(arg3, u8 *, 0x70) = (u8) (temp_r0 + 1);
            temp_r6 = M2C_FIELD((arg3 + (temp_r0 * 4)), u8 **, 0);
            if (temp_r6 == 0) {
                goto block_23;
            }
            if (M2C_FIELD(temp_r6, u8 *, 0x166) & 0x80) {
                if (!(!(M2C_FIELD((temp_r6 + 0x100 + 0x66), u8 *, 2) & 1))) {
                    if (sub_DllBattle_00000438(*arg1) == 0) {
                        goto loop_2;
                    }
                }
block_7:
                sub_DllBattle_0006F4C8(arg3, temp_r6);
                if (M2C_FIELD(arg0, u8 *, 0x1093) & 0x10) {
                    goto block_22;
                }
            } else {
                sp24 = 0;
                sp14 = sp18;
                sp10 = sub_DllBattle_00070FD0();
                const s32 &k = 0x2F;
                if ((temp_r0_2 = sub_DllBattle_00067C90(arg0, arg1, k, arg2, temp_r6, arg4, temp_fp_2, &sp24)) != 0) {
                    if (!(!(M2C_FIELD(sp1C, u16 *, 0x3E) & 0x7F))) {
                        sub_DllBattle_00071934(arg0, temp_fp_2);
                        M2C_FIELD(temp_fp, s32 *, 0x33C) = 0;
                        M2C_FIELD(temp_fp_2, s32 *, 4) = 0;
                        M2C_FIELD(temp_fp_2, s32 *, 8) = 0;
                        M2C_FIELD(temp_fp_2, s32 *, 0xC) = 0;
                        M2C_FIELD(temp_fp_2, s32 *, 0x10) = 0;
                        M2C_FIELD(temp_fp_2, s32 *, 0x14) = 0;
                        M2C_FIELD(temp_fp_2, s32 *, 0x18) = 0;
                        M2C_FIELD(temp_fp_2, s32 *, 0x1C) = 0;
                        M2C_FIELD(temp_fp_2, s32 *, 0x20) = 0;
                        M2C_FIELD(temp_fp_2, u16 *, 2) = (u16) (M2C_FIELD(temp_fp_2, u16 *, 2) & ~0x7F);
                        var_r0 = (M2C_FIELD(arg0, u8 *, 0x1093) & ~0x10) | (sp24 * 0x10);
                        M2C_FIELD(arg0, u8 *, 0x1093) = var_r0;
                    } else {
                        if (!(!(M2C_FIELD(sp20, s32 *, 0x37C) & 0x40000000))) {
                            if (sp24 == 0) {
                                goto block_17;
                            }
                            goto block_19;
                        }
                        if (sp24 != 0) {
                            goto block_19;
                        }
                        u8 arg3_189 = M2C_FIELD(temp_r6, u8 *, 0x19);
                        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x6A, 0xD2, arg3_189, (u8 *)0xFFFF0000);
block_17:
                        var_r0 = M2C_FIELD(arg0, u8 *, 0x1093) | 0x10;
                        M2C_FIELD(arg0, u8 *, 0x1093) = var_r0;
                    }
                }
block_19:
                *sp14 = sp10;
                if (temp_r0_2 == 0) {
                    goto loop_2;
                }
                goto block_7;
            }
            u8 * val_3 = (u8 *)0xFFFF0000;
            u8 * arg0_in_2 = arg0;
            u8 * temp_r6_in = temp_r6;
            s32 val_6 = M2C_FIELD(arg0_in_2, s32 *, 0xC);
            sub_DllBattle_0007132C(val_6, 0x6A, 0x20B, M2C_FIELD(temp_r6_in, u8 *, 0x19), val_3);
            temp_r0_3 = sub_DllBattle_00070FD0();
            sp0 = temp_r0_3;
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(3, M2C_FIELD(arg2, u8 *, 0x19));
            sub_DllBattle_0007180C(4, M2C_FIELD(temp_r6, u8 *, 0x19));
            sub_DllBattle_0007180C(0x12, *arg1);
            sub_DllBattle_000716F0(arg0, 0xB1);
            sub_DllBattle_000715CC();
            *sp18 = temp_r0_3;
block_22:
            M2C_FIELD(arg0, u8 *, 0x1093) = (u8) (M2C_FIELD(arg0, u8 *, 0x1093) & ~0x10);
            goto loop_2;
        }
block_23:
        sub_DllBattle_00067DD8(arg0, arg1, arg2, arg3, arg4, (u8 *)0x30, 0);
        M2C_FIELD(arg3, u8 *, 0x70) = 0U;
loop_24:
        u32 val = (u32) M2C_FIELD(arg3, u8 *, 0x6E);
        if (!((u32) (temp_r0_4 = M2C_FIELD(arg3, u8 *, 0x70)) >= val)) {
            M2C_FIELD(arg3, u8 *, 0x70) = (u8) (temp_r0_4 + 1);
            temp_r6_2 = M2C_FIELD((arg3 + (temp_r0_4 * 4)), u8 **, 0);
            if (temp_r6_2 == 0) {
                goto block_33;
            }
            if (!(sub_DllBattle_00075DB4(temp_r6_2, 0xB) == 0)) {
                if (sub_DllBattle_00076270(*arg1, &data_DllBattle_000DC762, 6) != 0) {
                    goto block_32;
                }
            }
            if (sub_DllBattle_00075DB4(temp_r6_2, 7) == 0) {
                goto loop_24;
            }
            temp_r0_5 = *arg1;
            if (!(temp_r0_5 == 0x14F)) {
                if (temp_r0_5 == 0xD4) {
                    goto block_32;
                }
                goto loop_24;
            }
block_32:
            u8 * arg0_in = arg2;
            u8 val_5 = M2C_FIELD(temp_r6_2, u8 *, 0x19);
            sub_DllBattle_0007132C(M2C_FIELD(arg0_in, s32 *, 0xC), 0x6A, 0xD2, val_5, (u8 *)-0x10000);
            sub_DllBattle_0006F4C8(arg3, temp_r6_2);
            goto loop_24;
        }
block_33:
        sub_DllBattle_00067DD8(arg0, arg1, arg2, arg3, arg4, (u8 *)0x31, 0);
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3, M2C_FIELD(arg2, u8 *, 0x19));
        sub_DllBattle_0007180C(0x12, *arg1);
        sub_DllBattle_000716F0(arg0, 0x32);
    }
    sub_DllBattle_000715CC();
    return;
}
