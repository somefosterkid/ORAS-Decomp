//@flags: fpreg
//! DllField:0x000CCE78 sub_DllField_000CCE78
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


extern "C" s8 sub_DllField_00001308(void* p);
extern "C" s32 sub_DllField_00004EA0(void* p);
extern "C" s32 sub_DllField_0006D1EC(...);



extern s32 data_DllField_000FAB48;

static inline void TwinHeld(u8 * arg0, int kHeld, u32 var_r4)
{
    do {
    sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD((((s32 *)((u8 *)&data_DllField_000FAB48 + (var_r4 * 4)))), s32 *, 0), kHeld);
    var_r4 += 1;
    } while (var_r4 < 4U);
}

extern "C" s32 sub_DllField_000CCE78(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s8 temp_r0;
    u32 var_r4;
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r6 = M2C_FIELD(temp_r4, s32 *, 0x140);
    temp_r0 = sub_DllField_00001308(M2C_FIELD(temp_r4, void **, 0xC0));
    M2C_FIELD(temp_r4, s8 *, 0x148) = temp_r0;
    if (!(temp_r0 == 0)) {
      if (temp_r0 == 1) goto block_16;
      if (temp_r0 == 2) goto block_4;
      if (temp_r0 == 3) goto block_16;
    }
block_4:
    var_r0_2 = 0x1F;
block_5:
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x13C);
    M2C_FIELD(temp_r4, s32 *, 0x138) = var_r0_2;
    if (temp_r1 == 0) goto block_17;
    if (!(temp_r1 != 3)) {
      var_r0_3 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x1000;
      goto block_13;
    }
    if (!(temp_r1 == 4)) {
      var_r0 = 0;
      goto block_15;
    }
    var_r4 = 0;
    TwinHeld(arg0, 0, var_r4);
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    { s32 rc = M2C_FIELD(arg0, s32 *, 0xB4) | 0x2000; var_r0_3 = rc; }
block_13:
    M2C_FIELD(arg0, s32 *, 0xB4) = var_r0_3;
block_14:
    var_r0 = 1;
block_15:
    return var_r0;
block_16:
    { s32 rc = sub_DllField_00004EA0(M2C_FIELD(temp_r4, void **, 0xC0)); var_r0_2 = rc; }
    goto block_5;
block_17:
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) | 0x4000);
    M2C_FIELD((arg0 + 0xB4), s32 *, 8) = temp_r6;
    goto block_14;
}
