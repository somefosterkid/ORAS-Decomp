//! 0x00175A58 sub_main_00175A58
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


extern "C" s32 sub_main_001452B4(...);
extern "C" s32 sub_main_00152618(void);
extern "C" s32 sub_main_0016461C(u8 *, int);
extern "C" s32 sub_main_0016B5D0(u8 *);
extern "C" s32 sub_main_0016B620(u8 *);
extern "C" s32 sub_main_0016DF6C(...);
extern "C" s32 sub_main_00176C10(u8 *, float *, float *, float *, float *);
extern "C" s32 sub_main_0017A428(void);








extern s32 data_005A4CE4;
extern s32 data_006173F0;

extern "C" void sub_main_00175A58(u8 *arg0) {
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 temp_s0;
    f32 temp_s5;
    f32 var_s16;
    f32 var_s1;
    u8 **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x1C);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(...), 0x10)(temp_r0);
        sub_main_00152618();
    }
    sub_main_00176C10(arg0, &sp4, &sp8, &spC, &sp10);
    var_s16 = (f32) sub_main_0016B620(arg0);
    var_s1 = (f32) sub_main_0016B5D0(arg0);
    if (M2C_FIELD(arg0, s32 *, 8) == 1) {
        var_s16 = sp10 - sp8;
        var_s1 = spC - sp4;
    }
    temp_r0_2 = *M2C_FIELD(&data_006173F0, u8 ***, 0x48);
    u8 *temp_r0_2_s600 = temp_r0_2 + 0x600;
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x4) = 0.0f;
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x8) = 0.0f;
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x20) = 0.0f;
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x24) = 0.0f;
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x30) = 0.0f;
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x34) = 0.0f;
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x38) = 0.0f;
    temp_s0 = 1.0f / (var_s1 - 0.0f);
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x3C) = 1.0f;
    temp_s5 = 1.0f / (0.0f - var_s16);
    M2C_FIELD(temp_r0_2, f32 *, 0x600) = (f32) (temp_s0 * 2.0f);
    M2C_FIELD(temp_r0_2, f32 *, 0x60C) = (f32) -((var_s1 + 0.0f) * temp_s0);
    M2C_FIELD(temp_r0_2, f32 *, 0x614) = (f32) (temp_s5 * 2.0f);
    M2C_FIELD(temp_r0_2, f32 *, 0x61C) = (f32) -((0.0f + var_s16) * temp_s5);
    M2C_FIELD(temp_r0_2_s600, f32 *, 0x28) = -1.0f;
    M2C_FIELD(temp_r0_2, f32 *, 0x62C) = -0.0f;
    sub_main_0016461C(temp_r0_2 + 0x600, 1);
    temp_r5 = *M2C_FIELD(&data_006173F0, u8 ***, 0x48) + 0x640;
    sub_main_001452B4(temp_r5, sub_main_0017A428());
    sub_main_0016DF6C(&data_005A4CE4, 0x140, 1);
    M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), u8 **, 0xC) = arg0;
}
