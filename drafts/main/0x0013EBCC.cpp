//@flags: O2
//! 0x0013EBCC sub_main_0013EBCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00171334(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_0017F058(...);
extern undefined4 data_005DAC48;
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
extern s32 data_005DAA58;
extern s32 data_00612A50;
extern "C" undefined4 sub_main_0013EBCC(u8 *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 auStack_18 [3];
  
  iVar3 = sub_main_0017F058(param_1, 0);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  sub_main_001736A0(auStack_18,iVar4 + 0x58);
  uVar2 = data_005DAC48;
  { u8 *sb0 = param_1 + 0x58; iVar4 = *(int *)(sb0 + 0x40);
  cVar1 = '\0';
  if (iVar4 != 0) {
    cVar1 = *(char *)(iVar4 + 0x22);
  }
  if (iVar4 != 0 && cVar1 != '\x05') {
    auStack_18[0] = data_005DAC48;
    sub_main_0017363C(auStack_18, 0);
    return 0;
  }
  if (*(int *)(sb0 + 0x20) == 0) {
    iVar4 = 0;
LAB_0013e658:
    if (iVar4 != 0) {
      piVar5 = *(int **)(iVar4 + 0x1c);
      goto LAB_0013e668;
    }
    piVar5 = (int *)0x0;
LAB_0013e678:
    if ((((piVar5 != (int *)0x0) && (iVar4 = (**(code **)(*piVar5 + 0xc))(piVar5), iVar4 != 0)) &&
        (iVar4 = (**(code **)(*piVar5 + 0x10))(piVar5), iVar4 == 0)) &&
       (*(int *)(piVar5[2] + 0xc) != 0)) {
      uVar6 = 1;
      goto LAB_0013e6c8;
    }
  }
  else {
    iVar4 = *(int *)(*(int *)(sb0 + 0x20) + 0x24);
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x10);
      goto LAB_0013e658;
    }
    piVar5 = (int *)0x0;
LAB_0013e668:
    if (piVar5 != (int *)0x0) {
      sub_main_00171334(piVar5);
      goto LAB_0013e678;
    }
  } }
  uVar6 = 0;
LAB_0013e6c8:
  auStack_18[0] = uVar2;
  sub_main_0017363C(auStack_18);
  return uVar6;
}

