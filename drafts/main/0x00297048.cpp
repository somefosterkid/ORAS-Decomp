//@flags: O2
//! 0x00297048 sub_main_00297048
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


extern "C" s32 sub_main_00162530(...);
extern "C" u8 *sub_main_00179000(s32, int, s32 *);
extern "C" s32 sub_main_0017F3C8(...);
extern "C" s32 sub_main_00186220(...);




extern s32 data_005978B4;
extern s32 data_005D9E10;
extern s32 data_005DA3A4;
extern s32 data_005DA56C;

extern "C" void sub_main_00297048(s32 arg0) {
    s32 sp0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r3;

    temp_r0 = sub_main_00179000(arg0, 2, &sp0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005D9E10;
    M2C_FIELD(temp_r0, u8 **, 0x68) = (u8 *) (&data_005D9E10 + 0x4C);
    M2C_FIELD((temp_r0 + 0x68), s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
    temp_r0_2 = (u8 *) (sub_main_00186220(temp_r0 + 0x78 + 4, &data_005978B4) - 0x7C);
    M2C_FIELD(temp_r0_2, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x88) = 0;
    temp_r0_3 = (u8 *) (sub_main_00162530(temp_r0_2 + 0x88 + 8, 0) - 0x90);
    temp_r3 = temp_r0_3 + 0x110;
    M2C_FIELD(temp_r0_3, s32 *, 0x108) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0x110) = 0;
    M2C_FIELD(temp_r3, s32 *, 4) = 0;
    M2C_FIELD(temp_r3, s32 *, 8) = 0;
    M2C_FIELD(temp_r0_3, s32 *, 0x11C) = 0;
    temp_r0_4 = temp_r0_3 + 0x120;
    M2C_FIELD(temp_r0_3, s32 *, 0x120) = 0;
    M2C_FIELD(temp_r0_4, s32 **, 4) = &data_005DA56C;
    temp_r0_5 = (u8 *) (sub_main_0017F3C8(sub_main_0017F3C8(sub_main_0017F3C8(temp_r0_4 + 4 + 4) + 8) + 8) - 0x14);
    M2C_FIELD(temp_r0_5, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_5, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0_5, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0_5, s32 **, 0) = &data_005DA3A4;
    temp_r0_6 = temp_r0_5 - 0x124;
    M2C_FIELD(temp_r0_6, s32 *, 0x14C) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x150) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x154) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x158) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0x15C) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0x15D) = 0;
    M2C_FIELD(temp_r0_6, s32 *, 0x160) = 0;
    M2C_FIELD(temp_r0_6, s8 *, 0x164) = 0;
}
