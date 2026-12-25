//@flags: fpreg
//! 0x00436F48 sub_main_00436F48
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "glob/Unk_data_00588AF4.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_00126174(int, int);
extern "C" extern void sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" u64 sub_main_0015EC24(...);
extern "C" s32 sub_main_0017601C(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" Unk_data_00588AF4 data_00588AF4;




extern "C" void sub_main_00436F48(u8 *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 sp30;
    s32 sp34;
    u32 sp4;
    u32 sp8;
    s32 spC;
    s32 sp10;
    Unk_data_00588AF4 *sp14;
    u32 sp18;
    s32 sp1C;
    f32 sp20;
    Unk_data_00588AF4 *sp24;
    Unk_data_00588AF4 *temp_r0;
    Unk_data_00588AF4 *temp_r1;
    Unk_data_00588AF4 *temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s20;
    s32 temp_r1_2;
    s32 temp_r6;
    u32 *temp_r7;
    u32 var_r0_2;
    u32 var_r5;
    u32 var_r6;
    u8 temp_r6_2;
    u8 var_r0;
    u8 var_r7;

    temp_s16 = M2C_FIELD(&arg4, Unk_data_00588AF4 **, 0);
    temp_s17 = M2C_FIELD(&arg4, f32 *, 4);
    temp_s18 = M2C_FIELD(&arg4, f32 *, 8);
    temp_s19 = M2C_FIELD(&arg4, f32 *, 0xC);
    temp_s20 = M2C_FIELD(&arg4, f32 *, 0x10);
    sp8 = (u32) arg1;
    temp_r1 = &(&data_00588AF4)[arg1];
    sp14 = temp_r1;
    if ((arg1 != 0) && ((u32) arg1 < 0x41U)) {
        var_r7 = temp_r1->unk_0[0];
    } else {
        sub_00126174(0, 0);
        var_r7 = 0;
    }
    var_r5 = 0;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x68) > 0U) {
loop_5:
        sub_main_00300CDC(&sp18, M2C_FIELD(arg0, s32 *, 0x5C) + ((u32) (sub_main_0015EC24(M2C_FIELD(arg0, s32 *, 0x64) + var_r5, M2C_FIELD(arg0, u32 *, 0x60)) >> 32) * 0x1E), 0x1E);
        if (((u8) sp18 != 0) && ((u32) (u8) sp18 < 0x41U)) {
            var_r0 = (&data_00588AF4)[(u8) sp18].unk_0[0];
        } else {
            sub_00126174(0, 0);
            var_r0 = 0;
        }
        if ((var_r0 | var_r7) == 0) {
            temp_r6 = sub_main_0017601C();
            if (temp_r6 != sub_main_0017601C(sp8)) {
                goto block_38;
            }
            goto block_24;
        }
        if (((u8) sp18 == 0) || ((u32) (u8) sp18 >= 0x41U)) {
            sub_00126174(0, 0);
            goto block_38;
        }
        temp_r0 = &(&data_00588AF4)[(u8) sp18];
        if ((temp_r0->unk_0[0] == 1) && (var_r7 == 1)) {
            temp_r6_2 = (u8) M2C_FIELD(temp_r0, u16 *, 0x10);
            if ((sp8 == 0) || (sp8 >= 0x41U)) {
                sub_00126174(0, 0);
                goto block_22;
            }
            if (sp14->unk_0[0] != 1) {
block_22:
                sub_00126174(0, 0);
            }
            if (temp_r6_2 == (u8) M2C_FIELD(sp14, u16 *, 0x10)) {
block_24:
                var_r6 = 0;
                if ((u32) M2C_FIELD(arg0, u32 *, 0x68) > 0U) {
                    do {
                        temp_r7 = M2C_FIELD(arg0, u32 * *, 0x5C) + ((u32) (sub_main_0015EC24(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, u32 *, 0x60)) >> 32) * 0x1E);
                        if (M2C_FIELD(arg0, u32 *, 0x68) != 0) {
                            goto block_30;
                        }
                        sub_00126174(0, 0);
                        if (M2C_FIELD(arg0, u32 *, 0x68) != 0) {
block_30:
                            temp_r1_2 = (u32) (sub_main_0015EC24(M2C_FIELD(arg0, s32 *, 0x64) + 1, M2C_FIELD(arg0, u32 *, 0x60)) >> 32);
                            M2C_FIELD(arg0, u32 *, 0x68) = (u32) (M2C_FIELD(arg0, u32 *, 0x68) - 1);
                            M2C_FIELD(arg0, s32 *, 0x64) = temp_r1_2;
                        }
                        sub_main_00300CDC(&sp18, temp_r7, 0x1E);
                        if (var_r6 != var_r5) {
                            sp8 = sp18;
                            sp20 = sp30;
                            sp24 = (Unk_data_00588AF4 *) (sp34);
                            M2C_FIELD(&sp14, Unk_data_00588AF4 **, 0) = M2C_FIELD(&sp24, Unk_data_00588AF4 **, 0);
                            M2C_FIELD(&sp14, f32 *, 4) = (f32) M2C_FIELD(&sp24, f32 *, 4);
                            M2C_FIELD(&sp14, f32 *, 8) = (f32) M2C_FIELD(&sp24, f32 *, 8);
                            M2C_FIELD(&spC, f32 *, 0) = (f32) M2C_FIELD(&sp1C, f32 *, 0);
                            M2C_FIELD(&spC, f32 *, 4) = (f32) M2C_FIELD(&sp1C, f32 *, 4);
                            var_r0_2 = M2C_FIELD(arg0, u32 *, 0x68);
                            if ((u32) M2C_FIELD(arg0, u32 *, 0x60) > var_r0_2) {
                                goto block_35;
                            }
                        } else {
                            M2C_FIELD(&sp8, u32 *, 0) = (u32) arg1;
                            M2C_FIELD(&sp8, s32 *, 4) = arg2;
                            M2C_FIELD(&sp8, s32 *, 8) = arg3;
                            M2C_FIELD(&sp14, Unk_data_00588AF4 **, 0) = temp_s16;
                            M2C_FIELD(&sp14, f32 *, 4) = temp_s17;
                            M2C_FIELD(&sp14, f32 *, 8) = temp_s18;
                            M2C_FIELD(&sp14, f32 *, 0xC) = temp_s19;
                            M2C_FIELD(&sp14, f32 *, 0x10) = temp_s20;
                            var_r0_2 = M2C_FIELD(arg0, u32 *, 0x68);
                            if ((u32) M2C_FIELD(arg0, u32 *, 0x60) > var_r0_2) {
block_35:
                                sub_main_00300CDC(M2C_FIELD(arg0, s32 *, 0x5C) + ((u32) (sub_main_0015EC24(var_r0_2 + M2C_FIELD(arg0, s32 *, 0x64)) >> 32) * 0x1E), &sp8, 0x1E);
                                var_r0_2 = M2C_FIELD(arg0, u32 *, 0x68) + 1;
                                M2C_FIELD(arg0, u32 *, 0x68) = var_r0_2;
                            }
                        }
                        var_r6 += 1;
                    } while (var_r0_2 > var_r6);
                }
            } else {
                goto block_38;
            }
        } else {
block_38:
            var_r5 += 1;
            if ((u32) M2C_FIELD(arg0, u32 *, 0x68) <= var_r5) {
                goto block_39;
            }
            goto loop_5;
        }
    } else {
block_39:
        if (M2C_FIELD(arg0, u32 *, 0x68) == var_r5) {
            if ((u32) M2C_FIELD(arg0, u32 *, 0x60) <= M2C_FIELD(arg0, u32 *, 0x68)) {
                sub_main_0014EA9C(0U, 0U, 0U);
                return;
            }
            M2C_FIELD(&sp4, u32 *, 0) = (u32) arg1;
            M2C_FIELD(&sp4, s32 *, 4) = arg2;
            M2C_FIELD(&sp4, s32 *, 8) = arg3;
            M2C_FIELD(&sp10, Unk_data_00588AF4 **, 0) = temp_s16;
            M2C_FIELD(&sp10, f32 *, 4) = temp_s17;
            M2C_FIELD(&sp10, f32 *, 8) = temp_s18;
            M2C_FIELD(&sp10, f32 *, 0xC) = temp_s19;
            M2C_FIELD(&sp10, f32 *, 0x10) = temp_s20;
            sub_main_00300CDC(M2C_FIELD(arg0, s32 *, 0x5C) + ((u32) (sub_main_0015EC24(M2C_FIELD(arg0, u32 *, 0x68) + M2C_FIELD(arg0, s32 *, 0x64)) >> 32) * 0x1E), &sp4, 0x1E);
            M2C_FIELD(arg0, u32 *, 0x68) = (u32) (M2C_FIELD(arg0, u32 *, 0x68) + 1);
        }
    }
}
