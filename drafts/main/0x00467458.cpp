//@flags: fpreg
//! 0x00467458 sub_main_00467458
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


extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_004675E4(...);
extern "C" s32 sub_main_00467900(...);
extern "C" s32 sub_main_00467BF4(u8 *, u16, int);
extern "C" s32 sub_main_004EB490(u8 *, s32);






//! 0x00467458 sub_main_00467458
extern "C" void sub_main_00467458(u8 *arg0, u8 *arg1) {
    s32 temp_r6;
    s8 temp_r1_2;
    u16 temp_r1;
    u16 temp_r3;
    u8 temp_r2;
    u8 temp_ip;

    if (!(M2C_FIELD(arg0, s32 *, 4) == 0x2F120F17)) {
      sub_main_0011F074(0, 0, 0);
    }
    if (M2C_FIELD(arg1, u8 *, 5) == 1) goto block_20;
    temp_r1 = M2C_FIELD(arg1, u16 *, 0);
    if (!(temp_r1 == 0)) {
      if ((u32) temp_r1 <= 0x2D1U) goto block_6;
    }
    sub_main_0014EA9C(0, 0, 0);
    return;
block_6:
    if (!(sub_main_004EB490(arg0, *(u16 *)((u8 *)arg1 + 0x0)) != 0)) {
      sub_main_004675E4(arg0, M2C_FIELD(arg1, u16 *, 0), M2C_FIELD(arg1, u8 *, 3), M2C_FIELD(arg1, s8 *, 4), (s32) M2C_FIELD(arg1, u8 *, 2));
    }
    temp_r6 = M2C_FIELD(arg1, s32 *, 8);
    if (!(((M2C_FIELD(arg1, u16 *, 0) - 0x100) - 0x47) != 0)) {
      if (sub_main_004EB490(arg0, *(u16 *)((u8 *)arg1 + 0x0)) != 0) goto block_11;
      M2C_FIELD(arg0, s32 *, 0x684) = temp_r6;
    }
block_11:
    temp_r3 = M2C_FIELD(arg1, u16 *, 0);
    temp_r2 = M2C_FIELD(arg1, u8 *, 3);
    temp_r1_2 = M2C_FIELD(arg1, s8 *, 4);
    temp_ip = M2C_FIELD(arg1, u8 *, 2);
    if (!(temp_r3 != 0x19)) {
      if (temp_ip != 0) goto block_19;
    }
    if (temp_r2 == 0) goto block_17;
    if (temp_r2 == 1) goto block_21;
    if (temp_r1_2 == 0) goto block_18;
block_16:
    sub_main_00467BF4(arg0, temp_r3, 2);
    goto block_19;
block_17:
    if (temp_r1_2 != 0) goto block_16;
block_18:
    sub_main_00467BF4(arg0, temp_r3, 0);
block_19:
    sub_main_00467900(arg0, M2C_FIELD(arg1, u16 *, 0), M2C_FIELD(arg1, u8 *, 3), M2C_FIELD(arg1, s8 *, 4), (s32) M2C_FIELD(arg1, u8 *, 2));
block_20:
    return;
block_21:
    if (!(temp_r1_2 == 0)) {
      sub_main_00467BF4(arg0, temp_r3, 3);
      goto block_19;
    }
    sub_main_00467BF4(arg0, temp_r3, 1);
    goto block_19;
}
