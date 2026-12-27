//@flags: fpregO2
//! 0x0043BF84 sub_main_0043BF84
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_00102824(...);
extern "C" s32 sub_main_0043B9C8(...);
extern "C" s32 sub_main_0043CA74(u8 *, int, s32, s32);
extern "C" s32 sub_main_0044284C(...);





extern u8 data_00589B2C[];

static inline void TwinHeld(u8 * arg0, u8 kHeld)
{
    *((kHeld | (kHeld >> 0xB)) + arg0) = 0;
}

static inline void TwinHeld(u8 * arg0, s32 arg2, s32 arg3, u8 * temp_r7, u8 * temp_r7_c, int kHeld)
{
    if (((u32) M2C_FIELD(arg0, u32 *, 0x244) < 0xAU) || (sub_00126174(kHeld, kHeld, kHeld), ((u32) M2C_FIELD(arg0, u32 *, 0x244) < 0xAU))) {
        temp_r7 = arg0 + (M2C_FIELD(arg0, u32 *, 0x244) << 5) + 0x104;
        temp_r7_c = temp_r7;
        sub_main_00102824(temp_r7_c, 0x20, ((s32 *)((s32)data_00589B2C)), arg2, arg3);
        M2C_FIELD(arg0, u32 *, 0x244) = (u32) (M2C_FIELD(arg0, u32 *, 0x244) + 1);
        sub_main_0043B9C8(arg0, ((s32 *)"opponent_gsid"), temp_r7_c);
    }
}

static inline void TwinHeld(int kHeld)
{
        s32 h3 = kHeld;
        s32 h1 = kHeld;
        s32 h0 = kHeld;
        sub_00126174(h0, h1, h3);
}

extern "C" s32 sub_main_0043BF84(u8 *arg0, bool arg2, s32 arg3) {
    s32 kept_2 = 0;
    u8 *temp_r7;
    s32 kept_3 = 0;
    u8 *temp_r7_c;
    if ((M2C_FIELD(arg0, u8 *, 0xB4C) == 0) || (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB58), s8 *, 5) != 0)) {
        return 0;
    }
    sub_main_0043CA74(arg0, 0xA, arg3, kept_2);
    s8 h4 = (u8)arg2;
    TwinHeld(arg0, h4, arg3, temp_r7, temp_r7_c, kept_3);
    if (M2C_FIELD(arg0, s32 *, 0xB64) != 6) {
        TwinHeld(0);
    }
    M2C_FIELD(arg0, u8 **, 0xB5C) = (u8 *) (arg0 + 0x84);
    s32 kept = 0x4000;
    M2C_FIELD(arg0, s32 *, 0x2070) = 0;
    TwinHeld(arg0, 8404);
    return sub_main_0044284C(M2C_FIELD(arg0, u8 **, 0xB58), arg0 + 0x800 + 0x35C, kept);
}
