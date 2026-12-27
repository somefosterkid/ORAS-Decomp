//@flags: O2
//! 0x00546388 sub_main_00546388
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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



extern "C" f32 sub_main_00546388(u8 *arg0, f32 arg_s0) {
    u8 * h4 = arg0;
    f32 arg_s0_in;
    f32 fld_2;
    f32 fld_1;
    f32 temp_s1_3;
    f32 temp_s2_2;
    f32 temp_s3;
    u16 temp_r4;
    u32 temp_s1_2;
    u8 *temp_ip;
    u8 *temp_r3;
    u8 *var_r1;
    s32 temp_r5;
    temp_s2_2 = M2C_FIELD(arg0, f32 *, 0x18);
    {
        u16 rc = M2C_FIELD(arg0, u16 *, 0xE);
        temp_r4 = rc;
    }
    var_r1 = M2C_FIELD(arg0, u8 **, 0x20);
    temp_ip = var_r1;
    temp_s1_2 = (u32) (arg_s0 / temp_s2_2);
    s32 h1 = temp_r4 * 4 - 4;
    temp_r3 = temp_ip + (h1);
    f32 h11 = arg_s0;
    if ((u32) *var_r1 <= temp_s1_2) {
        arg_s0_in = h11;
        temp_r5 = *temp_r3;
        var_r1 = temp_r3;
        s32 h10 = (u32) temp_r5;
        if (temp_s1_2 < h10) {
            var_r1 = temp_ip + ((u32) (M2C_FIELD(arg0, f32 *, 0x1C) * ((f32) (temp_r4 - 1) * arg_s0_in)) * 4);
            if (temp_s1_2 < (u32) *var_r1) {
                do {
                    var_r1 -= 4;
                } while (temp_s1_2 < (u32) *var_r1);
            } else {
                do {
                    var_r1 += 4;
                } while (temp_s1_2 >= (u32) *var_r1);
                var_r1 -= 4;
            }
        }
    }
    u8 * h3 = var_r1;
    f32 h12 = temp_s2_2;
    temp_s1_3 = (f32) M2C_FIELD(h3, u8 *, 0) * h12;
    if (!((temp_s1_3 != h11) && (var_r1 != temp_r3))) {
        arg_s0_in = M2C_FIELD(arg0, f32 *, 0x10);
        u8 val = M2C_FIELD(var_r1, u8 *, 2);
        {
            f32 h6 = (f32) (((val & 0xF) << 8) + M2C_FIELD(var_r1, u8 *, 1));
            return arg_s0_in + h6 * M2C_FIELD(arg0, f32 *, 0x14);
        }
    } else {
        temp_ip = var_r1 + 4;
        u8 * h8 = temp_ip;
        u8 * h0 = (u8 *) (h8);
        s16 h2 = M2C_FIELD(var_r1, u8 *, 4);
        {
            u8 h9 = h2;
            f32 fma0 = h12 * (f32) h9;
            temp_s2_2 = fma0;
            f32 h14 = temp_s1_3;
            temp_s3 = (h11 - h14) / ((temp_s2_2) - h14);
        }
        fld_1 = M2C_FIELD(h4, f32 *, 0x10);
        fld_2 = M2C_FIELD(arg0, f32 *, 0x14);
        return ((fld_1 * (f32) (((M2C_FIELD(var_r1, u8 *, 2) & 0xF) << 8) + M2C_FIELD(var_r1, u8 *, 1)) + fld_2) * (1.0f - temp_s3)) + (((f32) (((M2C_FIELD((h0), u8 *, 2) & 0xF) << 8) + M2C_FIELD(((u8 *) (var_r1 + 4)), u8 *, 1)) * fld_1 + fld_2) * temp_s3);
    }
}
