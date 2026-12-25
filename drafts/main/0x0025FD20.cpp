//! 0x0025FD20 sub_main_0025FD20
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


extern "C" s32 **sub_main_00171430(s32, int);
extern "C" s32 **sub_main_001718EC(s32 **, int);
extern "C" s32 sub_main_00176598(s32);
extern "C" u8 *sub_main_001784F0(...);
extern "C" s32 sub_main_001792BC(...);
extern "C" s32 sub_main_00179C74(s32, int);
extern "C" s32 **sub_main_0018490C(int);
extern "C" s32 **sub_main_00257DA0(u8 *, int);
extern "C" s32 **sub_main_002916D8(s32 **, int);
extern "C" u8 *sub_main_0029FCB0(s32 **, int);










extern s32 data_005D953C;
extern s32 data_005D70AC;
extern s32 data_005D4E60;
extern s32 data_005D729C;
extern s32 data_005D934C;
extern s32 data_005D8FC4;

extern "C" s32 sub_main_0025FD20(s32 arg0) {
    s32 **temp_r0;
    s32 **temp_r0_2;
    s32 **temp_r0_4;
    s32 **temp_r0_6;
    s32 **temp_r0_8;
    s32 **temp_r0_9;
    s32 **var_r0;
    s32 **var_r0_2;
    s32 **var_r0_3;
    s32 **var_r4;
    s32 temp_r5;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_7_c;
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r0 = sub_main_00171430(arg0, 3);
    *temp_r0 = &data_005D70AC;
    temp_r0_2 = sub_main_001718EC(temp_r0 + 4, 1);
    *temp_r0_2 = &data_005D934C;
    temp_r0_3 = sub_main_0029FCB0(temp_r0_2 + 0x11, 0);
    temp_r4 = temp_r0_3 - 0x44;
    M2C_FIELD(temp_r0_3, s32 *, -4) = 0;
    if ((var_r0 = sub_main_0018490C(0x44)) != 0) {
        var_r0 = sub_main_002916D8(var_r0, 0);
    }
    M2C_FIELD(temp_r4, s32 ***, 0x40) = var_r0;
    M2C_FIELD(var_r0, s16 *, 0x20) = 3;
    M2C_FIELD(temp_r4, s32 **, 0) = &data_005D729C;
    temp_r0_4 = sub_main_00257DA0(temp_r4 + 0x8C, 3);
    M2C_FIELD(temp_r0_4, s32 **, 0) = &data_005D953C;
    M2C_FIELD(temp_r0_4, s32 *, 8) = (s32) (temp_r0_4 - 0x23);
    M2C_FIELD(temp_r0_4, s32 **, 0xC) = &data_005D8FC4;
    temp_r0_5 = sub_main_001784F0(temp_r0_4 + 3 + 4);
    temp_r5 = (s32) (temp_r0_5 - 0xAC);
    M2C_FIELD(temp_r0_5, s32 **, 0x68) = &data_005D4E60;
    if ((var_r0_2 = sub_main_0018490C(0x98)) != 0) {
        temp_r0_6 = sub_main_001718EC(var_r0_2, 1);
        *temp_r0_6 = &data_005D934C;
        temp_r0_7 = sub_main_0029FCB0(temp_r0_6 + 0x11, 0);
        temp_r0_7_c = temp_r0_7;
        temp_r4_2 = temp_r0_7_c - 0x44;
        M2C_FIELD(temp_r0_7_c, s32 *, -4) = 0;
        var_r0_3 = sub_main_0018490C(0x44);
        if (var_r0_3 != 0) {
            var_r0_3 = sub_main_002916D8(var_r0_3, 0);
        }
        M2C_FIELD(temp_r4_2, s32 ***, 0x40) = var_r0_3;
        M2C_FIELD(var_r0_3, s16 *, 0x20) = 3;
        M2C_FIELD(temp_r4_2, s32 **, 0) = &data_005D729C;
        temp_r0_8 = sub_main_00257DA0(temp_r4_2 + 0x8C, 3);
        *temp_r0_8 = &data_005D953C;
        var_r0_2 = temp_r0_8 - 0x23;
        M2C_FIELD(var_r0_2, s32 ***, 0x94) = var_r0_2;
    }
    sub_main_001792BC(sub_main_00176598(temp_r5), 3, var_r0_2);
    if ((temp_r0_9 = sub_main_0018490C(0x44)) == 0) {
        var_r4 = 0;
    } else {
        var_r4 = sub_main_002916D8(temp_r0_9, 0);
    }
    sub_main_001792BC(sub_main_00176598(temp_r5), 3, var_r4);
    sub_main_00179C74(temp_r5 + 0x10, 8);
    return temp_r5;
}
