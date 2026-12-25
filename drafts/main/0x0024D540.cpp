//! 0x0024D540 sub_main_0024D540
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


extern "C" s32 sub_00170DAC(...);
extern "C" s32 sub_main_00170DAC(...);
extern "C" s32 sub_main_00170DDC(...);
extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(...);
extern "C" u8 *sub_main_00173464(...);
extern "C" s32 sub_main_0017363C(...);
extern "C" s32 sub_main_001736A0(...);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_00205DE8(...);
extern "C" s32 sub_main_00219C30(...);
extern "C" s32 sub_main_0022FA08(...);
extern "C" s32 sub_main_00265AB0(...);
extern "C" s32 sub_main_002A1704(...);
extern "C" s32 sub_main_004AAE90(...);

















extern s32 data_006699FC;
extern s32 data_005DAA58;
extern s32 data_006699FC;
extern s32 data_0066AB78;

extern "C" s32 sub_main_0024D540(u8 *arg0, s32 arg1, s32 *arg2) {
    s32 arg1_c = arg1;
    s32 *sp0;
    s32 spC[2];
    s32 sp14[2];
    s32 sp1C[4];
    s32 *var_r0_3;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_7;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1;

    temp_r0 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
    var_r0_2 = 0;
    if (temp_r0 != 0) {
        temp_r1 = M2C_FIELD(temp_r0, u8 **, 0xC);
        if (temp_r1 != 0) {
            var_r0_2 = M2C_FIELD(temp_r1, s32 *, 0xC);
        }
    }
    sub_main_001736A0(&sp0, var_r0_2 + 0x58);
    if (sub_main_00170DDC(arg0) != 0) {
        sub_main_002A1704(arg0 + 0x78, arg1_c);
        M2C_FIELD(arg0, s8 *, 0x9C) = (s8) ((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), u8 *, 0x2C) + 1) | (arg1_c & ~0xFF));
        temp_r0_2 = sub_main_00171F48();
        if (temp_r0_2 != 0) {
            var_r0_3 = (s32 *) (M2C_FIELD(&data_006699FC, s32 *, 8) + (temp_r0_2 * 4));
        } else {
            var_r0_3 = &data_006699FC + 0xC;
        }
        temp_r0_3 = *var_r0_3;
        spC[0] = temp_r0_3;
        if (*arg2 == temp_r0_3) {
            sub_main_001788F4(&data_006699FC, 0x48, 0xE0010006, 0);
            sp14[0] = 0x80060001;
            temp_r0_4 = sub_main_00173464(sp1C, sp14);
            sub_00170DAC(arg0, M2C_FIELD(temp_r0_4, s32 *, 0), M2C_FIELD(temp_r0_4, s32 *, 4), M2C_FIELD(temp_r0_4, s32 *, 8));
            sp0 = &data_005DAA58;
            sub_main_0017363C(&sp0);
            return 0;
        }
        if ((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), s32 *, 0x20) != 0) && (sub_main_001788F4() != 1)) {
            sub_main_001788F4(&data_006699FC, 0x4E, 0xE0010000, 0);
            sp14[0] = 0x80060001;
            temp_r0_5 = sub_main_00173464(sp1C, sp14);
            sub_00170DAC(arg0, M2C_FIELD(temp_r0_5, s32 *, 0), M2C_FIELD(temp_r0_5, s32 *, 4), M2C_FIELD(temp_r0_5, s32 *, 8));
            sp0 = &data_005DAA58;
            sub_main_0017363C(&sp0);
            return 0;
        }
        if (sub_main_00173464(M2C_FIELD(arg0, u8 **, 0x7C)) != 0) {
            sub_main_001788F4(&data_006699FC, 0x54, 0xE000000E, 0);
            sp14[0] = 0x80060008;
            temp_r0_6 = sub_main_00173464(sp1C, sp14);
            sub_00170DAC(arg0, M2C_FIELD(temp_r0_6, s32 *, 0), M2C_FIELD(temp_r0_6, s32 *, 4), M2C_FIELD(temp_r0_6, s32 *, 8));
            sp0 = &data_005DAA58;
            sub_main_0017363C(&sp0);
            return 0;
        }
        temp_r0_7 = *arg2;
        spC[0] = temp_r0_7;
        if (temp_r0_7 != 0) {
            sub_main_00170DAC();
        } else {
            sub_main_00205DE8();
        }
        sub_main_002A1704(arg0 + 0x68, (s32) spC);
        M2C_FIELD(arg0, s32 *, 0x94) = sub_main_0022FA08(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), s32 *, 0x24), arg0);
        temp_r6 = sub_main_00265AB0(arg0);
        sp0 = &data_005DAA58;
        sub_main_0017363C(&sp0);
        if ((temp_r6 != 0) && (sub_main_004AAE90(arg0, 0x20) != 0)) {
            sub_main_00219C30(arg0, -1);
            if (M2C_FIELD(arg0, u8 *, 0x10) == 2) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        return temp_r6;
    }
    sub_main_001788F4(&data_006699FC, 0x3E, 0xE000000E, 0);
    sp0 = &data_005DAA58;
    sub_main_0017363C(&sp0);
    return 0;
}
