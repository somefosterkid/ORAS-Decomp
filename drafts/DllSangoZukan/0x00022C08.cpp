//@flags: fpregO2
//! DllSangoZukan:0x00022C08 sub_DllSangoZukan_00022C08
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


extern "C" u8 *sub_DllSangoZukan_00000210(int, s32);
extern "C" s32 sub_DllSangoZukan_00011C60(s32, u8 *);


extern s32 data_DllSangoZukan_00030E38;
extern s32 data_DllSangoZukan_00030FF8;

// small object constructor: returns this (like the EABI ctor)
static inline u8 *init_obj_00030E38(u8 *p) {
    s32 word0 = (s32) (0);
    s32 * word1 = (s32 *) (&data_DllSangoZukan_00030E38);
    M2C_FIELD(p, s32 *, 4) = word0;
    M2C_FIELD(p, s32 **, 0) = word1;
    M2C_FIELD(p, s32 *, 0x14) = 0;
    return p;
}

//! DllSangoZukan:0x00022C08 sub_DllSangoZukan_00022C08
extern "C" u8 *sub_DllSangoZukan_00022C08(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 * arg1_l = arg1;
    u8 * arg0_l = arg0;
    M2C_FIELD(arg0_l, s8 *, 4) = 0;
    M2C_FIELD(arg0_l, s32 **, 0) = &data_DllSangoZukan_00030FF8;
    M2C_FIELD(arg0_l, s32 *, 8) = (s32) M2C_FIELD(arg1_l, s32 *, 0);
    M2C_FIELD(arg0_l, s32 *, 0xC) = (s32) M2C_FIELD(arg1_l, s32 *, 4);
    M2C_FIELD(arg0_l, s32 *, 0x10) = (s32) M2C_FIELD(arg1_l, s32 *, 8);
    M2C_FIELD(arg0_l, s32 *, 0x14) = (s32) M2C_FIELD(arg1_l, s32 *, 0xC);
    M2C_FIELD(arg0_l, u8 **, 0x18) = (u8 *) M2C_FIELD(arg1_l, u8 **, 0x10);
    M2C_FIELD(arg0_l, s32 *, 0x1C) = (s32) M2C_FIELD(arg1_l, s32 *, 0x14);
    M2C_FIELD(arg0_l, s32 *, 0x20) = (s32) M2C_FIELD(arg1_l, s32 *, 0x18);
    M2C_FIELD(arg0_l, s32 *, 0x24) = (s32) M2C_FIELD(arg1_l, s32 *, 0x1C);
    M2C_FIELD(arg0_l, s32 *, 0x28) = (s32) M2C_FIELD(arg1_l, s32 *, 0x20);
    M2C_FIELD((arg0_l + 0x28), s32 *, 4) = 0;
    u8 *base600 = arg0_l + 0x600;
    M2C_FIELD(arg0_l, s32 *, 0x30) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x34) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x38) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x40) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x44) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x48) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x136) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x134) = 0x12;
    M2C_FIELD(arg0_l, s8 *, 0x135) = 0x12;
    M2C_FIELD(arg0_l, s16 *, 0x138) = 0;
    M2C_FIELD(arg0_l, s16 *, 0x5EC) = 0;
    M2C_FIELD(arg0_l, s16 *, 0x5EE) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x5F0) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x60E) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x610) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x620) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x624) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x628) = 0;
    M2C_FIELD(arg0_l, u8 **, 0x62C) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x630) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x634) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x638) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x63C) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x640) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x644) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x648) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x64C) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x65C) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x660) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x664) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x668) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x66C) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x66D) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x66E) = 0;
    M2C_FIELD(base600, s16 *, 0x70) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x674) = 0;
    temp_r0 = arg0_l + 0x400;
    M2C_FIELD(arg0_l, s32 *, 0x678) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x67C) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x680) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x284) = 2;
    M2C_FIELD((temp_r0 + 0x284), s32 *, 4) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x68C) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x690) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x694) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x698) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x69C) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x6A0) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x6A4) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x6A8) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x6A9) = 0;
    M2C_FIELD(arg0_l, s8 *, 0x6AA) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x6AC) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x650) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x654) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x658) = 0;
    temp_r0_2 = sub_DllSangoZukan_00000210(0x108, M2C_FIELD(arg0_l, s32 *, 8));
    if (temp_r0_2 != 0) {
        temp_r0_2 = init_obj_00030E38(temp_r0_2);
    }
    M2C_FIELD(arg0_l, u8 **, 0x62C) = temp_r0_2;
    sub_DllSangoZukan_00011C60(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x18), s32 *, 0x1C), temp_r0_2);
    int k19 = 0x68;
    temp_r0_4 = (M2C_FIELD(arg0_l, u8 **, 0x18)) + ((M2C_FIELD((M2C_FIELD(arg0_l, u8 **, 0x18)), s16 *, 0xBD0) * 4) + k19);
    M2C_FIELD(arg0_l, u16 *, 0x140) = (u16) M2C_FIELD(temp_r0_4, u16 *, 0);
    M2C_FIELD(arg0_l, s8 *, 0x142) = (s8) (M2C_FIELD(temp_r0_4, u16 *, 2) & 0x3F);
    M2C_FIELD(arg0_l, s8 *, 0x143) = (s8) ((u32) (M2C_FIELD(temp_r0_4, u16 *, 2) << 0x18) >> 0x1E);
    M2C_FIELD(arg0_l, s8 *, 0x144) = (s8) ((u32) (M2C_FIELD(temp_r0_4, u16 *, 2) & 0x100) >> 8);
    M2C_FIELD(arg0_l, s8 *, 0x145) = 0;
    M2C_FIELD(arg0_l, s32 *, 0x148) = (s32) M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x18), s32 *, 0xBF8);
    M2C_FIELD(arg0_l, s16 *, 0x13C) = (s16) ((u32) (M2C_FIELD(temp_r0_4, u16 *, 2) << 0x16) >> 0x1F);
    M2C_FIELD(arg0_l, s16 *, 0x13E) = 0;
    M2C_FIELD(arg0_l, s16 *, 0x138) = 1;
    M2C_FIELD(arg0_l, s16 *, 0x5EC) = 0;
    return arg0_l;
}
