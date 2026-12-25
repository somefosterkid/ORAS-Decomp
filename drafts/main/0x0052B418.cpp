//@flags: O2
//! 0x0052B418 sub_main_0052B418
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066E4A8[];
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
extern int data_0052B2CC;
extern "C" undefined4 sub_main_0052B418(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  s8 iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar4_s;
  
  uVar2 = 0;
  uVar3 = 0;
  iVar4 = 0;
  do {
    uVar6 = (uint)*(char *)(param_1 + iVar4);
    if (uVar6 == 0x3a) goto LAB_0052b254;
    uVar1 = uVar3 >> 0x18;
    iVar4 = iVar4 + 1;
    uVar3 = uVar6 | uVar3 << 8;
    uVar2 = uVar1 | uVar2 << 8 | (int)uVar6 >> 0x1f;
  } while (iVar4 < 8);
  uVar2 = 0;
  uVar3 = 0;
LAB_0052b254:
  if (uVar3 != 0 || uVar2 != 0) {
    iVar4 = 0;
    do {
      puVar5 = (uint *)(((int)data_0066E4A8) + iVar4_s * 0x10);
      if (uVar2 == puVar5[1] && uVar3 == *puVar5) {
        iVar4_s = data_0052B2CC + iVar4_s * 0x10;
LAB_0052b2a4:
        if (iVar4 == 0) {
          return 0;
        }
        return *(undefined4 *)(iVar4 + 8);
      }
      if (puVar5[5] == uVar2 && uVar3 == puVar5[4]) {
        iVar4 = ((int)data_0066E4A8) + iVar4 * 0x10 + 0x10;
        goto LAB_0052b2a4;
      }
      iVar4 = iVar4 + 2;
    } while (iVar4 < 0x20);
  }
  return 0;
}

