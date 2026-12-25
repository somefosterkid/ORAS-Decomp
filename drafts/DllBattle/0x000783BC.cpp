//! DllBattle:0x000783BC sub_DllBattle_000783BC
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


extern "C" s32 sub_DllBattle_00000240(int, int, int, int);
extern "C" s32 sub_DllBattle_0005BC04(...);
extern "C" s32 sub_DllBattle_0005DAB4(...);



extern s32 data_DllBattle_00109364;

template <class T_> static __forceinline void g6_se0(T_ p_, int id_, int c_, int b_) {
    if (!(M2C_FIELD(M2C_FIELD(p_, u8 **, 0), s32 (**)(u8 *), 0xE0)(p_) != 0)) sub_DllBattle_00000240(id_, 0, b_, c_);
}
//! DllBattle:0x000783BC sub_DllBattle_000783BC
extern "C" void sub_DllBattle_000783BC(u8 *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;
    s32 var_r0_2;
    u8 temp_r5_3;
    u8 ***temp_r6;
    u8 ***temp_r6_2;

    s32 k = 0x1147;
    if (M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) != k) {
      M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = k;
    }
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    temp_r6 = M2C_FIELD(arg0, u8 ****, 0x190);
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x148)(arg0, arg1);
    if (!(M2C_FIELD(**temp_r6, s32 (**)(...), 0x64)(*temp_r6) == 4)) {
      var_r0 = temp_r5 & 1;
      goto block_5;
    }
    goto block_12;
block_5:
    if (M2C_FIELD(((u8 *)temp_r6 + var_r0), u8 *, 0x57D) == 0) goto block_16;
    temp_r6_2 = M2C_FIELD(arg0, u8 ****, 0x190);
    temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x148)(arg0, arg1);
    if (!(M2C_FIELD(**temp_r6_2, s32 (**)(...), 0x64)(*temp_r6_2) == 4)) {
      var_r0_2 = temp_r5_2 & 1;
      goto block_9;
    }
    goto block_19;
block_9:
    temp_r5_3 = M2C_FIELD(((u8 *)temp_r6_2 + var_r0_2), u8 *, 0x57F);
    if (temp_r5_3 == M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x148)(arg0, arg1)) {
      u8* a_19 = arg0;
      M2C_FIELD(a_19, s32 *, 0x6BC) = 0xFF;
      goto block_18;
    }
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0x64;
    sub_DllBattle_0005DAB4(M2C_FIELD(arg0, u8 ****, 0x190), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x148)(arg0, arg1));
    goto block_18;
block_12:
    if (!(temp_r5 == 0)) {
      var_r0 = 1;
      goto block_15;
    }
    var_r0 = 0;
block_15:
    goto block_5;
block_16:
    sub_DllBattle_0005BC04(M2C_FIELD(arg0, u8 ****, 0x190), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0x148)(arg0, arg1));
    g6_se0(arg0, 0xD025C, 0, -1);
block_18:
    M2C_FIELD(arg0, u8 *, 0x6B4) = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x6B6) = 0x2D8;
    return;
block_19:
    if (!(temp_r5_2 == 0)) {
      var_r0_2 = 1;
      goto block_22;
    }
    var_r0_2 = 0;
block_22:
    goto block_9;
}
