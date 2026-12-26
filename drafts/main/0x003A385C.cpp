//@flags: O2
//! 0x003A385C sub_main_003A385C
//! 0x003A385C sub_main_003A385C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
//! 0x003A385C sub_main_003A385C
extern "C" void sub_main_003A385C(int param_1,u8 *param_2,int param_3,int param_4,int param_5)
{
  int param_3_c = param_3;
  u8*param_2_c = param_2;
  int param_5_c38 = param_5;
  int param_3_c17 = param_3_c;
  int param_1_t15 = param_1;
  int param_1_c = param_1_t15;
  undefined1 *puVar1;
  int param_5_c38_t30 = param_5_c38;
  int param_5_c = param_5_c38_t30;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar2;
  int iVar5;
  
    param_3 = param_3 - 0x1900;
    param_3 = param_3 - 7;
    if (param_3 != 0) {
    iVar4 = 0;
    if (0 < param_5_c) {
      do {
        if (0 < param_4) {
          puVar3 = (undefined1 *)(param_1_c + param_4 * iVar4 * 4);
          puVar2 = (undefined1 *)(param_2_c + param_4 * iVar4 * 4 + 2);
          iVar5 = param_4;
          do {
            iVar5 = iVar5 + -1;
            *puVar3 = *puVar2;
            puVar3[1] = puVar2[-1];
            puVar3[2] = puVar2[-2];
            puVar1 = puVar2 + 1;
            puVar3[3] = *puVar1;
            puVar3 = puVar3 + 4;
            puVar2 = puVar2 + 4;
          } while (iVar5 != 0);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_5_c);
    }
  } else {
    iVar4 = 0;
    if (0 < param_5_c) {
      do {
        if (param_4 > 0) {
          iVar5 = param_4 * iVar4 * 3;
          puVar2 = (undefined1 *)(iVar5 + param_2 + 2);
          puVar3 = (undefined1 *)(iVar5 + param_1_c);
          puVar2 = (undefined1 *)(iVar5 + param_2_c + 2);
          iVar5 = param_4;
          do {
            iVar5 = iVar5 + -1;
            *puVar3 = *puVar2;
            puVar3[1] = puVar2[-1];
            puVar1 = puVar2 + -2;
            puVar3[2] = *puVar1;
            puVar2 = puVar2 + 3;
            puVar3 = puVar3 + 3;
          } while (iVar5 != 0);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_5_c);
      return;
    }
  }
  return;
}

