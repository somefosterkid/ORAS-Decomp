//@flags: fpreg
//! DllKawaigari:0x00010B68 sub_DllKawaigari_00010B68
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


extern "C" s32 sub_DllKawaigari_000031BC(s32, s32);
extern "C" s32 sub_DllKawaigari_00004C90(...);


extern s32 data_DllKawaigari_000D9EC0;
extern s32 data_DllKawaigari_000D9EE0;
extern s32 data_DllKawaigari_000D9F20;
extern s32 data_DllKawaigari_000F1BF0;
extern s32 data_DllKawaigari_000F1BF4;
extern s32 data_DllKawaigari_000F79FC;

extern "C" void sub_DllKawaigari_00010B68(s32 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    u8 *sp0;
    s32 sp4;
    s32 spC;
    s32 sp10;
    s32 sp1C;
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp38;
    s32 sp40;
    s32 *sp44;
    s32 sp48;
    s32 *sp4C;
    s32 *sp54;
    s16 temp_r0;
    s16 temp_r1;
    s32 *var_r8;
    s32 temp_ip;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_ip;
    s32 var_lr;
    s32 var_r0;
    s32 var_r2;
    s32 *temp_r0_2;
    s32 *temp_r5;
    s32 *temp_r5_2;
    s32 *temp_r5_3;
    sp0 = arg2;
    u8 *arg2_s4800 = arg2 + 0x4800;
    sp4C = (s32 *)arg2_s4800;
    const s32 &c = 0;
    {
        s32 *at = &M2C_FIELD(arg2_s4800, s32 *, 0x0);
        *at = c;
    }
    sub_DllKawaigari_00004C90(arg1, data_DllKawaigari_000F1BF0, data_DllKawaigari_000F1BF4);
    sp48 = 0xE;
    sp38 = arg3 + 4;
    int kHeld1 = 1;
    sp54 = (s32 *)((u8 *)arg0 + 0x800 + 0x1B8);
loop_1:
    temp_r5 = (s32 *)((u8 *)(&data_DllKawaigari_000D9EC0) + (sp48 * 2));
    temp_r0 = M2C_FIELD(temp_r5, s16 *, 0);
    if (!((s32) temp_r0 > (s32) data_DllKawaigari_000F1BF0)) {
        s32 temp_r6;
        if ((s32) temp_r0 > (s32) data_DllKawaigari_000F1BF4) {
            goto block_30;
        }
        if ((s32) M2C_FIELD(temp_r5, s16 *, 2) <= arg3) {
            goto block_30;
        }
        sub_DllKawaigari_000031BC(arg1, sp48);
        {
            s32 arg4_2 = 0;
            temp_r1 = M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000D9F20) + (sp48 * 2))), s16 *, arg4_2);
        }
        sp4 = 0;
        temp_r2 = ((s32) (temp_r1 * data_DllKawaigari_000F1BF4) >> 8) - 0x18;
        sp1C = (s32) M2C_FIELD(temp_r5, s16 *, 0);
        sp20 = temp_r2;
        spC = ((s32) (data_DllKawaigari_000F1BF0 * temp_r1) >> 8) - 0x18;
        sp2C = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000D9EE0) + (sp48 * 2))), s16 *, 0);
        if (temp_r2 <= 0) {
            goto block_30;
        }
