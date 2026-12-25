//@flags: O2
//! 0x00215ED8 sub_main_00215ED8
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


extern "C" s32 sub_main_001464C4(s32 *, int);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_001797E4(s32, s32 *, int);
extern "C" s32 sub_main_0018627C(void* obj);
extern "C" s32 sub_main_0018E458(...);
extern "C" s32 sub_main_00203AA0(s32 *);
extern "C" s32 sub_main_00204134(s32 *, s32 *, s32);
extern "C" s32 sub_main_0020422C(s32 *, s32 *, int);
extern "C" s32 sub_main_00204290(s32 *);
extern "C" s32 sub_main_0025776C(void);
extern "C" s32 sub_main_002667BC(s32 *);












extern "C" s32 sub_main_00215ED8(u8 *arg0) {
    s32 sp94;
    s32 spC4;
    s32 sp0;
    s32 spB8;
    s32 spBC;
    s32 spC0;
    s32 spC8;
    s32 spCC;
    s32 spD0;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0xE1) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0xE1) = 1U;
    spC8 = 0;
    sub_main_0020422C(&sp0, &spC8, 1);
    sub_main_001464C4(&sp0, 0x41C);
    sub_main_00203AA0(&spC0);
    M2C_FIELD(arg0, s32 *, 0xD8) = spC0;
    M2C_FIELD(arg0, s32 *, 0xDC) = spC4;
    spB8 = spC0;
    spBC = spC4;
    sub_main_0018E458(&spD0, 0xE1A0000D);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x58);
    temp_r5 = sub_main_0025776C();
    if (((u32) (temp_r1 << 0xA) >> 0xA) != 0) {
        spCC = temp_r1;
    } else {
        sub_main_001788F4( 0xEBFFB8AB, 0xD8, 0xA000001D, 0);
        spCC = 0;
    }
    temp_r5_2 = sub_main_00204134(&sp0, &spCC, temp_r5) ^ 1;
    sub_main_0018627C(&spD0);
    if (temp_r5_2 != 0) {
        var_r0 = 0;
    } else {
        sub_main_001797E4(sp94, &spB8, 8);
        var_r0 = sub_main_002667BC(&sp0);
    }
    M2C_FIELD(arg0, u8 *, 0xE1) = 0U;
    sub_main_00204290(&sp0);
    return var_r0;
}
