//! 0x00264090 sub_main_00264090
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_00205E28(...);
extern "C" int sub_main_00217BC8(int param_1);
extern "C" void sub_main_0030182C(...);
extern "C" void sub_main_00566BC8(...);
extern "C" int sub_main_0056E45C(...);
extern int data_005D72C0;
extern int data_005D70D0;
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
extern "C" s32 sub_main_0018627C(...);
extern "C" int sub_main_00264090(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  
  *(int * *)param_1 = &data_005D72C0;
  iVar1 = _ZN21Unk_main_Member18627CD1Ev(param_1 + 0x44);
  piVar5 = (int *)(iVar1 + -0x1c);
  iVar2 = *(int *)(iVar1 + -0xc);
  if (iVar2 != 0) {
    uStack_18 = *(undefined4 *)(iVar2 + 8);
    sub_main_00566BC8(auStack_10,piVar5,&uStack_18,&iStack_14);
    iVar2 = *(int *)(iVar1 + -0xc);
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + -0x18);
    *(int *)(iVar1 + -0x18) = iVar2;
    piVar3 = (int *)*piVar5;
    while (piVar3 != (int *)0x0) {
      *piVar5 = *piVar3;
      if (piVar3[2] != 0) {
        pcVar4 = *(code **)(piVar3[2] + -8);
        if (pcVar4 == (code *)0x0) {
          sub_main_0030182C();
        }
        else {
          (*pcVar4)();
        }
      }
      if (piVar3 != (int *)0x0) {
        if (!((code *)piVar3[-2] == (code *)0x0)) {
          (*(code *)piVar3[-2])();
        }
        else {
          sub_main_0030182C(piVar3 + -2);
        }
      }
      piVar3 = (int *)*piVar5;
    }
  }
  iVar1 = sub_main_00205E28(iVar1 + -0x90);
  iVar1 = sub_main_00217BC8(iVar1 + -0x30);
  iVar1 = sub_main_00217BC8(iVar1 + -0x1c);
  iVar1 = sub_main_0056E45C(iVar1 + -0x18);
  return iVar1 + -0x1c;
}

