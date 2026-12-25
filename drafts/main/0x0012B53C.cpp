//! 0x0012B53C sub_main_0012B53C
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



extern s32 data_006176E0;

extern "C" void sub_main_0012B53C(u8 **arg0) {
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_ip_3;
    u8 *temp_ip_4;
    u8 *temp_ip_5;
    u8 *temp_r1;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;
    u8 *temp_r3_5;
    u8 *temp_r3_6;
    u8 *temp_r3_7;
    u8 *temp_r3_8;

    temp_r3 = *arg0;
    M2C_FIELD(temp_r3, s32 **, 0x25C) = &data_006176E0;
    M2C_FIELD((temp_r3 + 0x25C), s32 *, 4) = 0x1A0;
    temp_ip = *arg0;
    M2C_FIELD((temp_ip + 0x24C), u8 **, 0xC) = (u8 *) (temp_ip + 0x18);
    temp_r3_2 = *arg0;
    M2C_FIELD(temp_r3_2, s32 **, 0x280) = &data_006176E0;
    M2C_FIELD((temp_r3_2 + 0x280), s32 *, 4) = 0x1A0;
    temp_ip_2 = *arg0;
    M2C_FIELD((temp_ip_2 + 0x270), u8 **, 0xC) = (u8 *) (temp_ip_2 + 0x6C);
    temp_r3_3 = *arg0;
    M2C_FIELD(temp_r3_3, s32 **, 0x2A4) = &data_006176E0;
    M2C_FIELD((temp_r3_3 + 0x2A4), s32 *, 4) = 0x1A0;
    temp_ip_3 = *arg0;
    M2C_FIELD((temp_ip_3 + 0x294), u8 **, 0xC) = (u8 *) (temp_ip_3 + 0xBC);
    temp_r3_4 = *arg0;
    M2C_FIELD(temp_r3_4, s32 **, 0x2C8) = &data_006176E0;
    M2C_FIELD((temp_r3_4 + 0x2C8), s32 *, 4) = 0x1A0;
    temp_ip_4 = *arg0;
    M2C_FIELD((temp_ip_4 + 0x2B8), u8 **, 0xC) = (u8 *) (temp_ip_4 + 0x10C);
    temp_r3_5 = *arg0;
    M2C_FIELD(temp_r3_5, s32 **, 0x2EC) = &data_006176E0;
    M2C_FIELD((temp_r3_5 + 0x2EC), s32 *, 4) = 0x1A0;
    temp_r3_6 = *arg0;
    M2C_FIELD((temp_r3_6 + 0x2DC), u8 **, 0xC) = (u8 *) (temp_r3_6 + 0x15C);
    temp_r3_7 = *arg0;
    M2C_FIELD(temp_r3_7, s32 **, 0x310) = &data_006176E0;
    M2C_FIELD((temp_r3_7 + 0x310), s32 *, 4) = 0x1A0;
    temp_ip_5 = *arg0;
    M2C_FIELD(temp_ip_5, u8 **, 0x30C) = (u8 *) (temp_ip_5 + 0x1AC);
    temp_r3_8 = *arg0;
    M2C_FIELD(temp_r3_8, s32 **, 0x334) = &data_006176E0;
    M2C_FIELD((temp_r3_8 + 0x334), s32 *, 4) = 0x1A0;
    temp_r1 = *arg0;
    M2C_FIELD((temp_r1 + 0x324), u8 **, 0xC) = (u8 *) (temp_r1 + 0x1FC);
}
