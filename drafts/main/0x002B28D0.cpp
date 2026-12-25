//! 0x002B28D0 sub_main_002B28D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00244DEC(...);
extern "C" void sub_main_00558230(...);
extern u8 data_00598F28[];
extern int data_006699A4;
extern int data_002B29DC;
extern int data_002B29E4;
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
extern "C" undefined4 sub_main_002B28D0(int *param_1,uint *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_30;
  uint uStack_2c;
  undefined4 auStack_28 [6];
  
  iVar2 = param_1[5];
  uStack_2c = *param_2;
  iVar3 = iVar2;
  iVar1 = *(int *)(iVar2 + 4);
  while (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0x10) < uStack_2c) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    else {
      iVar3 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
  }
  if ((iVar3 == iVar2) || (uStack_2c < *(uint *)(iVar3 + 0x10))) {
    iVar3 = iVar2;
  }
  if (!(iVar3 != param_1[5])) {
    sub_main_001788F4(data_002B29DC,0xc3,0xa0000006,0);
    return 0;
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&uStack_2c);
    iVar1 = *(int *)(iVar3 + 0x14);
    if ((*(byte *)(param_1 + 8) & 2) != 0) {
      sub_main_001736A0(auStack_28,data_006699A4);
      auStack_28[0] = ((int)&data_006699A4);
      *(short *)(iVar1 + 0x16) = *(short *)(iVar1 + 0x16) + -1;
      sub_main_0017363C(auStack_28);
    }
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      sub_main_00244DEC(iVar1,0);
    }
    iStack_30 = iVar3;
    sub_main_00558230(auStack_28,param_1 + 1,&iStack_30);
    return 1;
  }
}

