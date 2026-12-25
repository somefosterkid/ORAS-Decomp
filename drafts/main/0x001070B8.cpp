//! 0x001070B8 sub_main_001070B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00617268[];
extern "C" int sub_main_001177C8(...);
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
extern "C" int sub_main_001070B8(uint param_1)
{
  int *piVar1;
  uint uVar2;
  s8 iVar3;
  int aiStack_18 [2];
  
  piVar1 = data_00617268;
  iVar3 = ((int)0xE0E01BF2);
  if ((param_1 & 0xfff) == 0) {
    uVar2 = data_00617268[1];
    if (uVar2 < param_1) {
      if ((uVar2 == 0) || (((uVar2 | param_1) & 0xfffff) == 0)) {
        if (uVar2 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *data_00617268 + uVar2;
        }
    iVar3 = sub_main_001177C8(&aiStack_18, param_1 + 0x08000000, 0, M2C_FIELD(&data_00617268, u32 *, 8) - param_1, 1, 0);
        if ((u32)(-1) < (u32)iVar3) {
          if (piVar1[1] == 0) {
            *piVar1 = aiStack_18[0];
          }
          goto LAB_00107124;
        }
      }
    }
    else {
      iVar3 = sub_main_001177C8(aiStack_18,*data_00617268 + param_1,0,uVar2 - param_1,1,0);
      if (-1 < iVar3) {
        if (param_1 == 0) {
          *piVar1 = 0;
        }
LAB_00107124:
        piVar1[1] = param_1;
        return iVar3;
      }
    }
  }
  return iVar3;
}

