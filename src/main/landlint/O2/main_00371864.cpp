//@flags: O2
//! 0x00371864 sub_main_00371864
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_small_00353EDC.h"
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


extern "C" Unk_main_Globals006173F0 data_006173F0;

#include "main/Unk_main_struct_0012A10C.h"
typedef int code(...);
#include "types.h"
#include "main/Unk_main_struct_0012A10C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" // kept for its caller
void sub_main_0012A10C(Unk_main_struct_0012A10C *param_1, int param_2) {
  int param_2_c = param_2;
  Unk_main_struct_0012A10C *param_1_c = param_1;
  u32 uVar1;
  u32 uVar2;
  
  uVar1 = param_1->m_1048 >> 9;
  if ((param_1->m_1048 & 0x1ff) != 0) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = param_1->m_104c >> 9;
  if ((param_1->m_104c & 0x1ff) != 0) {
    uVar2 = uVar2 + 1;
  }
  if (param_2_c == 1) {
    param_1_c->m_c = uVar1;
    param_1_c->m_14 = uVar2;
    param_1_c->m_4 = (Unk_main_struct_0032B38C_14 *)(param_1_c->m_18);
    param_1_c->m_8 = 0;
    param_1_c->m_10 = 0;
  }
  else {
    if (param_1_c->m_1c == 0) {
      param_1_c->m_c = uVar1;
      param_1_c->m_4 = (Unk_main_struct_0032B38C_14 *)(param_1_c->m_18);
      param_1_c->m_8 = 0;
      param_1_c->m_10 = 0;
      param_1_c->m_0 = 1;
      param_1_c->m_14 = uVar2;
      return;
    }
    param_1_c->m_8 = uVar1;
    param_1_c->m_10 = uVar2;
    Unk_main_struct_0012A10C *param_1_t47 = param_1_c;
    Unk_main_struct_0012A10C *param_1_t47_t39 = param_1_t47;
    Unk_main_struct_0012A10C *param_1_c_t24 = param_1_c;
    param_1_c->m_4 = param_1_c->m_1c;
    Unk_main_struct_0012A10C *param_1_t47_t39_t21 = param_1_t47_t39;
    param_1_t47_t39_t21->m_c = 0x1800 - uVar1;
    param_1_c_t24->m_14 = 0x1800 - uVar2;
  }
  param_1_c->m_0 = (char)param_2_c;
  return;
}


extern "C" void sub_main_00371864(void) {
    Unk_main_Ctl *temp_r4;

    temp_r4 = data_006173F0.m_d0;
    temp_r4->m_1c = 0;
    if (temp_r4->m_0 == 0) {
        sub_main_0012A10C((Unk_main_struct_0012A10C*)temp_r4, 1);
        temp_r4->m_1 = 0;
    }
}
