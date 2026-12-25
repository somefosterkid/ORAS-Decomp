//! 0x00127A30 sub_main_00127A30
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



extern s32 data_005DC34C;
extern s32 data_005DC360;
extern s32 data_005DC484;
extern s32 data_005DC49C;
extern s32 data_005DC800;
extern s32 data_005DC830;

extern "C" void sub_main_00127A30(u8 *arg0) {
    u8 *temp_ip;
    u8 *temp_ip_2;
    u8 *temp_ip_3;
    u8 *temp_ip_4;
    u8 *temp_ip_5;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r3_3;
    u8 *temp_r3_4;

    M2C_FIELD(arg0, s32 **, 0) = &data_005DC360;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD((arg0 + 4), s32 **, 4) = &data_005DC34C;
    M2C_FIELD(arg0, u8 **, 0xC) = arg0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    temp_ip = arg0 + 0x2C;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD((arg0 + 0x28), u8 **, 4) = temp_ip;
    M2C_FIELD(arg0, u8 **, 0x30) = temp_ip;
    temp_r3 = arg0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD((arg0 + 0x34), u8 **, 4) = temp_r3;
    temp_ip_2 = arg0 + 0x58;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, u8 **, 0x3C) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 **, 0x40) = &data_005DC49C;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, u8 **, 0x58) = temp_ip_2;
    M2C_FIELD(arg0, u8 **, 0x5C) = temp_ip_2;
    temp_r3_2 = arg0 + 0x64;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD((arg0 + 0x60), u8 **, 4) = temp_r3_2;
    temp_ip_3 = arg0 + 0x78;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, u8 **, 0x68) = temp_r3_2;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, u8 **, 0x78) = temp_ip_3;
    M2C_FIELD(arg0, u8 **, 0x7C) = temp_ip_3;
    temp_r3_3 = arg0 + 0x84;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD((arg0 + 0x80), u8 **, 4) = temp_r3_3;
    temp_ip_4 = arg0 + 0xA4;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, u8 **, 0x88) = temp_r3_3;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 **, 0x8C) = &data_005DC484;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, u8 **, 0xA4) = temp_ip_4;
    M2C_FIELD(arg0, u8 **, 0xA8) = temp_ip_4;
    temp_r3_4 = arg0 + 0xB0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD((arg0 + 0xAC), u8 **, 4) = temp_r3_4;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, u8 **, 0xB4) = temp_r3_4;
    temp_ip_5 = arg0 + 0xC4;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD((arg0 + 0xC0), u8 **, 4) = temp_ip_5;
    M2C_FIELD(arg0, u8 **, 0xC8) = temp_ip_5;
    temp_r2 = arg0 + 0xD0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD((arg0 + 0xCC), u8 **, 4) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, u8 **, 0xD4) = temp_r2;
    M2C_FIELD(arg0, u8 **, 0xF8) = (u8 *) (arg0 + 0x100);
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 **, 0x100) = &data_005DC830;
    M2C_FIELD(arg0, s32 **, 0xF4) = &data_005DC800;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    u8* a_49 = arg0;
    M2C_FIELD(a_49, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
}
