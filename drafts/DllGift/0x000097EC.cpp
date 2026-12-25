//@flags: O2
//! DllGift:0x000097EC sub_DllGift_000097EC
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



extern s32 data_005A5700;
extern s32 data_005A5704;
extern s32 data_005A5708;
extern s32 data_005A570C;
extern s32 data_DllGift_00000018;
extern s32 data_DllGift_0000003C;
extern s32 data_DllGift_0000D840;

extern "C" void sub_DllGift_000097EC(void) {
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    M2C_FIELD(&data_DllGift_0000003C, f32 *, 0) = 0.7f;
    M2C_FIELD(&data_DllGift_0000003C, f32 *, 4) = 0.7f;
    M2C_FIELD(((s32 *)((u8 *)(&data_DllGift_0000003C) + 4)), f32 *, 4) = 1.0f;
    M2C_FIELD(&data_DllGift_0000003C, f32 *, 0xC) = 1.0f;
    temp_r0 = (u8 *)((s32 *)((u8 *)(&data_DllGift_0000003C) - 0x3C));
    M2C_FIELD(temp_r0, f32 *, 0) = 0.0f;
    M2C_FIELD(temp_r0, f32 *, 4) = 0.75f;
    M2C_FIELD(temp_r0, f32 *, 8) = 1.45f;
    temp_r0_2 = temp_r0 + 0xC;
    M2C_FIELD(temp_r0, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_r0_2, f32 *, 4) = -0.8f;
    M2C_FIELD(temp_r0_2, f32 *, 8) = 0.95f;
    temp_r0_3 = temp_r0_2 + 0xC;
    M2C_FIELD(temp_r0_2, f32 *, 0xC) = -45.0f;
    M2C_FIELD(temp_r0_3, f32 *, 4) = 30.0f;
    M2C_FIELD((temp_r0_3 + 4), f32 *, 4) = 90.0f;
    M2C_FIELD(&data_DllGift_00000018, f32 *, 0xC) = 0.0f;
    M2C_FIELD(&data_DllGift_00000018, f32 *, 0x10) = 30.0f;
    M2C_FIELD(&data_DllGift_00000018, f32 *, 0x14) = 120.0f;
    temp_r0_4 = (u8 *)((s32 *)((u8 *)(&data_DllGift_00000018) + 0x18));
    M2C_FIELD(&data_DllGift_00000018, f32 *, 0x18) = 45.0f;
    M2C_FIELD(temp_r0_4, f32 *, 4) = 30.0f;
    M2C_FIELD((temp_r0_4 + 4), f32 *, 4) = 90.0f;
    M2C_FIELD(&data_DllGift_0000D840, f32 *, 0) = 0.0f;
    M2C_FIELD(&data_DllGift_0000D840, f32 *, 4) = 0.0f;
    M2C_FIELD(((s32 *)((u8 *)(&data_DllGift_0000D840) + 4)), f32 *, 4) = 1.0f;
    M2C_FIELD(&data_DllGift_0000D840, f32 *, 0xC) = 0.0f;
    M2C_FIELD(&data_DllGift_0000D840, f32 *, 0x10) = 0.0f;
    M2C_FIELD(&data_DllGift_0000D840, f32 *, 0x14) = 0.0f;
    M2C_FIELD(&data_DllGift_0000D840, s32 *, 0x20) = (s32) data_005A5700;
    M2C_FIELD(&data_DllGift_0000D840, s32 *, 0x28) = (s32) data_005A5704;
    M2C_FIELD(&data_DllGift_0000D840, s32 *, 0x2C) = (s32) data_005A5708;
    var_r0 = data_005A570C;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    M2C_FIELD(&data_DllGift_0000D840, s8 *, 0x30) = (s8) var_r0;
}
