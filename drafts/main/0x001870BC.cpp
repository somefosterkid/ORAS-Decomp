//! 0x001870BC sub_main_001870BC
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


extern "C" s32 sub_main_00179E74(...);
extern "C" s32 sub_main_00179EDC(...);
extern "C" s32 sub_main_0017A1DC(...);
extern "C" s32 sub_main_0017A234(...);
extern "C" s32 sub_main_0017A294(...);
extern "C" s32 sub_main_0017A308(...);






extern s32 data_0068A8EC;
extern s32 data_005B0670;
extern s32 data_0068A8EC;

extern "C" void sub_main_001870BC(u8 *arg0) {
    s32 var_r2;
    s32 var_r3;
    f32 temp_s0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r5;
    u16 temp_r3;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_s0_2;
    u8 temp_r0;

    var_r5 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x6C) & 1) {
        sub_main_0017A308(arg0);
        var_r5 = 1;
    }
    if (M2C_FIELD(arg0, u16 *, 0x6C) & 2) {
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) * ((f32) M2C_FIELD(arg0, s32 *, 0x20) * 0.00003055488f));
        sub_main_00179EDC(&data_0068A8EC, (u8) M2C_FIELD(arg0, s32 *, 0));
        if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
            M2C_FIELD(arg0, u16 *, 0x6C) = (u16) (M2C_FIELD(arg0, u16 *, 0x6C) | 0x20);
        }
        var_r5 = 1;
    }
    if (M2C_FIELD(arg0, u16 *, 0x6C) & 4) {
        sub_main_0017A1DC(&data_0068A8EC, (u8) M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u8 *, 0xF));
        var_r5 = 1;
    }
    if (M2C_FIELD(arg0, u16 *, 0x6C) & 8) {
        sub_main_0017A234(&data_0068A8EC, (u8) M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s16 *, 0x10), M2C_FIELD(arg0, s16 *, 0x12));
    }
    if (M2C_FIELD(arg0, u16 *, 0x6C) & 0x10) {
        sub_main_0017A294(&data_0068A8EC, (u8) M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s16 *, 0x14), M2C_FIELD(arg0, s16 *, 0x16), (s32) M2C_FIELD(arg0, s16 *, 0x18), (s32) M2C_FIELD(arg0, s16 *, 0x1A), (s32) M2C_FIELD(arg0, s16 *, 0x1C));
    }
    if (M2C_FIELD(arg0, u16 *, 0x6C) & 0x20) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0xE);
        var_r2 = 2;
        var_r3 = 1;
        switch (temp_r0) {                          /* irregular */
        case 1:
            var_r2 = 1;
            break;
        case 0:
            temp_s0 = M2C_FIELD(arg0, f32 *, 0x28);
            var_r3 = 1;
            var_r2 = 0;
            if (M2C_BITWISE(s32, temp_s0) > 0x3FAAAAAB) {
                var_r3 = 0;
            } else if (M2C_BITWISE(s32, temp_s0) <= 0x3F800000) {
                var_r3 = 2;
            }
            break;
        }
        sub_main_00179E74(&data_0068A8EC, (u8) M2C_FIELD(arg0, s32 *, 0), var_r2, var_r3);
        goto block_23;
    }
    if (var_r5 != 0) {
block_23:
        temp_r3 = M2C_FIELD(arg0, u16 *, 0x1E);
        M2C_FIELD(arg0, u32 *, 0x2C) = 0x578U;
        temp_r0_2 = temp_r3 & 3;
        temp_s0_2 = (u32) (1400.0f + ((f32) M2C_FIELD(((0x18 & (temp_r3 * 2)) + &data_0068A8EC + (temp_r0_2 * 4)), s32 *, -4) * M2C_FIELD(arg0, f32 *, 0x28)));
        M2C_FIELD(arg0, u32 *, 0x2C) = temp_s0_2;
        temp_r1 = temp_s0_2 + M2C_FIELD((&data_005B0670 + (M2C_FIELD(arg0, u8 *, 0xE) * 8) + (temp_r0_2 * 4)), s32 *, -4);
        M2C_FIELD(arg0, u32 *, 0x2C) = temp_r1;
        temp_r1_2 = temp_r1 + M2C_FIELD((&data_005B0670 + 0x18 + (M2C_FIELD(arg0, u8 *, 0xF) * 8) + (temp_r0_2 * 4)), s32 *, -4);
        M2C_FIELD(arg0, u32 *, 0x2C) = temp_r1_2;
        var_r0 = 1;
        if (!((M2C_FIELD(arg0, s32 *, 0x48) == 0) && (M2C_FIELD(arg0, s32 *, 0x4C) == 0))) {
block_30:
            var_r0 = 2;
        } else {
            if ((M2C_FIELD(arg0, s32 *, 0x50) == 0) && (M2C_FIELD(arg0, s32 *, 0x54) == 0)) {

            } else {
                goto block_30;
            }
        }
        if ((M2C_FIELD(arg0, s32 *, 0x58) == 0) && (M2C_FIELD(arg0, s32 *, 0x5C) == 0)) {
            if ((M2C_FIELD(arg0, s32 *, 0x60) == 0) && (M2C_FIELD(arg0, s32 *, 0x64) == 0)) {

            } else {
                goto block_38;
            }
        } else {
block_38:
            var_r0 += 1;
        }
        M2C_FIELD(arg0, u32 *, 0x2C) = (u32) (temp_r1_2 + (var_r0 * 0x898));
    }
    M2C_FIELD(arg0, u16 *, 0x6C) = (u16) (M2C_FIELD(arg0, u16 *, 0x6C) & 0x8000);
}
