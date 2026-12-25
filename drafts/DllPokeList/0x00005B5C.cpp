//@flags: fpreg
//! DllPokeList:0x00005B5C sub_DllPokeList_00005B5C
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012410;
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_0000055C(u16);
extern "C" s32 sub_DllPokeList_00000564(...);
extern "C" s32 sub_DllPokeList_00008378(u8 *);
extern "C" s32 sub_DllPokeList_000083DC(u8 *, s32, int, int);
extern "C" s32 sub_DllPokeList_00008A40(u8 *);
extern "C" s32 sub_DllPokeList_00008C88(u8 *, Unk_DllPokeList_ListParam *);








extern "C" s32 sub_DllPokeList_00005B5C(Unk_DllPokeListVtable_00012A58 *arg0) {
    s32 var_r1;
    f32 temp_s16;
    f32 temp_s17;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r5;
    u16 temp_r0_2;
    u16 temp_r0_4;

    temp_r0 = (*(s32 *)&arg0->m_40);
    if (!(temp_r0 == 0)) {
      if (temp_r0 == 1) goto block_5;
      if (temp_r0 == 2) goto block_26;
      sub_DllPokeList_00000264(0, 0, 0);
      return 1;
    }
    { Unk_DllPokeList_ListParam rec = data_DllPokeList_00012410; sub_DllPokeList_00008C88(((u8 *)arg0), &rec); }
    (*(s32 *)&arg0->m_40) = (s32) ((*(s32 *)&arg0->m_40) + 1);
block_5:
    temp_r0_2 = M2C_FIELD(((u8 *)arg0), u16 *, 0x4C);
    if (!(temp_r0_2 == 0xD0)) {
      if (temp_r0_2 == 0x87) goto block_8;
      goto block_9;
    }
block_8:
    goto block_23;
block_9:
    temp_r5 = M2C_FIELD(((u8 *)arg0), s32 *, 0x1C) + 0x28;
    temp_r0_3 = sub_DllPokeList_00000564(temp_r5, sub_DllPokeList_0000055C(temp_r0_2));
    if (temp_r0_3 == 1) goto block_22;
    if (!(temp_r0_3 != 2)) {
      var_r1 = 0x48;
      goto block_24;
    }
    if (!(temp_r0_3 != 3)) {
      var_r1 = 0xD3;
      goto block_24;
    }
    if (temp_r0_3 == 4) goto block_22;
    if (!(temp_r0_3 != 5)) {
      var_r1 = 0x5F;
      goto block_24;
    }
    temp_r0_4 = M2C_FIELD(((u8 *)arg0), u16 *, 0x4C);
    if (!(temp_r0_4 == 0x87)) {
      if (temp_r0_4 == 0xD0) goto block_20;
      goto block_21;
    }
block_20:
    goto block_23;
block_21:
    sub_DllPokeList_00000264(0, 0, 0);
    goto block_27;
block_22:
    var_r1 = 0x60;
    goto block_24;
block_23:
    var_r1 = 0x82;
block_24:
    sub_DllPokeList_000083DC(((u8 *)arg0), var_r1, 1, 0);
    (*(s32 *)&arg0->m_40) = (s32) ((*(s32 *)&arg0->m_40) + 1);
block_25:
    return 0;
block_26:
    if (sub_DllPokeList_00008378(((u8 *)arg0)) == 0) goto block_25;
block_27:
    {
    s32 zero = 0;
    temp_s16 = data_DllPokeList_00011238.m_0;
    temp_s17 = data_DllPokeList_00011238.m_4;
    sub_DllPokeList_00008A40(((u8 *)arg0));
    M2C_FIELD(((u8 *)arg0), f32 *, 0x38) = temp_s16;
    M2C_FIELD((((u8 *)arg0) + 0x38), f32 *, 4) = temp_s17;
    (*(s32 *)&arg0->m_40) = zero;
    }
    goto block_25;
}
