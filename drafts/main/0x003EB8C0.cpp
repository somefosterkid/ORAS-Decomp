//! 0x003EB8C0 sub_main_003EB8C0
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0019C348(u8 *, int);
extern "C" s32 sub_main_003D40EC(u16 *, int);
extern "C" s32 sub_main_003D7FD8(s32, u8 *, int);
extern "C" s32 sub_main_003DC7F0(u8 *, int);
extern "C" s32 sub_main_00402CA0(s32, u8 *);






extern "C" void sub_main_003EB8C0(u8 *arg0, u8 *arg1) {
    u16 sp0[4];
    u16 temp_r0_2;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 **, 4);
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0);
    if (temp_r1 == 3) {
        goto block_3;
    }
    if (temp_r1 == 0) {
        goto block_29;
    }
    goto block_31;
block_3:
    sp0[0] = M2C_FIELD(temp_r0, u16 *, 2);
    M2C_FIELD(sp0, s16 *, 0x2) = (s16) M2C_FIELD(temp_r0, u8 *, 1);
    M2C_FIELD(sp0, u8 * *, 0x4) = M2C_FIELD(arg1, u8 **, 0x48);
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4);
    if (temp_r0_2 == 0x39) {
        goto block_15;
    }
    if (temp_r0_2 == 0xF) {
        goto block_16;
    }
    if (temp_r0_2 == 0x5B) {
        goto block_17;
    }
    if (temp_r0_2 == 0x64) {
        goto block_18;
    }
    if (temp_r0_2 == 0xE6) {
        goto block_19;
    }
    if (temp_r0_2 == 0xF9) {
        goto block_20;
    }
    if (temp_r0_2 == 0x94) {
        goto block_21;
    }
    if (temp_r0_2 == 0x7F) {
        goto block_22;
    }
    if (temp_r0_2 == 0x13) {
        goto block_23;
    }
    if (temp_r0_2 == 0x46) {
        goto block_26;
    }
    if (((temp_r0_2 - 0x100) - 0x23) != 0) {
        goto block_27;
    }
    sub_main_003D40EC(&sp0[0], 0xA);
    goto block_31;
block_15:
    sub_main_003D40EC(&sp0[0], 1);
    goto block_31;
block_16:
    sub_main_003D40EC(&sp0[0], 0);
    goto block_31;
block_17:
    sub_main_003D40EC(&sp0[0], 8);
    goto block_31;
block_18:
    sub_main_003D40EC(&sp0[0], 7);
    goto block_31;
block_19:
    sub_main_003D40EC(&sp0[0], 9);
    goto block_31;
block_20:
    sub_main_003D40EC(&sp0[0], 4);
    goto block_31;
block_21:
    sub_main_003D40EC(&sp0[0], 6);
    goto block_31;
block_22:
    sub_main_003D40EC(&sp0[0], 2);
    goto block_31;
block_23:
    if (sub_main_003DC7F0(M2C_FIELD(arg1, u8 **, 0x1C), 2) == 0) {
        goto block_25;
    }
    sub_main_003D40EC(&sp0[0], 5);
    goto block_31;
block_25:
    sub_main_00402CA0(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x184), arg1);
    sub_main_0019C348(arg1, 0);
    goto block_31;
block_26:
    sub_main_003D40EC(&sp0[0], 3);
    goto block_31;
block_27:
    if (((temp_r0_2 - 0x100) - 0x22) != 0) {
        goto block_31;
    }
    sub_main_003D40EC(&sp0[0], 0xB);
    goto block_31;
block_29:
    if (M2C_FIELD(arg0, u16 *, 0xC) != 1) {
        goto block_31;
    }
    sub_main_003D7FD8(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x48), s32 *, 0x174), arg1, 0);
block_31:
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        goto block_33;
    }
    sub_main_00139DA4(0);
    M2C_FIELD(arg0, s32 *, 8) = 0;
block_33:
    if (M2C_FIELD(arg0, u8 **, 4) == 0) {
        goto block_35;
    }
    sub_main_00139DA4(0);
    M2C_FIELD(arg0, u8 **, 4) = 0;
block_35:
    return;
}
