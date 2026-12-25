//! DllSparring:0x00013D24 sub_DllSparring_00013D24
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


extern "C" s32 sub_DllSparring_00000908(int);

extern s32 data_DllSparring_000181BC;
extern s32 data_DllSparring_000181DC;

extern "C" void sub_DllSparring_00013D24(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 *temp_r0;
    s32 var_r0;
    u16 temp_r1;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    if (!(M2C_FIELD(arg0, s32 *, 0xA4) == M2C_FIELD(arg2, u16 *, 2))) {
        M2C_FIELD(arg0, u8 *, 0xC4) = 0U;
    }
    temp_r1 = M2C_FIELD(arg2, u16 *, 2);
    switch (temp_r1) {
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
            break;
    }
    u8 const &c0 = 1U;
    M2C_FIELD(arg0, u8 *, 0xC4) = c0;
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(arg2, s32 *, 4);
    var_r0 = M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC0) = var_r0;
        break;
    case 2:
    if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
            break;
    }
    M2C_FIELD(arg0, u8 *, 0xC4) = 1U;
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    temp_r0 = (s32 *)((u8 *)(&data_DllSparring_000181BC) + (sub_DllSparring_00000908(8) * 4));
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) *temp_r0;
    var_r0 = *temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC0) = var_r0;
        break;
    case 3:
    if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
            break;
    }
    M2C_FIELD(arg0, u8 *, 0xC4) = 1U;
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(arg2, s32 *, 4);
        break;
    case 4:
        if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
            break;
        }
    M2C_FIELD(arg0, u8 *, 0xC4) = 1U;
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) *((s32 *)((u8 *)(&data_DllSparring_000181DC) + (sub_DllSparring_00000908(8) * 4)));
        break;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(arg2, u16 *, 2);
    return;
}
