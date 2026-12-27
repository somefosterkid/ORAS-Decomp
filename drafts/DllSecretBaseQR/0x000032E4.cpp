//@flags: fpreg
//! DllSecretBaseQR:0x000032E4 sub_DllSecretBaseQR_000032E4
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


extern "C" s32 sub_DllSecretBaseQR_00000278(u8 *, s32);
extern "C" u8 *sub_DllSecretBaseQR_00000538(s32);
extern "C" s32 sub_DllSecretBaseQR_00000540(u8 *);
extern "C" s32 sub_DllSecretBaseQR_00000548(void* p, u32 n);




extern s32 data_DllSecretBaseQR_000054D8;

extern "C" u8 *sub_DllSecretBaseQR_000032E4(s32 arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r4;
    temp_r0 = sub_DllSecretBaseQR_00000538(arg0);
    temp_r2 = (u8 *)((s32 *)((u8 *)(&data_DllSecretBaseQR_000054D8) + 0x48));
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllSecretBaseQR_000054D8;
    M2C_FIELD(temp_r0, u8 **, 0x20) = temp_r2;
    M2C_FIELD(temp_r0, u8 **, 0x24) = (u8 *) (temp_r2 + 0x24);
    temp_r4 = (u8 *) (sub_DllSecretBaseQR_00000540(temp_r0 + 0x28) - 0x28);
    M2C_FIELD(temp_r4, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r4, u8 **, 0x44) = arg1;
    M2C_FIELD((temp_r4 + 0x44), s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x4C) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x4D) = 1;
    {
        s32 *at_8 = &M2C_FIELD(temp_r4, s32 *, 0x50);
        *at_8 = 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x58) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x59) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xB8) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xB9) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xBA) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xBB) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xBC) = 0;
    u8 * h0 = temp_r4;
    M2C_FIELD(h0, s32 *, 0xC0) = 2;
    M2C_FIELD(temp_r4, s32 *, 0xC4) = -1;
    temp_r2_2 = temp_r4 + 0xD0;
    M2C_FIELD(temp_r4, s32 *, 0xD0) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xC8) = 0;
    u8 * temp_r2_2_in = temp_r2_2;
    M2C_FIELD(temp_r2_2_in, s32 *, 4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xD8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xDC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xE0) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xE4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xE5) = 0;
    M2C_FIELD(temp_r4, s8 *, 0xE6) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xE8) = 0xFF;
    M2C_FIELD(temp_r4, s8 *, 0xEC) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x16E) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x16F) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x170) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x171) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x174) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x1A4) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x1A6) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1A8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1AC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1D0) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x1D4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x1D5) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x1D6) = 0;
    sub_DllSecretBaseQR_00000278(temp_r4 + 0x5C, 0x5C);
    sub_DllSecretBaseQR_00000548(temp_r4 + 0xEE, 0x80);
    M2C_FIELD(temp_r4, s32 *, 0x17C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x180) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x184) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x188) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x190) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x194) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x198) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1A0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1B0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1B4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1B8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1BC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C4) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1CC) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x44), s8 *, 0) = 0;
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x44), s8 *, 1) = 0;
    return temp_r4;
}