loop_5:
        sp40 = (sp4 * data_DllKawaigari_000F1BF0) + sp38;
        sp10 = 0;
        if (!(spC <= 0)) {
            s32 var_r1;
            sp30 = (s32) (sp2C * sp4) >> 8;
loop_7:
            temp_ip = *arg0;
            temp_r4 = sp40 + sp10;
            var_r1 = 0;
            sp28 = temp_ip;
            sp44 = (s32 *)((u8 *)(arg0) + 0x58);
            var_r2 = 0;
            var_lr = 0;
            var_r8 = (s32 *)((u8 *)(arg0) + 4);
            if (temp_ip <= 0) {
                goto block_25;
            }
loop_8:
            temp_r3 = M2C_FIELD(var_r8, s32 *, 4);
            var_ip = M2C_FIELD(var_r8, s32 *, 0);
            if (!(var_ip >= temp_r3)) {
loop_9:
                temp_r5_2 = (s32 *)((u8 *)(sp54) + (var_ip * 0x14));
                var_r0 = 0;
                temp_r6 = M2C_FIELD((temp_r4 + (arg0 + 0xF8)[var_ip]), u8 *, 0) - 8;
                if (!((s32) M2C_FIELD((temp_r4 + M2C_FIELD(temp_r5_2, s32 *, 0)), u8 *, 0) >= temp_r6)) {
                    var_r0 = kHeld1;
                }
                if (!((s32) M2C_FIELD((temp_r4 + M2C_FIELD(temp_r5_2, s32 *, 4)), u8 *, 0) >= temp_r6)) {
                    var_r0 |= 2;
                }
                if (!((s32) M2C_FIELD((temp_r4 + M2C_FIELD(temp_r5_2, s32 *, 8)), u8 *, 0) >= temp_r6)) {
                    var_r0 |= 4;
                }
                if (!((s32) M2C_FIELD((temp_r4 + M2C_FIELD(temp_r5_2, s32 *, 0xC)), u8 *, 0) >= temp_r6)) {
                    var_r0 |= 8;
                }
                if (!((s32) M2C_FIELD((temp_r4 + M2C_FIELD(temp_r5_2, s32 *, 0x10)), u8 *, 0) >= temp_r6)) {
                    var_r0 |= 0x10;
                }
                temp_r5_3 = (s32 *)((u8 *)(&data_DllKawaigari_000F79FC) + (var_ip << 6) + (var_r0 * 2));
                var_ip += 1;
                var_r1 += M2C_FIELD(temp_r5_3, s8 *, 0);
                var_r2 += M2C_FIELD(temp_r5_3, s8 *, 1);
                if (var_ip < temp_r3) {
                    goto loop_9;
                }
            }
            temp_r0_2 = (s32 *)((u8 *)(sp44) + (var_lr * 8));
            if ((s32) M2C_FIELD(temp_r0_2, s32 *, 0) <= var_r1) {
                goto block_23;
            }
            if ((s32) M2C_FIELD(temp_r0_2, s32 *, 4) <= var_r2) {
                goto block_23;
            }
            goto block_24;
block_23:
            var_lr += 1;
            var_r8 = (s32 *)((u8 *)(var_r8) + 4);
            if (var_lr < sp28) {
                goto loop_8;
            }
block_24:
            if (!(var_r1 > var_r2)) {
block_25:
                var_r1 = var_r2;
            }
            if (var_lr == sp28) {
                M2C_FIELD(sp0, s32 *, 0) = (s32) ((s32) (sp2C * (sp10 + 1)) >> 8);
                M2C_FIELD(sp0, s32 *, 4) = sp30;
                M2C_FIELD(sp0, s32 *, 8) = sp1C;
                M2C_FIELD(sp0, s32 *, 0xC) = sp1C;
                *sp4C = *sp4C + 1;
                M2C_FIELD(sp0, s32 *, 0x20) = var_r1;
                sp0 += 0x24;
                if ((s32) *sp4C >= 0x200) {
                    return;
                }
            }
            temp_r0_3 = sp10 + 2;
            sp10 = temp_r0_3;
            if (temp_r0_3 < spC) {
                goto loop_7;
            }
        }
        temp_r0_4 = sp4 + 2;
        sp4 = temp_r0_4;
        if (temp_r0_4 < sp20) {
            goto loop_5;
        }
    }
block_30:
    temp_r0_5 = sp48 - 1;
    sp48 = temp_r0_5;
    if (temp_r0_5 >= 0) {
        goto loop_1;
    }
block_31:
    return;
}
