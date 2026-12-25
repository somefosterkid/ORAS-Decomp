//@flags: fpregO2
//! DllField:0x000E86BC sub_DllField_000E86BC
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
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }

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


extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00002178(s32, u8 *, s32, s32, f32, s32, s32, s32);
extern "C" s32 sub_DllField_00002190(s32, u8 *, s32, s32, f32, s32, s32, s32);
extern "C" s32 sub_DllField_00002220(s32, u8 *, s32, s32, f32, s32, s32, s32);
extern "C" int sub_DllField_00005C78(int, u8 *, int, int, int);
extern "C" int sub_DllField_00005C80(int, u8 *, int, int, int, int, int);
extern "C" int sub_DllField_00005C88(int, u8 *, int, int, int);
//softfp-evidence: 0x000E86BC loads its float argument from the caller stack (vldr s16, [sp, #0x34])
extern "C" __softfp void sub_DllField_000E86BC(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, s32 arg4, f32 arg5) {
    if (!(arg1 == 5)) {
      if (!(arg1 > 5)) {
        if (arg1 == 1) goto block_11;
        if (arg1 == 2) goto block_12;
        if (arg1 == 3) goto block_15;
        if (arg1 != 4) goto block_10;
        goto block_16;
      }
      if (arg1 == 0x11) goto block_11;
      if (arg1 == 0x12) goto block_14;
      if (arg1 == 0x13) goto block_13;
    }
block_10:
    sub_DllField_00000330(0, 0, 0);
    sub_DllField_00002190(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg3, arg4, M2C_FIELD(arg2, f32 *, 0x14), G6_fbits(arg5), 1, 0);
    return;
block_11:
    sub_DllField_00005C78(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg3, arg4, G6_fbits(arg5));
    return;
block_12:
    sub_DllField_00002190(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg3, arg4, M2C_FIELD(arg2, f32 *, 0x14), G6_fbits(arg5), 1, 0);
    return;
block_13:
    sub_DllField_00002178(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg3, arg4, M2C_FIELD(arg2, f32 *, 0x14), G6_fbits(arg5), 1, 0);
    return;
block_14:
    sub_DllField_00002220(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg3, arg4, M2C_FIELD(arg2, f32 *, 0x14), G6_fbits(arg5), 1, 0);
    return;
block_15:
    sub_DllField_00005C80(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg3, arg4, G6_fbits(arg5), 1, 0);
    return;
block_16:
    sub_DllField_00005C88(M2C_FIELD(arg0, s32 *, 0xC), arg2 + 8, arg3, arg4, G6_fbits(arg5));
    return;
}
