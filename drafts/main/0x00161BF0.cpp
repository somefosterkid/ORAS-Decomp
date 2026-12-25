//@flags: fpreg
//! 0x00161BF0 sub_main_00161BF0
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


extern "C" s32 **sub_main_00163B9C(...);
extern "C" s32 sub_main_00163E00(...);
extern "C" s32 **sub_main_00171430(...);
extern "C" s32 sub_main_00171530(...);
extern "C" s32 sub_main_001716C8(...);
extern "C" s32 **sub_main_001718EC(...);
extern "C" s32 **sub_main_001724BC(...);
extern "C" s32 **sub_main_00172FEC(...);
extern "C" s32 sub_main_00173504(...);
extern "C" s32 sub_main_00173514(...);
extern "C" s32 sub_main_0017363C(...);
extern "C" s32 sub_main_001736A0(...);
extern "C" s32 sub_main_00176598(...);
extern "C" s32 sub_main_001792BC(...);
extern "C" s32 sub_main_00179A00(...);
extern "C" s32 sub_main_00179C74(...);
extern "C" u8 *sub_main_0017F3C8(...);
extern "C" s32 **sub_main_0018490C(...);


















extern s32 data_006126A0;
extern s32 data_005AB650;
extern s32 data_005D53A4;
extern s32 data_005D5B40;
extern s32 data_005D65B4;
extern s32 data_005D6CDC;
extern s32 data_005D53A4;
extern s32 data_00612A70;
extern s32 data_005D85D8;
extern s32 data_005D5368;
extern s32 data_005D53A4;
extern s32 data_005D6D08;
extern u16 data_00617C8C;
extern s32 data_00687E5C;

