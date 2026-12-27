//! 0x003D9C74 sub_main_003D9C74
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


extern "C" s32 sub_00126174(int, s8, u8);
extern "C" u32 sub_main_0011CA10(s32, u32);
extern "C" s32 sub_main_0011F074(int, int, int);
extern "C" u8 **sub_main_0012BCA4(int);
extern "C" s32 sub_main_0036ED10(...);
extern "C" s32 sub_main_0036EEFC(s32);






extern u8 data_005F45BC[];

extern "C" s32 sub_main_003D9C74(u8 *arg0, u32 arg1, u8 arg2) {
    u8 *arg0_c;
    s8 kept;
    s32 h12 = 0x9400;
    arg0_c = arg0;
    u32 arg2_c = (s16)arg2;
    u32 arg1_c = arg1;
    s32 temp_r0;
    s32 var_r0;
    u8 **temp_r8;
    s32 h5 = 0;
    s32 h9 = h5;
    u32 h7 = arg2_c;
    u8 * h11 = arg0_c;
    if (M2C_FIELD(arg0_c, u8 *, 0) != 0) {
        if (arg2_c >= 2U) {
            sub_00126174(h9, h9, h9);
        }
        if (arg1_c >= 0x218U) {
            h9 = 0;
            s32 h8 = 0;
            sub_main_0011F074(h8, 0, h9);
        }
        M2C_FIELD((arg0_c + (h7 * 4) + 0x8000), s32 *, 0x14C0) = (s32) (M2C_FIELD(&data_005F45BC, s32 *, 0) + (arg1_c * 0x38));
        M2C_FIELD(h11, s32 *, 8) = 0;
        {
            u8 *at = &M2C_FIELD(((u8 *) (arg0_c + 0xD000)), u8 *, 0xF20);
            *at = arg2_c;
        }
        var_r0 = 1;
        M2C_FIELD(arg0_c, u16 *, 0xE) = (s16) arg1_c;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    u32 h3 = arg2_c;
    if (h3 >= 2U) {
        kept = 0;
        sub_00126174(kept, kept, kept);
    }
    if (sub_main_0036EEFC(M2C_FIELD(arg0_c, s32 *, 4)) == 0) {
        var_r0 = 0;
        return (s16)var_r0;
    }
    temp_r8 = sub_main_0012BCA4(0xC);
    u32 h6 = arg1_c;
    u32 h1 = h6;
    if (sub_main_0011CA10(M2C_FIELD(arg0_c, s32 *, 4), h1) >= 0x4A58U) {
        s32 h14 = 0;
        s32 h2 = 0;
        s16 h4 = h2;
        sub_main_0011F074((s16)0, (s16)h4, h14);
    }
    u32 h0 = h6;
    arg1_c = h0;
    temp_r0 = sub_main_0036ED10(M2C_FIELD(arg0_c, s32 *, 4), M2C_FIELD(*temp_r8, s32 (**)(u8 **), 0x34)(temp_r8), arg1_c, arg0_c + h12 + 0xC8, 0x11, 0, 0);
    {
        u8 *at_4 = &M2C_FIELD(((u8 *) (arg0_c + 0xD000)), u8 *, 0xF20);
        *at_4 = (s8) h3;
    }
    u32 h10 = (u16)h6;
    u32 h13 = h10;
    M2C_FIELD(arg0_c, u16 *, 0xE) = h13;
    return temp_r0;
}
