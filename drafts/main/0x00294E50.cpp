//@flags: fpreg
//! 0x00294E50 sub_main_00294E50
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00264E6C(int);
extern "C" int *sub_main_0026505C(int);
extern "C" void sub_main_00294E50(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (*(char *)(param_1 + 0x51) == '\0') {
    *(undefined1 *)(param_1 + 0x51) = 1;
    piVar1 = (int *)sub_main_0026505C(param_1 + 0x148);
    if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, iVar2 != 0)) {
      *(int *)(*(int *)(param_1 + 0x44) + 0x38) = iVar2;
      iVar4 = *(int *)(iVar2 + 0x18);
      iVar5 = *(int *)(iVar2 + 0x14);
      piVar3 = *(int **)(param_1 + 0x44);
      *piVar3 = *(int *)(iVar2 + 0xc) + iVar4;
      piVar3[1] = iVar5 - iVar4;
      *piVar1 = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x44) + 8) = *(undefined4 *)(iVar2 + 0x10);
      iVar2 = piVar1[3];
      iVar4 = piVar1[4];
      iVar5 = piVar1[5];
      *(int *)(param_1 + 0x58) = piVar1[2];
      *(int *)(param_1 + 0x5c) = iVar2;
      *(int *)(param_1 + 0x60) = iVar4;
      *(int *)(param_1 + 100) = iVar5;
      *(int *)(param_1 + 0x68) = iVar6;
      *(int *)(param_1 + 0x6c) = iVar7;
      *(int *)(param_1 + 0x70) = iVar8;
      *(int *)(*(int *)(param_1 + 0x44) + 0x30) = param_1 + 0x54;
      iVar2 = *(int *)(param_1 + 0x44);
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined1 *)(iVar2 + 0x34) = 2;
      *(undefined1 *)(iVar2 + 0x35) = 0;
      sub_main_00264E6C(param_1 + 0x148);
      return;
    }
    iVar2 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    *(undefined1 *)(iVar2 + 0x34) = 2;
    *(undefined1 *)(iVar2 + 0x35) = 0;
  }
  return;
}

