//! 0x0028EB94 sub_main_0028EB94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0055950C(...);
extern int data_005D945C;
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)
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
extern "C" s32 sub_main_002412A4(...);
extern s32 data_005DA0C0;
extern "C" undefined4 * sub_main_0028EB94(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *piVar4;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  
  *param_1 = data_005D945C;
  iVar3 = *(int *)(param_1[5] + 8);
  if (iVar3 != param_1[5]) {
    do {
      if (*(int **)(iVar3 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x14) + 4))(*(int **)(iVar3 + 0x14));
      }
      iVar1 = *(int *)(iVar3 + 0xc);
      if (*(int *)(iVar3 + 0xc) == 0) {
        iVar1 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar1 + 0xc)) {
          do {
            iVar3 = iVar1;
            iVar1 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar1 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar1) {
          iVar3 = iVar1;
        }
      }
      else {
        do {
          iVar3 = iVar1;
          iVar1 = *(int *)(iVar3 + 8);
        } while (*(int *)(iVar3 + 8) != 0);
      }
    } while (iVar3 != param_1[5]);
  }
  iStack_14 = param_1[5];
  uStack_18 = *(undefined4 *)(iStack_14 + 8);
  sub_main_0055950C(auStack_10,param_1 + 1,&uStack_18,&iStack_14);
  iStack_14 = param_1[5];
  piVar4 = param_1 + 1;
  if (iStack_14 != 0) {
    uStack_18 = *(undefined4 *)(iStack_14 + 8);
    sub_main_0055950C(auStack_10,piVar4,&uStack_18,&iStack_14);
    iVar3 = param_1[5];
    *(undefined4 *)(iVar3 + 0xc) = param_1[2];
    param_1[2] = iVar3;
    piVar2 = (int *)*piVar4;
    while (piVar2 != (int *)0x0) {
      *piVar4 = *piVar2;
      sub_main_00160F18(piVar2[2]);
                sub_main_00160F18(M2C_FIELD(param_1, u8 **, 0x40));
      piVar2 = (int *)*piVar4;
    }
  }
  return param_1;
}

