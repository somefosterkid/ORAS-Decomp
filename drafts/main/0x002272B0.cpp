//! 0x002272B0 sub_main_002272B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" undefined4 sub_main_002272B0(u8 *param_1)
{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = 0;
  if (*(char *)(data_006124E0 + 0x11) == '\0') {
    iVar2 = sub_main_0017F058();
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 0xc);
    }
    iVar5 = iVar5 + 0x58;
  }
  else {
    iVar2 = sub_main_0017F058();
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 0xc);
    }
    iVar5 = iVar5 + 0x88;
  }
  sub_main_0017E9BC(iVar5);
  sVar1 = *(short *)(param_1 + 0x30);
  uVar6 = 0;
  if ((int)(short)(sVar1 - *(short *)(param_1 + 0x38)) < (int)(uint)*(ushort *)(param_1 + 0x20)) {
    iVar4 = *(int *)(param_1 + 0x14);
    iVar2 = iVar4;
    iVar3 = *(int *)(iVar4 + 4);
    while (iVar3 != 0) {
      if ((short)(sVar1 - *(short *)(iVar3 + 0x14)) < 1) {
        iVar2 = iVar3;
        iVar3 = *(int *)(iVar3 + 8);
      }
      else {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
    }
    if ((iVar2 == iVar4) || (0 < (short)(*(short *)(iVar2 + 0x14) - sVar1))) {
      iVar2 = iVar4;
    }
    if (iVar2 != iVar4) {
      *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
      uVar6 = *(undefined4 *)(iVar2 + 0x18);
    }
  }
  sub_main_0017EA10(iVar5);
  return uVar6;
}

