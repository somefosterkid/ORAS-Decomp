//@flags: fpregO2
//! 0x00349C40 sub_main_00349C40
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



static inline u8 ihget_ub_main_00349C40_0_c(u8 * p) { return M2C_FIELD(p, u8 *, 0xA9); }
static inline f32 ihget_ub_main_00349C40_1_c(u8 * p) { return M2C_FIELD(p, f32 *, 0xC4); }
static inline f32 ihget_ub_main_00349C40_2_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x9C); }
static inline f32 ihget_ub_main_00349C40_3_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x94); }
static inline f32 ihget_ub_main_00349C40_4_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x98); }
extern "C" void sub_main_00349C40(u8 *arg0, f32 arg_s0) {
    u8 * h4 = arg0;
    f32 cur;
    f32 accel;
    if (ihget_ub_main_00349C40_0_c(arg0) != 0) {
        M2C_FIELD(arg0, f32 *, 0xC8) = 0.0f;
        M2C_FIELD(arg0, u8 *, 0xA9) = 0U;
        M2C_FIELD(h4, s8 *, 0xCC) = 0;
    }
    f32 h5 = 0.0f;
    cur = ihget_ub_main_00349C40_1_c(arg0);
    f32 cur_s = cur;
    u8 * h2 = arg0;
    accel = ihget_ub_main_00349C40_2_c(h2);
    if (ihget_ub_main_00349C40_3_c(arg0) > cur || M2C_FIELD(arg0, f32 *, 0x98) < cur) {
        f32 arg_s0_in = arg_s0;
        if (ihget_ub_main_00349C40_3_c(arg0) > cur) {
            if (arg_s0_in < 0.0f) {
                return;
            }
        }
        f32 arg_s0_in_2 = arg_s0;
        if (ihget_ub_main_00349C40_4_c(arg0) < cur) {
            if (arg_s0_in_2 > 0.0f) {
                return;
            }
        }
    }
    f32 h6 = h5;
    if (arg_s0 > h6) {
        accel = -accel;
    }
    arg_s0 = arg_s0;
    f32 h7 = 0.5f;
    f32 h13 = -arg_s0 / accel;
    f32 h0 = (f32) ((u32) (h13));
    f32 h3 = -arg_s0 / accel;
    cur = h0;
    u32 h1 = (u32) (h3);
    f32 h11 = arg_s0 + ((f32) (h1) * (accel * h7));
    M2C_FIELD(arg0, f32 *, 0xC0) = accel;
    f32 h9 = cur_s;
    f32 h8 = (f32) (h9 + (cur * (h11)));
    M2C_FIELD(arg0, f32 *, 0xB4) = h8;
    M2C_FIELD(arg0, f32 *, 0xB8) = h9;
    u8 * h12 = arg0;
    M2C_FIELD(h12, f32 *, 0xBC) = arg_s0;
    M2C_FIELD(h12, f32 *, 0xC8) = h6;
    M2C_FIELD(h12, s32 *, 0xAC) = 0;
    M2C_FIELD(h12, u32 *, 0xB0) = ((u32) (-arg_s0 / accel));
    M2C_FIELD(h12, u8 *, 0xA9) = 1U;
}
