//@flags: fpreg
//! DllTrialDownload:0x00002E08 sub_DllTrialDownload_00002E08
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


extern "C" s32 sub_DllTrialDownload_00000210(void);
extern "C" u8 *sub_DllTrialDownload_000003C0(void);
extern "C" s32 sub_DllTrialDownload_000003C8(u8 *);
extern "C" s8 sub_DllTrialDownload_000003D0(void);




extern "C" u8 *sub_DllTrialDownload_00002E08(s32 arg1) {
    s32 temp_r1;
    u16 var_r0;
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r3;
    u8 *temp_r4;

    temp_r0 = sub_DllTrialDownload_000003C0();
    M2C_FIELD(temp_r0, s32 *, 0) = 0x8670;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0x86B0;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0x86D4;
    temp_r4 = (u8 *) (sub_DllTrialDownload_000003C8(temp_r0 + 0x28) - 0x28);
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x48) = arg1;
    M2C_FIELD((temp_r4 + 0x48), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x50) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x51) = 1;
    M2C_FIELD(temp_r4, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x5C) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x5D) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xA0) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xA1) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xA2) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xA3) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xA4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xA8) = 2;
    M2C_FIELD((temp_r4 + 0xA8), s32 *, 4) = -1;
    M2C_FIELD(temp_r4, s8 *, 0xB0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xB4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xB8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xBC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xC4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xC5) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xC6) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xDC) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xE0) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x15C) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x15D) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x160) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x164) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x168) = 0;
    sub_DllTrialDownload_00000210();
    M2C_FIELD(temp_r4, s8 *, 0x16C) = sub_DllTrialDownload_000003D0();
    M2C_FIELD(temp_r4, s32 *, 0x170) = -1;
    M2C_FIELD(temp_r4, s8 *, 0x174) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x175) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x178) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x80) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x94) = 0;
    var_r1 = 0;
    M2C_FIELD(temp_r4, s32 *, 0x98) = 0;
    var_r0 = 0;
    M2C_FIELD(temp_r4, s32 *, 0x9C) = 0;
    do {
        temp_r1 = var_r1 + 1;
        var_r0 += 2;
        temp_r3 = temp_r4 + (temp_r1 * 4);
        M2C_FIELD((temp_r4 + (var_r1 * 4)), s32 *, 0xE4) = -1;
        var_r1 = temp_r1 + 1;
        M2C_FIELD(temp_r3, s32 *, 0xE4) = -1;
    } while (var_r0 < 0x1E);
    return temp_r4;
}
