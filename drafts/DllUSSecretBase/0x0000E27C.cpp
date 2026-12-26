//@flags: fpregO2
//! DllUSSecretBase:0x0000E27C sub_DllUSSecretBase_0000E27C
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllUSSecretBase_00000270(...);
extern "C" u8 *sub_DllUSSecretBase_00000890(...);


extern s32 data_DllUSSecretBase_00013384;
extern s32 data_DllUSSecretBase_0001339C;

extern "C" u8 *sub_DllUSSecretBase_0000E27C(u8 *arg0, s32 arg1) {
    s32 sp0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r5;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllUSSecretBase_0001339C;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    temp_r0 = (u8 *) (sub_DllUSSecretBase_00000270(arg0 + 0x20 + 4) - 0x24);
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
    temp_r0_2 = sub_DllUSSecretBase_00000890(temp_r0 + 0x4C + 0xC);
    temp_r4 = temp_r0_2 - 0x58;
    temp_r5 = temp_r0_2 + 4;
    M2C_FIELD(temp_r5, s32 **, 0) = &data_DllUSSecretBase_00013384;
    M2C_FIELD(&sp0, Vec3 *, 0) = Vec3Init(0.0f, 0.0f, 0.0f);
    M2C_FIELD(temp_r5, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 8);
    M2C_FIELD(temp_r5, M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 0);
    M2C_FIELD((temp_r5 + 4), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 4);
    M2C_FIELD(&sp0, Vec3 *, 0) = Vec3Init(0.0f, 0.0f, 1.0f);
    M2C_FIELD(temp_r5, M2C_UNK32 *, 0x18) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 8);
    M2C_UNK32 held1 = M2C_FIELD(&sp0, M2C_UNK32 *, 0);
    M2C_FIELD(temp_r5, M2C_UNK32 *, 0x10) = (M2C_UNK32) held1;
    M2C_FIELD((temp_r5 + 0x10), M2C_UNK32 *, 4) = (M2C_UNK32) M2C_FIELD(&sp0, M2C_UNK32 *, 4);
    M2C_FIELD(temp_r4, s32 *, 0x1BC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C0) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C4) = arg1;
    M2C_FIELD(temp_r4, s32 *, 0x78) = 0;
    return temp_r4;
}
