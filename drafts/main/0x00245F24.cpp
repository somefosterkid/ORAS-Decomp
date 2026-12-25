//! 0x00245F24 sub_main_00245F24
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


extern "C" u8 *_ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" s32 sub_main_00171F48(u8 *);
extern "C" s32 **sub_main_00206148(s32 * *, s32 *, u8 *);
extern "C" s32 sub_main_00244264(u8 *, s32 * *);
extern "C" u8 *sub_main_002A1348(s32 **, float *);





extern s32 data_005D4FDC;
extern s32 data_005D8950;
extern s32 data_005D52F4;
extern s32 data_005D6A34;
extern s32 data_005DAD0C;
extern s32 data_006699FC;

extern "C" s32 sub_main_00245F24(u8 *arg0, f32 *arg1, u8 *arg2, s32 *arg4, s32 argC, s32 arg12, f32 arg13) {
    s32 **temp_r0_2;
    f32 temp_s16;
    s32 *var_r0;
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_c;
    s8 temp_r6;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    if (!(M2C_FIELD(arg0, u16 *, 0x30) & 1)) {
        return 0;
    }
    temp_s16 = *arg1;
    temp_r6 = ((s32) arg0 & ~0xFF) | M2C_FIELD(arg2, u8 *, 4);
    temp_r0 = sub_main_00171F48(arg0);
    if (temp_r0 != 0) {
        var_r0 = (s32 *) (M2C_FIELD(&data_006699FC, s32 *, 8) + (temp_r0 * 4));
    } else {
        var_r0 = &data_006699FC + 0xC;
    }
    arg12 = *var_r0;
    temp_r0_2 = sub_main_00206148(&arg4, &arg12, arg0);
    *temp_r0_2 = &data_005D6A34;
    arg13 = temp_s16;
    temp_r0_3 = sub_main_002A1348(temp_r0_2 + 0x20, &arg13);
    M2C_FIELD(temp_r0_3, s32 **, 0) = &data_005D8950;
    M2C_FIELD(temp_r0_3, s32 **, 0x10) = &data_005D52F4;
    M2C_FIELD(temp_r0_3, s8 *, 0x14) = temp_r6;
    temp_r5 = sub_main_00244264(arg0, &arg4);
    temp_r5_c = temp_r5;
    arg4 = &data_005D6A34;
    temp_r0_4 = _ZN22Unk_main_Base_002A146CD1Ev(&argC);
    M2C_FIELD(temp_r0_4, s32 **, -0x20) = &data_005D4FDC;
    M2C_FIELD(_ZN22Unk_main_Base_002A146CD1Ev(temp_r0_4 - 0x10), s32 **, -0x10) = &data_005DAD0C;
    return temp_r5_c;
}
