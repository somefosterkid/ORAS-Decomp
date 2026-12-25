//! 0x003E4DE8 sub_main_003E4DE8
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


extern "C" s32 sub_main_0010E080(...);
extern "C" s32 sub_main_00117550(...);
extern "C" u8 *sub_main_0011EAF4(...);
extern "C" u8 *sub_main_00120D18(...);
extern "C" u8 *sub_main_001235A8(...);
extern "C" u8 *sub_main_0012B740(...);
extern "C" s32 sub_main_0012BCA4(...);
extern "C" u8 *sub_main_0014E380(...);
extern "C" s32 sub_main_00176540(...);
extern "C" u8 *sub_main_0019BF58(...);
extern "C" s32 sub_main_00346554(...);
extern "C" s8 sub_main_003469A4(...);
extern "C" s32 sub_main_003610B0(...);
extern "C" s32 sub_main_00361410(...);
extern "C" s32 sub_main_00361808(...);
extern "C" s32 sub_main_003619F0(...);
extern "C" s32 sub_main_00361A10(...);
extern "C" s32 sub_main_00361A5C(...);
extern "C" s32 sub_main_0036205C(...);
extern "C" s32 sub_main_00362814(...);
extern "C" s32 sub_main_003629B4(...);
extern "C" s32 sub_main_00362BD0(...);
extern "C" s32 sub_main_00362F5C(...);
extern "C" u8 *sub_main_003633E0(...);
extern "C" s32 sub_main_00371E90(...);
extern "C" s32 sub_main_003E547C(...);
extern "C" s32 sub_main_003E5AC0(...);
extern "C" s32 sub_main_0041951C(...);
extern "C" u8 *sub_main_0041E8A4(...);
extern "C" s32 sub_main_004C6704(...);
extern "C" s32 sub_main_0056B1D0(...);































extern s32 data_00587278;
extern s32 data_005874E0;
extern s32 data_005874F8;

