//@flags: fpreg
//! DllBattle:0x0001787C sub_DllBattle_0001787C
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


extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_00000760(void);
extern "C" s32 sub_DllBattle_00000768(s32, s32);
extern "C" s32 sub_DllBattle_00072D10(u8 *, u8);
extern "C" s32 sub_DllBattle_00072DC0(...);
extern "C" s32 sub_DllBattle_00072F84(u8 *, u8 *, void *);
extern "C" s32 sub_DllBattle_00076784(u8 *, int);







//! DllBattle:0x0001787C sub_DllBattle_0001787C
extern "C" s32 sub_DllBattle_0001787C(u8 * arg0, u32 * arg1) {
    void *temp_r7;
    s32 temp_r8;
    s32 var_r0;
    u32 temp_r0;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;

    temp_r5 = M2C_FIELD(arg0, u8 **, 0x10);
    temp_r0 = *arg1;
    if (!(M2C_FIELD(temp_r5, u8 *, 0x4B) == 1)) {
      if (temp_r0 == 0) goto block_10;
      if (temp_r0 == 1) goto block_13;
      if (temp_r0 == 2) goto block_14;
      if (temp_r0 == 3) goto block_16;
      goto block_18;
    }
    if (temp_r0 >= 4U) goto block_18;
    if (!(sub_DllBattle_00076784(arg0, (u8) temp_r0) == 0)) {
      sub_DllBattle_00072D10(arg0, (u8) *arg1);
    }
block_9:
    *arg1 += 1;
    return 0;
block_10:
    temp_r7 = M2C_FIELD(arg0, void **, 0);
    temp_r5_2 = arg0 + 0x800;
    temp_r5_3 = temp_r5_2 + 0x38;
    s32 m7c = M2C_FIELD(arg0, s32 *, 0x7C);
    var_r0 = sub_DllBattle_000001E8(0x180, temp_r7);
    if (!(var_r0 == 0)) {
      var_r0 = sub_DllBattle_00000760();
    }
    M2C_FIELD(temp_r5_3, s32 *, 0) = var_r0;
    sub_DllBattle_00000768(var_r0, m7c);
    *(s64 *)(temp_r5_3 + 0x28) = 0;
    sub_DllBattle_00072F84(arg0, temp_r5_3, temp_r7);
    goto block_9;
block_13:
    sub_DllBattle_00072DC0(arg0, arg0 + 0x870, M2C_FIELD(temp_r5, s32 *, 0x70));
    goto block_9;
block_14:
    if (sub_DllBattle_00076784(arg0, 2U) == 0) goto block_9;
    sub_DllBattle_00072DC0(arg0, arg0 + 0x800 + 0xA8, M2C_FIELD(temp_r5, s32 *, 0x74));
    goto block_9;
block_16:
    if (sub_DllBattle_00076784(arg0, 3U) == 0) goto block_9;
    sub_DllBattle_00072DC0(arg0, arg0 + 0x8E0, M2C_FIELD(temp_r5, s32 *, 0x78));
    goto block_9;
block_18:
    return 1;
}
