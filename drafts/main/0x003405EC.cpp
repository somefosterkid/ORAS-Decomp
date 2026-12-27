//@flags: fpreg
//! 0x003405EC sub_main_003405EC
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


extern "C" s32 sub_main_004C77AC(s32);
extern "C" s32 sub_main_004C77D4(s32);
extern "C" u32 sub_main_004C794C(s32);
extern "C" u32 sub_main_004C7974(s32);
extern "C" s32 sub_main_004C7A20(s32);
extern "C" s32 sub_main_004C7A50(s32);






extern "C" s32 sub_main_003405EC(u8 *arg0, s32 handle, u32 arg2) {
    s32 h3 = (u8)handle;
    u32 arg2_l = arg2;
    u8 *arg0_s = arg0;
    s16 temp_r0_6;
    s16 temp_r0_7;
    s32 var_r0;
    u32 h;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 * h0 = M2C_FIELD(arg0, u8 **, 0x1094);
    u8 *temp_r0_5;
    u8 *temp_r4;
    u8 *temp_r5;
    temp_r0 = h0;
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, u8 *, 0x2D) = (u8) (arg2_l ^ 1);
    }
    if (!((arg2_l == 0) || (sub_main_004C77AC(handle) != 0))) {
        u8 * h1 = arg0;
        if (sub_main_004C77D4(handle) != 0) {
            // the parameter variable is reused for the width (one register across the calls)
            arg2_l = sub_main_004C794C(handle);
            h = sub_main_004C7974(handle);
            u32 lim = (u16) (0xF0 - M2C_FIELD(arg0, s32 *, 0x10A4));
            if (arg2_l <= 0x140U && h < lim) {
                u16 zero = 0;
                M2C_FIELD(arg0, u8 *, 0x10A0) = 1U;
                temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x7C);
                if (M2C_FIELD(temp_r0_4, u8 *, 0x10) != 0) {
                    M2C_FIELD(temp_r0_4, u16 *, 0x1E) = zero;
                    u8 * h4 = temp_r0_4;
                    M2C_FIELD(h4, u8 *, 0x24) = 0;
                }
                temp_r0_5 = M2C_FIELD(h1, u8 **, 0x80);
                s16 h2 = zero;
                if (M2C_FIELD(temp_r0_5, u8 *, 0x30) != 0) {
                    M2C_FIELD(temp_r0_5, s16 *, 0x28) = h2;
                    M2C_FIELD(temp_r0_5, u8 *, 0x2E) = 0;
                }
            }
        } else if (M2C_FIELD(arg0, u8 *, 0x10A0) != 0) {
            temp_r5 = M2C_FIELD(arg0, u8 **, 0x7C);
            sub_main_004C7A20(h3);
            temp_r0_6 = sub_main_004C7A50(handle);
            if (M2C_FIELD(temp_r5, u8 *, 0x10) != 0) {
                M2C_FIELD(temp_r5, u16 *, 0x1E) = temp_r0_6;
                M2C_FIELD(temp_r5, u16 *, 0x1C) = (u16) (temp_r0_6 + M2C_FIELD(temp_r5, u16 *, 0x1C));
                M2C_FIELD(temp_r5, u8 *, 0x24) = 0;
            }
            temp_r4 = M2C_FIELD(arg0_s, u8 **, 0x80);
            sub_main_004C7A20(handle);
            temp_r0_7 = sub_main_004C7A50(handle);
            if (M2C_FIELD(temp_r4, u8 *, 0x30) != 0) {
                M2C_FIELD(temp_r4, u8 *, 0x2E) = 0;
                M2C_FIELD(temp_r4, s16 *, 0x28) = temp_r0_7;
                M2C_FIELD(temp_r4, u16 *, 0x24) = (u16) (temp_r0_7 + M2C_FIELD(temp_r4, u16 *, 0x24));
            }
        }
        return 0;
    } else {
        if (M2C_FIELD(arg0_s, u8 *, 0x10A0) == 0) {
            var_r0 = 1;
        } else {
            temp_r0_2 = M2C_FIELD(arg0_s, u8 **, 0x7C);
            if (M2C_FIELD(temp_r0_2, u8 *, 0x10) != 0) {
                M2C_FIELD(temp_r0_2, u8 *, 0x24) = 1;
            }
            temp_r0_3 = M2C_FIELD(arg0_s, u8 **, 0x80);
            if (M2C_FIELD(temp_r0_3, u8 *, 0x30) != 0) {
                M2C_FIELD(temp_r0_3, u8 *, 0x2E) = 1;
            }
            var_r0 = 0;
            M2C_FIELD(arg0_s, u8 *, 0x10A0) = 0U;
        }
        return var_r0;
    }
}
