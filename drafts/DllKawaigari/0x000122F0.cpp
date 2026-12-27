//@flags: O2
//! DllKawaigari:0x000122F0 sub_DllKawaigari_000122F0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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



extern s32 data_DllKawaigari_00000000;
extern s32 data_DllKawaigari_00000024;
extern s32 data_DllKawaigari_00000C7C;
extern s32 data_DllKawaigari_00005144;
extern s32 data_DllKawaigari_00005F5E;
extern s32 data_DllKawaigari_00006D78;
extern s32 data_DllKawaigari_00007B92;
extern s32 data_DllKawaigari_000089AC;
extern s32 data_DllKawaigari_000097C6;
extern s32 data_DllKawaigari_000E8694;

static inline void Part_ub_DllKawaigari_000122F0(int kHeld0, int kHeld5F) {
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r1_6;
    M2C_FIELD(&data_DllKawaigari_00000C7C, s32 **, 0) = &data_DllKawaigari_00007B92;
    M2C_FIELD(&data_DllKawaigari_00000C7C, s32 *, 4) = kHeld5F;
    { s32 *at_2 = &M2C_FIELD(&data_DllKawaigari_00000C7C, s32 *, 0x1C); *at_2 = 0x26; }
    M2C_FIELD(&data_DllKawaigari_00000C7C, s32 *, 0x14) = kHeld0;
    M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_00000C7C) + 0x14)), s32 *, 4) = kHeld5F;
    temp_r1_4 = (u8 *)((s32 *)((u8 *)(&data_DllKawaigari_00000C7C) + 0x24));
    temp_r1_5 = temp_r1_4 + 0x24;
    M2C_FIELD(temp_r1_4, s32 *, 0x10) = kHeld0;
    M2C_FIELD(temp_r1_4, s32 *, 0xC) = 0xFF;
    M2C_FIELD(temp_r1_4, s32 *, 8) = 0x26;
    M2C_FIELD(&data_DllKawaigari_00000C7C, s32 **, 0x24) = &data_DllKawaigari_000089AC;
    M2C_FIELD(temp_r1_4, s32 *, 4) = kHeld5F;
    M2C_FIELD(temp_r1_4, s32 *, 0x1C) = 0x26;
    M2C_FIELD(temp_r1_4, s32 *, 0x14) = kHeld0;
    M2C_FIELD((temp_r1_4 + 0x14), s32 *, 4) = kHeld5F;
    M2C_FIELD(temp_r1_5, s32 *, 0x10) = kHeld0;
    M2C_FIELD(temp_r1_5, s32 *, 0xC) = 0xFF;
    M2C_FIELD(temp_r1_4, s32 **, 0x24) = &data_DllKawaigari_000097C6;
    temp_r1_6 = temp_r1_5 + 0x14;
    M2C_FIELD(temp_r1_5, s32 *, 4) = kHeld5F;
    M2C_FIELD((temp_r1_5 + 4), s32 *, 4) = 0x26;
    M2C_FIELD(temp_r1_5, s32 *, 0x14) = kHeld0;
    M2C_FIELD(temp_r1_6, s32 *, 4) = kHeld5F;
    M2C_FIELD(temp_r1_6, s32 *, 8) = 0x26;
    data_DllKawaigari_000E8694 = kHeld0;
}
extern "C" void sub_DllKawaigari_000122F0(void) {
    s32 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r1_6;
    M2C_FIELD(&data_DllKawaigari_00000000, s32 **, 0) = &data_DllKawaigari_00005144;
    int kHeld0 = 0;
    M2C_FIELD(&data_DllKawaigari_00000000, s32 *, 0x10) = kHeld0;
    int kHeldFF = 0xFF;
    M2C_FIELD(&data_DllKawaigari_00000000, s32 *, 0xC) = kHeldFF;
    temp_r1 = (s32 *)((u8 *)(&data_DllKawaigari_00000000) + 0x14);
    int kHeld5F = 0x5F;
    M2C_FIELD(&data_DllKawaigari_00000000, s32 *, 4) = kHeld5F;
    M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_00000000) + 4)), s32 *, 4) = 0x26;
    M2C_FIELD(&data_DllKawaigari_00000000, s32 *, 0x14) = kHeld0;
    M2C_FIELD(temp_r1, s32 *, 4) = kHeld5F;
    M2C_FIELD(temp_r1, s32 *, 8) = 0x26;
    M2C_FIELD(&data_DllKawaigari_00000024, s32 *, 0x10) = kHeld0;
    M2C_FIELD(&data_DllKawaigari_00000024, s32 *, 0xC) = 0xFF;
    { s32 *at = &M2C_FIELD(&data_DllKawaigari_00000024, s32 *, 8); *at  = 0x26;
     }M2C_FIELD(&data_DllKawaigari_00000024, s32 **, 0) = &data_DllKawaigari_00005F5E;
    M2C_FIELD(&data_DllKawaigari_00000024, s32 *, 4) = kHeld5F;
    { s32 *at_2 = &M2C_FIELD(&data_DllKawaigari_00000024, s32 *, 0x1C); *at_2  = 0x26;
     }M2C_FIELD(&data_DllKawaigari_00000024, s32 *, 0x14) = kHeld0;
    M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_00000024) + 0x14)), s32 *, 4) = kHeld5F;
    temp_r1_2 = (u8 *)((s32 *)((u8 *)(&data_DllKawaigari_00000024) + 0x24));
    M2C_FIELD(temp_r1_2, s32 *, 0x10) = kHeld0;
    M2C_FIELD(temp_r1_2, s32 *, 0xC) = 0xFF;
    temp_r1_3 = temp_r1_2 + 0x14;
    M2C_FIELD(&data_DllKawaigari_00000024, s32 **, 0x24) = &data_DllKawaigari_00006D78;
    M2C_FIELD(temp_r1_2, s32 *, 4) = kHeld5F;
    M2C_FIELD((temp_r1_2 + 4), s32 *, 4) = 0x26;
    u8 *temp_r1_2_14 = temp_r1_2 + 0x14;
    M2C_FIELD(temp_r1_2_14, s32 *, 0x0) = kHeld0;
    M2C_FIELD(temp_r1_3, s32 *, 4) = kHeld5F;
    M2C_FIELD(temp_r1_3, s32 *, 8) = 0x26;
    M2C_FIELD(&data_DllKawaigari_00000C7C, s32 *, 0x10) = kHeld0;
    M2C_FIELD(&data_DllKawaigari_00000C7C, s32 *, 0xC) = 0xFF;
    { s32 *at_3 = &M2C_FIELD(&data_DllKawaigari_00000C7C, s32 *, 8); *at_3  = 0x26;
     }Part_ub_DllKawaigari_000122F0(kHeld0, kHeld5F);
}
