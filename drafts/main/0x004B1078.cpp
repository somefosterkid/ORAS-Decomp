//! 0x004B1078 sub_main_004B1078
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001003E0(void);
extern "C" int sub_main_0017F3C8(void);
extern "C" int * sub_main_00184910(u32 size);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_0030182C(void *);
extern "C" void sub_main_004B1078(undefined4 param_1,int param_2,s32 param_3)
{
  int param_2_c = param_2;
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  iVar1 = sub_main_0017F3C8();
  if (*(int *)(param_2_c + 4) != 0) {
    uVar2 = sub_main_001003E0();
  } else {
    uVar2 = 0;
  }
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  iVar3 = *(int *)(iVar1 + 4);
  bVar5 = iVar3 == 0;
  if (!bVar5) {
    iVar3 = iVar3 + -4;
    bVar5 = iVar3 == 0;
  }
  if (!bVar5) {
    if (!(*(code **)(iVar3 + -8) == (code *)0x0)) {
      (**(code **)(iVar3 + -8))();
    }
    else {
      sub_main_0030182C(0);
    }
  }
  piVar4 = (int *)sub_main_00184910((param_3 + 1) * 2 + 4);
  *piVar4 = param_3 + 1;
  *(int **)(iVar1 + 4) = piVar4 + 1;
  *(undefined2 *)(piVar4 + 1) = 0;
  sub_main_00300CDC(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(param_2_c + 4),param_3 << 1);
  *(undefined2 *)(*(int *)(iVar1 + 4) + param_3 * 2) = 0;
  return;
}

