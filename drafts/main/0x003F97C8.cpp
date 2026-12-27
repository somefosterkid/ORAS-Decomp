//! 0x003F97C8 sub_main_003F97C8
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

static inline u32 M2C_ror(u32 x, u32 s) { if (!((x >> (s & 31)) | (x << ((32 - s) & 31)))) return 0; return 1; }
static inline u32 M2C_rev16(u32 x) { if (!(((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U))) return 0; return 1; }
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_003F4BA8(...);
extern "C" s32 sub_main_003F663C(s32, u16, u8 *);
extern "C" s32 sub_main_003F8E7C(u8 *, u8 *);




static inline u16 ihget_ub_main_003F97C8_0_c(u8 * p) { return M2C_FIELD(p, u16 *, 2); }
static inline u16 ihget_ub_main_003F97C8_1_c(u8 * p) { return M2C_FIELD(p, u16 *, 0); }
static inline u16 ihget_ub_main_003F97C8_2_c(u8 * p) { return M2C_FIELD(p, u16 *, 4); }
static inline u16 ihget_ub_main_003F97C8_3_c(u8 * p) { return M2C_FIELD(p, u16 *, 6); }
static inline u16 ihget_ub_main_003F97C8_4_c(u8 * p) { return M2C_FIELD(p, u16 *, 8); }
static inline u16 ihget_ub_main_003F97C8_5_c(u8 * p) { return M2C_FIELD(p, u16 *, 0xA); }
static inline u16 ihget_ub_main_003F97C8_6_c(u8 * p) { return M2C_FIELD(p, u16 *, 0xC); }
static inline u16 ihget_ub_main_003F97C8_7_c(u8 * p) { return M2C_FIELD(p, u16 *, 0xE); }
static inline u16 ihget_ub_main_003F97C8_8_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x10); }
static inline u16 ihget_ub_main_003F97C8_9_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x12); }
static inline u16 ihget_ub_main_003F97C8_10_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x14); }
static inline u16 ihget_ub_main_003F97C8_11_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x16); }
static inline u16 ihget_ub_main_003F97C8_12_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x18); }
static inline u16 ihget_ub_main_003F97C8_13_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x1A); }
static inline u16 ihget_ub_main_003F97C8_14_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x1C); }
static inline u16 ihget_ub_main_003F97C8_15_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x1E); }
static inline u16 ihget_ub_main_003F97C8_16_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x22); }
static inline s32 ihget_ub_main_003F97C8_17_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
static inline s32 ihget_ub_main_003F97C8_18_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x8B4); }
static inline u8 ihget_ub_main_003F97C8_19_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x88E); }
static inline u8 ihget_ub_main_003F97C8_20_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x88F); }
extern "C" void sub_main_003F97C8(u8 *arg0, u8 *arg1) {
    u16 temp_r6;
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r6 = ihget_ub_main_003F97C8_0_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x10) = temp_r6;
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) ihget_ub_main_003F97C8_1_c(arg1);
    M2C_FIELD(arg0, s16 *, 0x12) = (s16) (u8) ihget_ub_main_003F97C8_2_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) ihget_ub_main_003F97C8_3_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) ihget_ub_main_003F97C8_4_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) ihget_ub_main_003F97C8_5_c(arg1);
    M2C_FIELD(arg0, s16 *, 0x1A) = (s16) (u8) ihget_ub_main_003F97C8_6_c(arg1);
    sub_main_003F4BA8(arg0, (u8) ihget_ub_main_003F97C8_6_c(arg1));
    sub_main_003F4BA8(arg0, (u8) ihget_ub_main_003F97C8_6_c(arg1));
    M2C_FIELD(arg1, u16 *, 0x4C) = (u16) ihget_ub_main_003F97C8_7_c(arg1);
    M2C_FIELD(arg1, u16 *, 0x4E) = (u16) ihget_ub_main_003F97C8_8_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x50) = (u16) ihget_ub_main_003F97C8_9_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x5A) = (u16) ihget_ub_main_003F97C8_10_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x5C) = (u16) ihget_ub_main_003F97C8_11_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x5E) = (u16) ihget_ub_main_003F97C8_12_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x60) = (u16) ihget_ub_main_003F97C8_13_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x52) = (u16) ihget_ub_main_003F97C8_14_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x54) = (u16) ihget_ub_main_003F97C8_15_c(arg1);
    M2C_FIELD(arg0, u16 *, 0x56) = (u16) ihget_ub_main_003F97C8_16_c(arg1);
    if ((ihget_ub_main_003F97C8_3_c(arg1) == 6) && (ihget_ub_main_003F97C8_9_c(arg1) != 0)) {
        { s32 *g_4 = &M2C_FIELD(arg1, s32 *, 4); (*g_4) = (s32) (ihget_ub_main_003F97C8_17_c(arg0) | 0x200); }
}
    sub_main_003F8E7C(arg0, arg1);
    sub_main_003F663C(ihget_ub_main_003F97C8_18_c(arg0), temp_r6, arg0);
    temp_r0 = ihget_ub_main_003F97C8_19_c(arg0);
    if ((u32) temp_r0 <= 5U) {
        M2C_FIELD(arg0, u8 *, 0x150) = temp_r0;
    } else {
        sub_00126174(0, 0, 0);
        M2C_FIELD(arg0, u8 *, 0x150) = 5U;
    }
    temp_r0_2 = ihget_ub_main_003F97C8_20_c(arg0);
    if ((u32) temp_r0_2 <= 5U) {
        M2C_FIELD(arg0, u8 *, 0x151) = temp_r0_2;
        return;
    }
    sub_00126174(0, 0, 0);
    M2C_FIELD(arg0, u8 *, 0x151) = 5U;
}
