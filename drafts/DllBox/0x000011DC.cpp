//@flags: fpregO2
//! DllBox:0x000011DC sub_DllBox_000011DC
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


extern "C" s32 sub_DllBox_00000188(s32, int);
extern "C" s32 sub_DllBox_00000190(s32, int);
extern "C" s32 sub_DllBox_000001E8(s32);
extern "C" s32 sub_DllBox_000001F0(s32, s32);
extern "C" s32 sub_DllBox_00011A14(s32, int, u8 *, int, int);
extern "C" s32 sub_DllBox_00012CCC(u8 *, int);
extern "C" s32 sub_DllBox_000132B4(u8 *, s32, s16, u8);







extern "C" s32 sub_DllBox_000011DC(u8 *arg0) {
    s16 temp_r7;
    s32 temp_r1;
    s32 temp_sb;
    u32 var_r1;
    u8 temp_r6;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_c;
    u8 *temp_r8;

    temp_r0 = arg0 + 4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    temp_r4_c = temp_r4;
    temp_r7 = M2C_FIELD(temp_r0, s16 *, 0x20);
    temp_r6 = M2C_FIELD(temp_r0, u8 *, 0x1E);
    temp_sb = M2C_FIELD(temp_r4_c, s32 *, 0x520);
    temp_r8 = temp_r4_c + 0x400 + 0x104;
    sub_DllBox_000132B4(temp_r8, temp_sb, temp_r7, temp_r6);
    if (!(sub_DllBox_00000188(temp_sb, 2) == 0)) {
      var_r1 = 1;
      goto block_13;
    }
    temp_r1 = (sub_DllBox_000001E8(temp_sb) - 0x200) - 0x86;
    if (!(temp_r1 != 0)) {
      if (sub_DllBox_000001F0(temp_sb, temp_r1) == 0) goto block_5;
      var_r1 = 2;
      goto block_13;
    }
block_5:
    if (!((u32) temp_r6 < 0x1EU)) {
      if (!(sub_DllBox_00012CCC(temp_r8, 1 << (temp_r6 - 0x1E)) != 0)) {
        var_r1 = 3;
        goto block_13;
      }
      goto block_12;
    }
    if (!(temp_r7 != 0xFF)) {
      if (sub_DllBox_00000190(M2C_FIELD(temp_r8, s32 *, 8), 3) == 0) goto block_12;
      var_r1 = 4;
      goto block_13;
    }
block_12:
    var_r1 = 0;
block_13:
    switch (var_r1) {
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    case 0: goto sw0_0;
    default: goto block_15;
    }
block_15:
    goto block_25;
sw0_1:
    sub_DllBox_00011A14(M2C_FIELD(temp_r4_c, s32 *, 0), 0x12, arg0 + 0x54, 0, 0);
    return 0;
sw0_2:
    sub_DllBox_00011A14(M2C_FIELD(temp_r4_c, s32 *, 0), 0x15, arg0 + 0x54, 0, 0);
    return 0;
sw0_3:
    sub_DllBox_00011A14(M2C_FIELD(temp_r4_c, s32 *, 0), 0x13, arg0 + 0x54, 0, 0);
    return 0;
sw0_4:
    sub_DllBox_00011A14(M2C_FIELD(temp_r4_c, s32 *, 0), 0x14, arg0 + 0x54, 0, 0);
    return 0;
sw0_0:
block_25:
    return 1;
}
