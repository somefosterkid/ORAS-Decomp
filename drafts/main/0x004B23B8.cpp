//! 0x004B23B8 sub_main_004B23B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002DC044(...);
extern "C" int * sub_main_002FEF64(...);
extern "C" int sub_main_004B23B8(uint *param_1,int param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = 0;
  for (uVar4 = 0; uVar4 < *param_1 && uVar3 < 0x81; uVar4 = uVar4 + 1) {
    uVar5 = (uint)*(byte *)((int)param_1 + uVar4 + 4);
    piVar1 = (int *)sub_main_002FEF64(*(u32 *)((u8 *)param_1 + 0x0));
    if (!((*(byte *)(*piVar1 + uVar5) & 0x3e) == 0)) {
      *(undefined1 *)(param_2 + uVar3) = *(undefined1 *)((int)param_1 + uVar4 + 4);
      uVar3 = uVar3 + 1;
    } else {
      iVar2 = sub_main_002DC044(param_2 + uVar3,0x81 - uVar3,"...",uVar5);
      uVar3 = uVar3 + iVar2;
    }
  }
  *(undefined1 *)(param_2 + uVar3) = 0;
  return param_2;
}

