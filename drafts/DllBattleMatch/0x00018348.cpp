//@flags: O2
//! DllBattleMatch:0x00018348 sub_DllBattleMatch_00018348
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" u8 *sub_DllBattleMatch_0000F30C(void);

//! DllBattleMatch:0x00018348 sub_DllBattleMatch_00018348
extern "C" void sub_DllBattleMatch_00018348(void) {
    u8 *temp_r0 = sub_DllBattleMatch_0000F30C();
    int k34 = 0x1FF40;
    M2C_FIELD(temp_r0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r0, s32 *, 0) = 0x1FEE8;
    M2C_FIELD(temp_r0, s32 *, 0x54) = 0x1FF40;
    M2C_FIELD(temp_r0, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x58) = 0x1FF58;
    M2C_FIELD((temp_r0 + 0x58), s32 *, 4) = 0x1FF78;
    M2C_FIELD(temp_r0, s8 *, 0x70) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x130) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x134) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x138) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x139) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x80) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x94) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x98) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xAC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xB0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xB4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xB8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xBC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xDC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xE4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xE8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xEC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xF0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xF4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xF8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xFC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x100) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x104) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x108) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x110) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x114) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x118) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x11C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x120) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x124) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x128) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x12C) = 0;
}
