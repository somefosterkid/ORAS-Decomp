//@flags: fpreg
//! DllTownmap:0x0000A1D4 sub_DllTownmap_0000A1D4
//! DllTownmap:0x00006A9C sub_DllTownmap_00006A9C
#include "types.h"
namespace u_DllTownmap_0000A1D4 { // sub_DllTownmap_0000A1D4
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



extern "C" void sub_DllTownmap_0000A1D4(u8 *arg0) {
    u8 *arg0_c = arg0;
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s2;
    f32 temp_s3;
    f32 temp_s4;
    f32 temp_s4_2;
    f32 temp_s5;
    f32 temp_s5_2;
    f32 fx;
    f32 fy;
    f32 k84;
    f32 k88;
    f32 kb0;

    temp_s1 = M2C_FIELD(arg0_c, f32 *, 0x9C);
    temp_s5 = M2C_FIELD(arg0_c, f32 *, 0xA0);
    temp_s4 = M2C_FIELD(arg0_c, f32 *, 0xA4);
    M2C_FIELD(arg0_c, s32 *, 0xC0) = 0xA;
    M2C_FIELD(arg0_c, f32 *, 0xD0) = temp_s1;
    M2C_FIELD(arg0_c, f32 *, 0xD4) = temp_s5;
    M2C_FIELD(arg0_c, f32 *, 0xD8) = temp_s4;
    temp_s0 = M2C_FIELD(arg0_c, f32 *, 0xB4);
    k84 = M2C_FIELD(arg0_c, f32 *, 0x84);
    k88 = M2C_FIELD(arg0_c, f32 *, 0x88);
    kb0 = M2C_FIELD(arg0_c, f32 *, 0xB0);
    temp_s2 = M2C_FIELD(arg0_c, f32 *, 0xA8);
    temp_s3 = M2C_FIELD((arg0_c + 0xA8), f32 *, 4);
    { f32 *rt_3 = &M2C_FIELD(arg0_c, f32 *, 0xc4); rt_3[0] = temp_s1; rt_3[1] = temp_s5; }
    temp_s5_2 = temp_s0 - 1.0f;
    M2C_FIELD(arg0_c, f32 *, 0xCC) = temp_s4;
    M2C_FIELD(arg0_c, f32 *, 0xE4) = kb0;
    M2C_FIELD(arg0_c, f32 *, 0xDC) = temp_s2;
    M2C_FIELD((arg0_c + 0xDC), f32 *, 4) = temp_s3;
    temp_s1_2 = temp_s1 + (k84 * temp_s5_2);
    temp_s4_2 = M2C_FIELD(arg0_c, f32 *, 0xC8) + (k88 * temp_s5_2);
    M2C_FIELD(arg0_c, f32 *, 0xC4) = temp_s1_2;
    M2C_FIELD(arg0_c, f32 *, 0xC8) = temp_s4_2;
    fx = (temp_s1_2 - temp_s2) / temp_s0;
    fy = (temp_s4_2 - temp_s3) / temp_s0;
    M2C_FIELD(arg0_c, f32 *, 0xC4) = fx;
    M2C_FIELD((arg0_c + 0xC4), f32 *, 4) = fy;
}
#undef M2C_FIELD
#undef M2C_BITWISE
#undef M2C_LWL
#undef M2C_FIRST3BYTES
#undef M2C_UNALIGNED32
#undef M2C_ERROR
#undef M2C_TRAP_IF
#undef M2C_BREAK
#undef M2C_SYNC
#undef M2C_DCACHE_CLEAN
#undef M2C_DCACHE_INVALIDATE
#undef M2C_DCACHE_CLEAN_INVALIDATE
#undef M2C_DCACHE_BLOCK_SETZERO
#undef M2C_DCACHE_BLOCK_SETZERO_LOCKED
#undef M2C_ICACHE_INVALIDATE
#undef M2C_PREFETCH
#undef M2C_PREFETCH_STORE
#undef GLUE_F64
#undef MULT_HI
#undef MULTU_HI
#undef DMULT_HI
#undef DMULTU_HI
#undef CLZ
#undef REVERSE_BITS
#undef ROTATE_RIGHT
#undef ARM_RRX
#undef BSWAP32
#undef BSWAP16
#undef BSWAP16X2
#undef M2C_CARRY
#undef M2C_OVERFLOW
#undef M2C_MEMCPY_ALIGNED
#undef M2C_MEMCPY_UNALIGNED
#undef M2C_STRUCT_COPY
#undef M2C_LOAD_SR
#undef M2C_LOAD_GBR
#undef M2C_LOAD_VBR
#undef M2C_STORE_SR
#undef M2C_STORE_GBR
#undef M2C_STORE_VBR
#undef M2C_CMP_STR
#undef M2C_TAS_B
} // sub_DllTownmap_0000A1D4

namespace u_DllTownmap_00006A9C { // sub_DllTownmap_00006A9C

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

struct TownmapSink {
  virtual void Set(f32 v);
};

struct Townmap {
  u8 m_pad00[0xb4];
  f32 m_b4;
  f32 m_b8;
  u8 m_padbc[0xe8 - 0xbc];
  TownmapSink *m_e8;
  u8 m_padec[4];
  u8 m_f0;
  u8 m_padf1[0xfc - 0xf1];
  u8 m_fc;
};

extern "C" void sub_DllTownmap_0000A1D4(Townmap *self, f32 v);

extern "C" void sub_DllTownmap_00006A9C(Townmap *self)
{
  if (self->m_f0 != 0) {
    f32 v;
    if (self->m_b4 == 1.0f) {
      v = 2.0f;
      sub_DllTownmap_0000A1D4(self, v);
      self->m_b8 = v;
      self->m_fc = 1;
    }
    else {
      v = 1.0f;
      sub_DllTownmap_0000A1D4(self, v);
      self->m_b8 = v;
      self->m_fc = 1;
    }
    if (self->m_e8 != 0) {
      self->m_e8->Set(v);
      return;
    }
  }
  return;
}
} // sub_DllTownmap_00006A9C