extern "C" void sub_main_003E4DE8(u8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_c;
    s32 temp_r5_2;
    s32 var_r5;
    s8 var_r1;
    s8 var_r2;
    u8 temp_r3;
    u8 *temp_r1;
    u8 *temp_r5_3;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;

    if (M2C_FIELD(arg0, u8 *, 0x2A4) != 4) {
        temp_r5 = sub_main_0012BCA4();
        temp_r5_c = temp_r5;
        sub_main_003610B0(arg0 + 0x25C, sub_main_0012BCA4(9), temp_r5_c, 0x108, 0x18E00, 0x109, 0x75000);
    } else {
        temp_r5_2 = sub_main_0012BCA4();
        sub_main_003610B0(arg0 + 0x25C, sub_main_0012BCA4(9), temp_r5_2, 0x108, 0xFE00, 0x109, 0x75000);
    }
    var_r5 = 0;
    M2C_FIELD(arg0, s32 *, 0x254) = 0;
    do {
        var_r0 = sub_main_001235A8(0x10, M2C_FIELD(arg0, s32 *, 0x260));
        if (var_r0 != 0) {
            var_r0 = sub_main_0012B740(var_r0, 0x1E, M2C_FIELD(arg0, s32 *, 0x260));
        }
        temp_r1 = arg0 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, u8 **, 0x27C) = var_r0;
    } while (var_r5 < 4);
    var_r0_2 = sub_main_001235A8(0x1C, M2C_FIELD(arg0, s32 *, 0x260));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_0041E8A4(var_r0_2, M2C_FIELD(arg0, s32 *, 0x260), M2C_FIELD((arg0 + 0x260), s32 *, 4), 1, 0);
    }
    M2C_FIELD(arg0, u8 **, 0x230) = var_r0_2;
    var_r0_3 = sub_main_001235A8(0x40, M2C_FIELD(arg0, s32 *, 0x260));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_003633E0(var_r0_3, arg0 + 0x25C);
    }
    M2C_FIELD(arg0, u8 **, 0x274) = var_r0_3;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x274), s32 *, 8) = (s32) M2C_FIELD(sub_main_0019BF58(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2B8), s32 *, 0x48)), s32 *, 0xAE4);
    sub_main_00361A5C(M2C_FIELD(arg0, u8 **, 0x274), arg0 + 0x25C, 1, 0, 0);
    temp_r5_3 = arg0 + 0x25C;
    sub_main_0036205C(M2C_FIELD(arg0, u8 **, 0x274), &data_005874F8, 2, 1, temp_r5_3, 1, 0x10000);
    sub_main_00362F5C(M2C_FIELD(arg0, u8 **, 0x274), &data_005874F8, 2);
    sub_main_00361808(M2C_FIELD(arg0, u8 **, 0x274), &data_005874E0, 0, 1, 0, 0);
    sub_main_00362814(M2C_FIELD(arg0, u8 **, 0x274), 0, 1);
    sub_main_00371E90(sub_main_004C6704(M2C_FIELD(arg0, u8 **, 0x274), 0), 1);
    var_r0_4 = sub_main_001235A8(0x28, M2C_FIELD(arg0, s32 *, 0x260));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_main_0011EAF4(var_r0_4, sub_main_0041951C(8), 0x80, M2C_FIELD(arg0, s32 *, 0x260), 1, 5);
    }
    M2C_FIELD(arg0, u8 **, 0x2B0) = var_r0_4;
    var_r0_5 = sub_main_001235A8(0x28, M2C_FIELD(arg0, s32 *, 0x260));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_main_00120D18(var_r0_5, M2C_FIELD(arg0, s32 *, 0x260));
    }
    M2C_FIELD(arg0, u8 **, 0x2B4) = var_r0_5;
    sub_main_003619F0(M2C_FIELD(arg0, u8 **, 0x274), M2C_FIELD(arg0, u8 **, 0x2B0), var_r0_5);
    sub_main_0014E380();
    temp_r3 = M2C_FIELD(arg0, u8 *, 0x2A4);
    M2C_FIELD(arg0, s32 *, 0x278) = sub_main_00117550(sub_main_0010E080(), 1);
    switch (temp_r3) {
    default:
        break;
    case 0:
        M2C_FIELD(arg0, s32 *, 0x2A8) = 9;
        M2C_FIELD((arg0 + 0x2A8), s32 *, 4) = 0xA;
        sub_main_00362BD0(M2C_FIELD(arg0, u8 **, 0x274), 0, 0, 6, temp_r5_3);
        sub_main_003629B4(M2C_FIELD(arg0, u8 **, 0x274), 0, 2, M2C_FIELD(arg0, s32 *, 0x2A8), M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x3400 + 0x18), s32 *, 0x10), 7, 0, 1, 1);
        break;
    case 1:
    case 2:
        M2C_FIELD(arg0, s32 *, 0x2A8) = 0xE;
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0xE;
        sub_main_00362BD0(M2C_FIELD(arg0, u8 **, 0x274), 0, 0, 8, temp_r5_3);
        sub_main_003629B4(M2C_FIELD(arg0, u8 **, 0x274), 0, 2, 0xE, M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x3400 + 0x18), s32 *, 0x38), 7, 0, 1, 1);
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x2A8) = 0xD;
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0xD;
        sub_main_00362BD0(M2C_FIELD(arg0, u8 **, 0x274), 0, 0, 7, temp_r5_3);
        sub_main_003629B4(M2C_FIELD(arg0, u8 **, 0x274), 0, 2, 0xD, sub_main_00176540(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x1C800 + 0xD4, 0x3F), 7, 0, 1, 1);
        break;
    case 4:
        M2C_FIELD(arg0, s32 *, 0x2A8) = 9;
        M2C_FIELD((arg0 + 0x2A8), s32 *, 4) = 0xA;
        sub_main_00362BD0(M2C_FIELD(arg0, u8 **, 0x274), 0, 0, 6, temp_r5_3);
        sub_main_003629B4(M2C_FIELD(arg0, u8 **, 0x274), 0, 2, M2C_FIELD(arg0, s32 *, 0x2A8), M2C_FIELD((*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C) + 0x3400 + 0x18), s32 *, 0x10), 7, 0, 1, 1);
        sub_main_00361A10(M2C_FIELD(arg0, u8 **, 0x274), 0, 0x3E, var_r0_5);
        break;
    }
    sub_main_003E5AC0(arg0);
    sub_main_00346554(arg0 + 0x28, M2C_FIELD(arg0, u8 *, 0x2A4), M2C_FIELD(arg0, s32 *, 0x24C), M2C_FIELD(arg0, s32 *, 0x260), (s32) M2C_FIELD(arg0, s8 *, 0x250));
    M2C_FIELD(arg0, s8 *, 0x235) = sub_main_003469A4(arg0 + 0x28);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if ((s32) ((M2C_FIELD((arg0 + 0x28), s32 *, 0x1E8) - M2C_FIELD(arg0, s32 *, 0x1C)) - 6) > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x21) = var_r2;
    M2C_FIELD(arg0, s8 *, 0x20) = var_r1;
    sub_main_003E547C(arg0);
    sub_main_0056B1D0(arg0);
    sub_main_00361410(M2C_FIELD(arg0, u8 **, 0x274), 0, *(&data_00587278 + (M2C_FIELD(arg0, s32 *, 0x18) * 4)), 1, 1);
}
