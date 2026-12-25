//@flags: fpreg
//! DllField:0x00035AD4 sub_DllField_00035AD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_00000EB8(...);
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
extern "C" void sub_DllField_00035AD4(u8 *param_1)
{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int zero = 0;
  
  uVar2 = 0;
  pcVar1 = (char *)(param_1 + 4);
  do {
    if (*pcVar1 == '\0') {
      iVar3 = *(int *)(pcVar1 + 4);
      if (*(int **)(iVar3 + 0x30) == (int *)0x0) {
        iVar3 = sub_DllField_00000330(0,0,0);
      }
      else {
        *(undefined4 *)(iVar3 + 4) = 0;
        (**(code **)(**(int **)(iVar3 + 0x30) + 0x40))(*(int **)(iVar3 + 0x30));
        iVar3 = (**(code **)(**(int **)(iVar3 + 0x30) + 0x48))
                          (*(int **)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 4));
      }
      iVar4 = *(int *)(pcVar1 + 4);
      bVar5 = *(int *)(iVar4 + 0x30) != 0;
      if (bVar5) {
        iVar3 = *(int *)(iVar4 + 0x40);
      }
      if (bVar5 && iVar3 != 0) {
        sub_DllField_00000EB8(iVar3);
      }
      *(int *)(iVar4 + 0x40) = zero;
      iVar3 = *(int *)(pcVar1 + 8);
      if (*(int **)(iVar3 + 0x34) == (int *)0x0) {
        sub_DllField_00000330(0, 0, 0);
      }
      else {
        *(undefined4 *)(iVar3 + 8) = 0;
        (**(code **)(**(int **)(iVar3 + 0x34) + 0x40))(*(int **)(iVar3 + 0x34));
        iVar3 = (**(code **)(**(int **)(iVar3 + 0x34) + 0x48))
                          (*(int **)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 8));
      }
      iVar4 = *(int *)(pcVar1 + 8);
      bVar5 = *(int *)(iVar4 + 0x34) != 0;
      if (bVar5) {
        iVar3 = *(int *)(iVar4 + 0x40);
      }
      if (bVar5 && iVar3 != 0) {
        sub_DllField_00000EB8(iVar3);
      }
      *(int *)(iVar4 + 0x40) = zero;
      *pcVar1 = '\x01';
    }
    uVar2 = uVar2 + 1;
    pcVar1 = pcVar1 + 0x10;
  } while (uVar2 < 6);
  return;
}
