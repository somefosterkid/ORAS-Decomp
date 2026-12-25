//! DllTradelist:0x00005574 sub_DllTradelist_00005574
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTradelist_0000C0D0[];
extern "C" int sub_DllTradelist_00000370(void);
extern "C" int sub_DllTradelist_00000430(u32 a, u32 b, u32 c);
extern "C" int sub_DllTradelist_00000548(void);
extern "C" int sub_DllTradelist_00000550(void);
extern "C" int sub_DllTradelist_00000558(void);
extern "C" undefined4 sub_DllTradelist_00000CAC(void);
extern "C" void sub_DllTradelist_000020BC(int);
extern int data_00002734;
extern "C" undefined4 sub_DllTradelist_00005574(int param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  bool bVar5;
  
  if (**(short **)(param_1 + 4) != 5) {
    sub_DllTradelist_00000370();
    iVar1 = sub_DllTradelist_00000548();
    if (iVar1 == 0) {
      sub_DllTradelist_00000370();
      iVar1 = sub_DllTradelist_00000550();
      if (iVar1 == 0) goto LAB_000055f8;
    }
    if ((0 < *(int *)(param_1 + 8)) && (*(char *)(param_1 + 0x2754) == '\0')) {
      **(undefined2 **)(param_1 + 4) = 5;
      *(undefined4 *)(param_1 + 8) = 4;
      *(undefined1 *)(param_1 + 0x2754) = 1;
      sub_DllTradelist_00000370();
      sub_DllTradelist_00000558();
    }
  }
LAB_000055f8:
  if (*(int *)((u8 *)&data_00002734 + param_1) != 0) {
    sub_DllTradelist_00000CAC();
  }
  if (0x31 <= *(uint *)(param_1 + 8)) {
    sub_DllTradelist_00000430(0, 0, 0);
  }
  iVar1 = *(int *)(param_1 + 8) * 8;
  pcVar4 = (code *)(data_DllTradelist_0000C0D0 + (iVar1));
  uVar2 = *(uint *)(iVar1 + 0xc0d4);
  bVar5 = (uVar2 & 1) == 0;
  if (bVar5) {
    pcVar4 = *(code **)pcVar4;
  }
  if (!bVar5) {
    pcVar4 = *(code **)(*(int *)(param_1 + ((int)uVar2 >> 1)) + *(int *)pcVar4);
  }
  uVar3 = (*pcVar4)();
  *(undefined4 *)(param_1 + 8) = uVar3;
  sub_DllTradelist_000020BC(param_1);
  if (*(int *)(param_1 + 8) == 0x31) {
    uVar3 = 0;
  }
  else {
    if (*(int **)(param_1 + 0x2730) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2730) + 0x20))(*(int **)(param_1 + 0x2730));
    }
    uVar3 = 1;
  }
  return uVar3;
}

