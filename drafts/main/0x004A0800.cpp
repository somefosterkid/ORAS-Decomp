//! 0x004A0800 sub_main_004A0800
#include "types.h"
#include "InlineCopy.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_00139DA4(void);
extern "C" s32 sub_main_0049EF14(s32 *);
extern "C" s32 sub_main_004A0BD8(u8 *);
extern "C" s32 sub_main_004A4370(u8 *, int, u8 *);




extern "C" void sub_main_004A0800(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 argA, s32 argB, s32 argC) {
    s16 var_r4;
    s16 var_r5;
    s16 var_sl;
    s32 var_r4_2;
    u8 **temp_r0;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 *temp_r0_2;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_sl;
    u8 *temp_sl_2;

    if (M2C_FIELD(arg0, u8 *, 0x1F5D) != 0) {

    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) >= 0) {
        temp_r0 = M2C_FIELD(arg0, u8 ***, 0x28);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
            M2C_FIELD(arg0, u8 ***, 0x28) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
            sub_main_00139DA4();
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
        }
        sub_main_004A0BD8(arg0);
        var_r5 = 0;
        do {
            temp_r0_2 = arg0 + (var_r5 * 0x10);
            temp_r0_3 = M2C_FIELD(temp_r0_2, u8 ***, 0x21A8);
            M2C_FIELD(temp_r0_2, s32 *, 0x21AC) = -1;
            if (temp_r0_3 != 0) {
                M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
                M2C_FIELD(temp_r0_2, u8 ***, 0x21A8) = 0;
            }
            temp_r0_4 = M2C_FIELD(temp_r0_2, u8 ***, 0x21A4);
            if (temp_r0_4 != 0) {
                M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
                M2C_FIELD(temp_r0_2, u8 ***, 0x21A4) = 0;
            }
            if (M2C_FIELD(temp_r0_2, s32 *, 0x21A0) != 0) {
                sub_main_00139DA4();
                M2C_FIELD(temp_r0_2, s32 *, 0x21A0) = 0;
            }
            var_r5 += 1;
        } while ((s32) var_r5 < 2);
        var_sl = 0;
        do {
            var_r4 = 0;
loop_17:
            temp_r5 = arg0 + (var_sl * 0x60) + (var_r4 * 4);
            temp_r6 = temp_r5 + 0x1000;
            temp_r0_5 = M2C_FIELD(temp_r6, u8 ***, 0xFA0);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
                M2C_FIELD(temp_r6, u8 ***, 0xFA0) = 0;
            }
            temp_r0_6 = M2C_FIELD(temp_r5, u8 ***, 0x1F80);
            if (temp_r0_6 != 0) {
                M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
                M2C_FIELD(temp_r5, u8 ***, 0x1F80) = 0;
            }
            temp_r5_2 = temp_r5 + 0x1000;
            if (M2C_FIELD(temp_r5_2, s32 *, 0xF60) != 0) {
                sub_main_00139DA4();
                M2C_FIELD(temp_r5_2, s32 *, 0xF60) = 0;
            }
            var_r4 += 1;
            if ((s32) var_r4 < 8) {
                goto loop_17;
            }
            var_sl += 1;
        } while ((s32) var_sl < 6);
        var_r4_2 = 0;
        do {
            temp_r0_7 = arg0 + (var_r4_2 * 4);
            if (M2C_FIELD(temp_r0_7, s32 *, 0x21C4) != 0) {
                sub_main_00139DA4();
                M2C_FIELD(temp_r0_7, s32 *, 0x21C4) = 0;
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 2);
        M2C_FIELD(arg0, s8 *, 0x21C0) = -1;
        M2C_FIELD(arg0, s32 *, 0x1414) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, u8 ***, 0x28) = 0;
        sub_main_004A4370(arg0, 0xE, arg0 + 0x2C);
        M2C_FIELD(arg0, s8 *, 0x1F5C) = 0;
        *((0x1F5C | (0x1F5C >> 0xC)) + arg0) = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x14) >= 0) {
            temp_sl = arg0 + 0x1400;
            sub_main_0049EF14(&arg4);
            temp_sl_2 = temp_sl + 0x18;
            temp_r0_8 = arg0 + 0x1400;
            temp_r0_9 = temp_r0_8 + 0x38;
            M2C_FIELD(temp_sl, s32 *, 0x18) = arg4;
            M2C_FIELD(temp_sl_2, s32 *, 4) = arg5;
            M2C_FIELD(temp_sl_2, s32 *, 8) = arg6;
            M2C_FIELD(temp_sl_2, s32 *, 0xC) = arg7;
            M2C_FIELD(temp_sl_2, s32 *, 0x10) = arg8;
            M2C_FIELD(temp_sl_2, s32 *, 0x14) = arg9;
            M2C_FIELD(temp_sl_2, s32 *, 0x18) = argA;
            M2C_FIELD(temp_sl_2, s32 *, 0x1C) = argB;
            M2C_FIELD(temp_r0_8, s32 *, 0x38) = (s32) M2C_FIELD(&argC, s32 *, 0);
            CopyBlockTo<u32, 7>((u32 *) &M2C_FIELD(temp_r0_9, s32 *, 4), (const u32 *) &M2C_FIELD(&argC, s32 *, 4));
            M2C_FIELD((arg0 + 0x1400), s8 *, 0x58) = 0;
            M2C_FIELD((arg0 + 0x1400), s8 *, 0x59) = 0;
        }
    }
}
