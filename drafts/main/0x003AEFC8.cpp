//@flags: fpreg
//! 0x003A8A64 sub_main_003A8A64
//! 0x003AEFC8 sub_main_003AEFC8
#include "types.h"
#include "main/Unk_main_flow_003AD7E4_A0.h"
namespace u_main_003A8A64 { // sub_main_003A8A64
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



extern "C" void sub_main_003A8A64(u8 *arg0, u8 *arg1, u8 *arg2) {
    f32 temp_s0;
    f32 temp_s10;
    f32 temp_s11;
    f32 temp_s12;
    f32 temp_s13;
    f32 temp_s14;
    f32 temp_s15;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s3;
    f32 temp_s4;
    f32 temp_s5;
    f32 temp_s6;
    f32 temp_s7;
    f32 temp_s8;
    f32 temp_s9;
    u8 *temp_r2;

    temp_s0 = M2C_FIELD(arg1, f32 *, 0);
    temp_s6 = M2C_FIELD(arg2, f32 *, 0);
    temp_s8 = M2C_FIELD(arg2, f32 *, 4);
    temp_s10 = M2C_FIELD(arg2, f32 *, 8);
    temp_s1 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_s2 = M2C_FIELD(arg1, f32 *, 0x20);
    temp_s4 = M2C_FIELD(arg1, f32 *, 0x14);
    temp_s7 = M2C_FIELD(arg2, f32 *, 0x10);
    temp_s9 = M2C_FIELD(arg2, f32 *, 0x14);
    temp_s11 = M2C_FIELD(arg2, f32 *, 0x18);
    temp_s5 = M2C_FIELD(arg1, f32 *, 0x24);
    temp_s3 = M2C_FIELD(arg1, f32 *, 4);
    temp_r2 = arg2 + 0x20;
    temp_s15 = M2C_FIELD(temp_r2, f32 *, 0);
    temp_s16 = M2C_FIELD(temp_r2, f32 *, 4);
    temp_s17 = M2C_FIELD(temp_r2, f32 *, 8);
    temp_s13 = M2C_FIELD(arg1, f32 *, 0x18);
    temp_s14 = M2C_FIELD(arg1, f32 *, 0x28);
    temp_s12 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((temp_s0 * temp_s6) + (temp_s3 * temp_s7) + (temp_s12 * temp_s15));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((temp_s0 * temp_s8) + (temp_s3 * temp_s9) + (temp_s12 * temp_s16));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((temp_s0 * temp_s10) + (temp_s3 * temp_s11) + (temp_s12 * temp_s17));
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((temp_s1 * temp_s6) + (temp_s4 * temp_s7) + (temp_s13 * temp_s15));
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((temp_s1 * temp_s8) + (temp_s4 * temp_s9) + (temp_s13 * temp_s16));
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((temp_s1 * temp_s10) + (temp_s4 * temp_s11) + (temp_s13 * temp_s17));
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((temp_s2 * temp_s6) + (temp_s5 * temp_s7) + (temp_s14 * temp_s15));
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((temp_s2 * temp_s8) + (temp_s5 * temp_s9) + (temp_s14 * temp_s16));
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((temp_s2 * temp_s10) + (temp_s5 * temp_s11) + (temp_s14 * temp_s17));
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
} // sub_main_003A8A64

namespace u_main_003AEFC8 { // sub_main_003AEFC8

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003A8A64(u8 *, int, u8 *);
extern "C" void sub_main_003AEFC8(Unk_main_flow_003AD7E4_A0 *param_1,u8 *param_2,undefined4 param_3,int param_4)
{
  int xo_r3;
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_4) {
    do {
      sub_main_003A8A64(param_2 + 0x30,param_3,param_2);
      iVar1 = iVar1 + 1;
      param_2 = param_2 + (uint)param_1->m_4c;
    } while (iVar1 < xo_r3);
  }
  return;
}

} // sub_main_003AEFC8