extern s32 data_005D7374;
extern s32 data_005DAC48;
extern "C" u8 *sub_main_00161BF0(s32 arg0, s8 arg1) {
    s32 arg0_c = arg0;
    s32 *sp0;
    s32 **temp_r0;
    s32 **temp_r0_10;
    s32 **temp_r0_11;
    s32 **temp_r0_2;
    s32 **temp_r0_3;
    s32 **temp_r0_4;
    s32 **temp_r0_6;
    s32 **temp_r0_8;
    s32 **var_r0;
    s32 **var_r0_2;
    s32 **var_r0_3;
    s32 **var_r4;
    s32 **var_r4_2;
    s32 **var_r4_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;

    temp_r0 = sub_main_00171430(arg0_c, 0xB);
    *temp_r0 = &data_005D65B4;
    temp_r0_2 = sub_main_001718EC(sub_main_001724BC(temp_r0 + 0x10, 0) + 0x44, 1);
    M2C_FIELD(temp_r0_2, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005D85D8;
    temp_r0_3 = sub_main_00172FEC(temp_r0_2 + 0x44, 0);
    temp_r5 = (u8 *) (temp_r0_3 - 0x98);
    M2C_FIELD(temp_r0_3, s8 *, 0x44) = arg1;
    sub_main_001716C8(arg0_c);
    M2C_FIELD((temp_r5 + 0x10), s16 *, 0x20) = 0x17;
    if (M2C_FIELD(temp_r5, u8 *, 0xDC) != 0) {
        M2C_FIELD((temp_r5 + 0x54), s16 *, 0x20) = 0x1B;
        sub_main_00179C74(temp_r5 + 0x54, 8);
        M2C_FIELD((temp_r5 + 0x98), s16 *, 0x20) = 0x1B;
        sub_main_001736A0(&sp0, &data_00687E5C);
        if (data_00617C8C == 0) {
            if (sub_main_0018490C(0x38) == 0) {
                var_r4 = 0;
            } else {
                temp_r0_4 = sub_main_00163B9C(arg0_c);
                *temp_r0_4 = &data_005D53A4;
                temp_r0_5 = sub_main_0017F3C8(sub_main_0017F3C8(sub_main_00173504(temp_r0_4 + 0x18) + 0x10) + 8);
                var_r4 = (s32 **) (temp_r0_5 - 0x30);
                M2C_FIELD(var_r4, s32 **, 0) = &data_005D53A4;
                M2C_FIELD(var_r4, s32 *, 4) = 0;
                M2C_FIELD(temp_r0_5, s32 *, -0x20) = 0;
                M2C_FIELD(temp_r0_5, s32 *, -0x1C) = 0;
                M2C_FIELD(temp_r0_5, s32 *, -0x28) = 0;
                M2C_FIELD(temp_r0_5, s32 *, -0x24) = 0;
                sub_main_00173514(temp_r0_5 - 0x18, &data_005D53A4);
                M2C_FIELD(var_r4, s32 *, 0x20) = 0;
                M2C_FIELD(var_r4, s32 *, 0x24) = 0;
                sub_main_00179A00(var_r4 + 0x28, &data_006126A0);
            }
            sub_main_00171530(&data_005D6D08, var_r4);
            var_r0 = sub_main_0018490C(0x40);
            if (var_r0 != 0) {
                temp_r0_6 = sub_main_00163B9C(arg0_c);
                *temp_r0_6 = &data_005D53A4;
                temp_r0_7 = sub_main_0017F3C8(sub_main_0017F3C8(sub_main_00173504(temp_r0_6 + 0x18) + 0x10) + 8);
                temp_r4 = temp_r0_7 - 0x30;
                M2C_FIELD(temp_r4, s32 **, 0) = &data_005D53A4;
                M2C_FIELD(temp_r4, s32 *, 4) = 0;
                M2C_FIELD(temp_r0_7, s32 *, -0x20) = 0;
                M2C_FIELD(temp_r0_7, s32 *, -0x1C) = 0;
                M2C_FIELD(temp_r0_7, s32 *, -0x28) = 0;
                M2C_FIELD(temp_r0_7, s32 *, -0x24) = 0;
                sub_main_00173514(temp_r0_7 - 0x18, &data_005D53A4);
                M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
                M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
                sub_main_00179A00(temp_r4 + 0x28, &data_006126A0);
                M2C_FIELD(temp_r4, s32 **, 0) = &data_005D6CDC;
                var_r0 = (s32 **) (sub_main_0017F3C8(temp_r4 + 0x38) - 0x38);
                *var_r0 = &data_005AB650;
            }
            sub_main_00171530(&data_005D6D08, var_r0);
            var_r0_2 = sub_main_0018490C(0x58);
            if (var_r0_2 != 0) {
                temp_r0_8 = sub_main_00163B9C(arg0_c);
                *temp_r0_8 = &data_005D53A4;
                temp_r0_9 = sub_main_0017F3C8(sub_main_0017F3C8(sub_main_00173504(temp_r0_8 + 0x18) + 0x10) + 8);
                temp_r4_2 = temp_r0_9 - 0x30;
                M2C_FIELD(temp_r4_2, s32 **, 0) = &data_005D53A4;
                M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
                M2C_FIELD(temp_r0_9, s32 *, -0x20) = 0;
                M2C_FIELD(temp_r0_9, s32 *, -0x1C) = 0;
                M2C_FIELD(temp_r0_9, s32 *, -0x28) = 0;
                M2C_FIELD(temp_r0_9, s32 *, -0x24) = 0;
                sub_main_00173514(temp_r0_9 - 0x18, &data_005D53A4);
                M2C_FIELD(temp_r4_2, s32 *, 0x20) = 0;
                M2C_FIELD(temp_r4_2, s32 *, 0x24) = 0;
                sub_main_00179A00(temp_r4_2 + 0x28, &data_006126A0);
                M2C_FIELD(temp_r4_2, s32 **, 0) = &data_00612A70;
                var_r0_2 = (s32 **) (sub_main_00163E00(temp_r4_2 + 0x38, 0) - 0x38);
                *var_r0_2 = &data_005D5B40;
            }
            sub_main_00171530(&data_00612A70, var_r0_2);
        }
        data_00617C8C += 1;
        sp0 = &data_005D5368;
        sub_main_0017363C(&sp0);
    }
    temp_r0_10 = sub_main_0018490C(0x44);
    if (temp_r0_10 == 0) {
        var_r4_2 = 0;
    } else {
        var_r4_2 = sub_main_001724BC(temp_r0_10, 0);
    }
    sub_main_001792BC(sub_main_00176598(temp_r5), 0x17, var_r4_2);
    var_r0_3 = sub_main_0018490C(0x44);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_001718EC(var_r0_3, 1);
        M2C_FIELD(var_r0_3, s32 *, 0x40) = 0;
        M2C_FIELD(var_r0_3, s32 **, 0) = &data_005D85D8;
    }
    sub_main_001792BC(sub_main_00176598(temp_r5), 0x1B, var_r0_3);
    temp_r0_11 = sub_main_0018490C(0x44);
    if (temp_r0_11 == 0) {
        var_r4_3 = 0;
    } else {
        var_r4_3 = sub_main_00172FEC(temp_r0_11, 0);
    }
    sub_main_001792BC(sub_main_00176598(temp_r5), 0x1B, var_r4_3);
    return temp_r5;
}
