//@flags: O2
//! 0x002562E4 sub_main_002562E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00178FC0(...);
extern u8 data_005988E4[];
extern u8 data_005D66D0[];
extern u8 data_0066AB78[];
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
extern s32 data_00256430;
extern "C" void sub_main_002562E4(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uStack_30[3];
  int *puStack_24;
  int *puStack_14;
    s32 *sp0;
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(((int)0x15960004),4,uVar2);
  uVar2 = ((undefined4)data_005D66D0);
  iVar1 = ((int)data_005988E4);
  if (*(int *)(*(int *)(iVar3 + 0x1c) + 0x58) == *(int *)(param_1 + 0x74)) {
    uVar4 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(((int)data_0066AB78),4,uVar4);
    if (*(int *)(*(int *)(iVar3 + 0x1c) + 0x5c) != 0) {
      uVar4 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(((int)data_0066AB78),4,uVar4);
      iVar3 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0x5c) + 0x2c))(*(int **)(*(int *)(iVar3 + 0x1c) + 0x5c));
      if (iVar3 != 0) {
        uVar4 = sub_main_00171F48();
        iVar3 = sub_main_001712AC(((int)data_0066AB78),4,uVar4);
        piVar5 = *(int **)(*(int *)(iVar3 + 0x1c) + 0x5c);
        *(int **)(param_1 + 0x90) = piVar5;
        iVar3 = (**(code **)(*piVar5 + 0x2c))(piVar5);
        if (iVar3 == 0) {
          undefined4 uStack_20[3];
          uStack_20[1] = *(undefined4 *)(iVar1 + 0xd8);
          uStack_20[2] = *(undefined4 *)(iVar1 + 0xdc);
          puStack_14 = ((int *)"");
          uStack_20[0] = uVar2;
            sub_main_00178FC0(param_1, &sp0);
          return;
        }
        uStack_30[1] = *(undefined4 *)(iVar1 + 0xe8);
        uStack_30[2] = *(undefined4 *)(iVar1 + 0xec);
        goto LAB_002561dc;
      }
    }
  }
  uStack_30[1] = *(undefined4 *)(iVar1 + 0xd8);
  uStack_30[2] = *(undefined4 *)(iVar1 + 0xdc);
LAB_002561dc:
  uStack_30[0] = uVar2;
  puStack_24 = ((int *)"");
  sub_main_00178FC0(param_1,uStack_30);
  return;
}

