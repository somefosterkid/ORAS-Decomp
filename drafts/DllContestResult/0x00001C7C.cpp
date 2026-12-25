//! DllContestResult:0x00001C7C sub_DllContestResult_00001C7C
#include "types.h"
#include "DllContestResult/Unk_DllContestResultVtable_0000472C.h"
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


extern "C" s32 sub_DllContestResult_000002D8(u8 *, int);
extern "C" s32 sub_DllContestResult_000002E0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllContestResult_000002E8(u8 *);
extern "C" s32 sub_DllContestResult_000002F0(s32, int, int);
extern "C" s32 sub_DllContestResult_000002F8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllContestResult_00000300(u8 *, int);
extern "C" s32 sub_DllContestResult_00001B90(u8 *);







extern "C" void sub_DllContestResult_00001C7C(Unk_DllContestResultVtable_0000472C *arg0) {
    s32 temp_r5_2;
    u32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;
    int kHeld1 = 1;

    temp_r0 = M2C_FIELD(((u8 *)arg0), u8 **, 4);
    temp_r1 = arg0->m_8;
    temp_r6 = M2C_FIELD(temp_r0, u8 **, 0x1C);
    temp_r5 = M2C_FIELD((temp_r0 + 0x1C), u8 **, 0x10);
    switch (temp_r1) {
    case 0: goto sw0_0;
    case 1: goto sw0_1;
    case 2: goto sw0_2;
    case 3: goto sw0_3;
    case 4: goto sw0_4;
    default: goto block_2;
    }
block_2:
    return;
sw0_0:
    if (!(M2C_FIELD(temp_r5, s32 *, 0x30) != 2)) {
      M2C_FIELD(temp_r5, s32 *, 0x28) = 0;
      M2C_FIELD(temp_r5, s32 *, 0x30) = 0;
      goto block_11;
    }
    goto block_15;
block_11:
    arg0->m_8 = (u32) (arg0->m_8 + 1);
    return;
sw0_1:
    if (sub_DllContestResult_00001B90(temp_r5) == 0) goto block_2;
    M2C_FIELD(temp_r6, s8 *, 0x6CC) = 0;
    M2C_FIELD(temp_r6, s8 *, 0x6CD) = kHeld1;
    M2C_FIELD(temp_r6, s8 *, 0x6CE) = 2;
    M2C_FIELD(temp_r6, s8 *, 0x6CF) = 3;
    sub_DllContestResult_000002D8(temp_r6, 0x3CD);
    if (!(M2C_FIELD(temp_r5, s32 *, 0x30) != 2)) {
      M2C_FIELD(temp_r5, s32 *, 0x28) = 0;
      M2C_FIELD((temp_r5 + 0x28), s32 *, 8) = kHeld1;
      goto block_11;
    }
block_15:
    sub_DllContestResult_000002E0(0, 0, 0);
    goto block_11;
sw0_2:
    if (!(sub_DllContestResult_000002E8(temp_r6) == 0)) {
      sub_DllContestResult_000002F0(M2C_FIELD(temp_r5, s32 *, 0x14), 0x2BE, kHeld1);
      sub_DllContestResult_000002F8(M2C_FIELD(temp_r5, void **, 0x20), kHeld1, 0);
      arg0->m_8 = (u32) (arg0->m_8 + 1);
      goto block_20;
  sw0_3:
      if (M2C_FIELD(temp_r5, u8 *, 0x2D) == 0) goto block_20;
      { s8 *at_8 = &M2C_FIELD(temp_r6, s8 *, 0x740); *at_8 = kHeld1; }
      arg0->m_8 = (u32) (arg0->m_8 + 1);
    }
block_20:
    sub_DllContestResult_00001B90(temp_r5);
    sub_DllContestResult_00000300(temp_r6, 0);
    return;
sw0_4:
    temp_r5_2 = sub_DllContestResult_00001B90(temp_r5);
    s32 temp_r5_2_l = temp_r5_2;
    if (!(!(sub_DllContestResult_00000300(temp_r6, 0) & temp_r5_2_l))) {
      (*(s8 *)&arg0->m_c) = 3;
      arg0->m_8 = 0U;
    }
    return;
}
