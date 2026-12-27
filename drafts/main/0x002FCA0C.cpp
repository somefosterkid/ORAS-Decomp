//! 0x002FCA0C sub_main_002FCA0C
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



static inline s32 ihget_ub_main_002FCA0C_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x90); }
static inline s32 ihget_ub_main_002FCA0C_1_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x9C); }
static inline s32 ihget_ub_main_002FCA0C_2_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xA0); }
static inline s32 ihget_ub_main_002FCA0C_3_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x14); }
static inline s32 ihget_ub_main_002FCA0C_4_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xC); }
static inline s32 ihget_ub_main_002FCA0C_5_c(u8 * p) { return M2C_FIELD(p, s32 *, 0xA4); }
static inline s32 ihget_ub_main_002FCA0C_6_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x24); }
extern "C" void sub_main_002FCA0C(u8 *arg0, s32 arg1) {
    u8 * h12 = arg0;
    u8 * h11 = arg0;
    s32 h0;
    u8 * h9 = h11;
    u8 * gs_u0;
    s32 temp_ip;
    u8 **temp_ip_2;
    s32 temp_r2_2;
    u8 **temp_r6;
    u8 **var_r3_3;
    u8 **var_r3_4;
    u8 *temp_r2;
    s32 h2;
    u8 *var_r3;
    u8 *var_r3_2;
    s32 limit;
    temp_r2 = *(u8 * *)(ihget_ub_main_002FCA0C_0_c(arg0) + (arg1 * 4));
    h0 = arg1;
    u8 * h7 = arg0;
    if ((temp_r2 != 0) && (ihget_ub_main_002FCA0C_1_c(arg0) != h0)) {
        M2C_FIELD(h7, s32 *, 0x9C) = h0;
        gs_u0 = M2C_FIELD(arg0, u8 **, 0);
        var_r3 = M2C_FIELD(temp_r2, u8 **, 0xC);
        if (gs_u0 != var_r3) {
            M2C_FIELD(h9, s8 *, 0xA9) = 1;
            if ((var_r3 == 0) || (M2C_FIELD(M2C_FIELD(var_r3, u8 **, 8), u8 *, 0xB4) == 0)) {
                var_r3 = 0;
            }
            M2C_FIELD(h12, u8 **, 0) = var_r3;
        }
        var_r3_2 = M2C_FIELD(temp_r2, u8 **, 0x10);
        if (M2C_FIELD(arg0, u8 **, 4) != var_r3_2) {
            bool h10 = var_r3_2 == 0;
            M2C_FIELD(arg0, s8 *, 0xAB) = 1;
            if ((h10) || (M2C_FIELD(M2C_FIELD(var_r3_2, u8 **, 8), u8 *, 0xB4) == 0)) {
                var_r3_2 = 0;
            }
            {
                u8 * h1 = arg0;
                u8 * *g_4 = &M2C_FIELD(h1, u8 **, 4);
                (*g_4) = var_r3_2;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        u8 ** h5 = M2C_FIELD(temp_r2, u8 ***, 0x18);
        var_r3_3 = h5;
        temp_r6 = M2C_FIELD((temp_r2 + 0x18), u8 ***, 4);
        limit = ihget_ub_main_002FCA0C_3_c(arg0) & ~0xC0000000;
        if (temp_r6 != var_r3_3) {
loop_15:
            temp_ip = ihget_ub_main_002FCA0C_2_c(arg0);
            {
                s8 *at_5 = &M2C_FIELD(arg0, s8 *, 0xAA);
                *at_5 = 1;
            }
            u8 * h8 = arg0;
            if (temp_ip != limit) {
                if (M2C_FIELD(M2C_FIELD(*var_r3_3, u8 **, 8), u8 *, 0xB4) != 0) {
                    *(f32 *)(ihget_ub_main_002FCA0C_4_c(arg0) + (temp_ip * 4)) = *(f32 *)var_r3_3;
                    h2 = ihget_ub_main_002FCA0C_2_c(h8);
                    arg1 = h2 + 1;
                    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (arg1);
                }
                var_r3_3 = (u8 **)((u8 *)(var_r3_3) + 4);
                if (var_r3_3 != temp_r6) {
                    goto loop_15;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        u8 ** h3 = M2C_FIELD(temp_r2, u8 ***, 0x44);
        u8 ** h6 = M2C_FIELD((temp_r2 + 0x44), u8 ***, 4);
        var_r3_4 = h3;
        temp_ip_2 = h6;
        if (temp_ip_2 != var_r3_4) {
loop_20:
            temp_r2_2 = ihget_ub_main_002FCA0C_5_c(arg0);
            M2C_FIELD(arg0, s8 *, 0xA8) = 1;
            if (temp_r2_2 != 8) {
                if (M2C_FIELD(M2C_FIELD(*var_r3_4, u8 **, 8), u8 *, 0xB4) != 0) {
                    u8 * h4 = arg0;
                    *(s32 *)(ihget_ub_main_002FCA0C_6_c(h4) + (temp_r2_2 * 4)) = *(s32 *)var_r3_4;
                    M2C_FIELD(h4, s32 *, 0xA4) = (s32) (ihget_ub_main_002FCA0C_5_c(h4) + 1);
                }
                var_r3_4 = (u8 **)((u8 *)(var_r3_4) + 4);
                if (var_r3_4 != temp_ip_2) {
                    goto loop_20;
                }
            }
        }
    }
}
