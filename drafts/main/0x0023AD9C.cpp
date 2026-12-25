//@flags: O2
//! 0x0023AD9C sub_main_0023AD9C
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


extern "C" s32 sub_main_0010018C(...);
extern "C" u8 *sub_main_0017874C(...);
extern "C" s32 **sub_main_00179000(s32, int, s32 *);
extern "C" s32 *sub_main_00184910(u32 size);
extern "C" s32 sub_main_00206948(s32 **, s32);
extern "C" s32 sub_main_00206998(...);
extern "C" s32 sub_main_0023C710(...);
extern "C" s32 sub_main_0026E9B0(u8 *);
extern "C" s32 sub_main_0026EB20(...);
extern "C" u8 *sub_main_002A3FCC(...);










extern s32 data_005D6534;
extern s32 sub_main_0023AD88;

extern "C" u8 *sub_main_0023AD9C(s32 arg0, u8 *arg1, s32 arg2) {
    s32 sp0;
    s32 **temp_r0;
    s32 *temp_r0_3;
    s32 *temp_r0_4;
    s32 *temp_r5;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r0 = sub_main_00179000(arg0, 2, &sp0);
    *temp_r0 = &data_005D6534;
    temp_r0_2 = sub_main_002A3FCC(sub_main_00206948(temp_r0 + 0x68, arg2) + 0x20, 0, 0x3E8);
    M2C_FIELD(temp_r0_2, s32 **, 0x44) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r0_2, s32 *, 0x54) = 0;
    temp_r4_2 = temp_r0_2 + 0x44;
    M2C_FIELD(temp_r0_2, s32 *, 0x58) = 0;
    temp_r5 = sub_main_00184910(0xC);
    M2C_FIELD(temp_r5, s32 **, 8) = sub_main_00184910(0x38);
    M2C_FIELD(temp_r5, s32 **, 0) = M2C_FIELD(temp_r0_2, s32 **, 0x44);
    M2C_FIELD(temp_r5, s32 *, 4) = 1;
    M2C_FIELD(temp_r0_2, s32 **, 0x44) = temp_r5;
    temp_r0_3 = M2C_FIELD(temp_r5, s32 **, 8);
    M2C_FIELD(temp_r4_2, s32 **, 8) = temp_r0_3;
    M2C_FIELD(temp_r4_2, s32 **, 0xC) = (s32 *) (temp_r0_3 + 0x38);
    M2C_FIELD(temp_r4_2, s32 **, 0x10) = temp_r0_3;
    M2C_FIELD(temp_r4_2, s32 **, 8) = (s32 *) (temp_r0_3 + 0x38);
    *(s32 * *)temp_r0_3 = temp_r0_3;
    temp_r0_4 = M2C_FIELD(temp_r4_2, s32 **, 0x10);
    M2C_FIELD(temp_r0_4, s32 **, 4) = temp_r0_4;
    temp_r0_5 = (u8 *) (sub_main_0010018C(sub_main_00206998(sub_main_0023C710((temp_r0_2 - 0x88) + 0xE4) + 0x10) + 0x24, &sub_main_0023AD88, 0x14, 3) - 0x118);
    M2C_FIELD(temp_r0_5, s32 *, 0x158) = 0;
    M2C_FIELD((temp_r0_5 + 0x158), s32 *, 4) = 0;
    temp_r0_6 = sub_main_0017874C(sub_main_0026EB20(sub_main_0026EB20(temp_r0_5 + 0x160) + 0x58) + 0x68);
    temp_r4 = temp_r0_6 - 0x220;
    M2C_FIELD(temp_r0_6, s32 *, -0x10C) = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    M2C_FIELD(temp_r4, s32 *, 0x210) = sub_main_0026E9B0(temp_r0_6 - 0xC0);
    M2C_FIELD(temp_r4, s32 *, 0x214) = sub_main_0026E9B0(temp_r4 + 0x1B8);
    M2C_FIELD((temp_r4 + 0x214), s32 *, 4) = 0;
    return temp_r4;
}
