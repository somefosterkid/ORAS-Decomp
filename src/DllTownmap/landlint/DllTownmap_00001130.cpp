//! DllTownmap:0x00001130 sub_DllTownmap_00001130
#include "types.h"
#include "DllTownmap/sub_DllTownmap_00000298.h"
#include "DllTownmap/sub_DllTownmap_000002A0.h"
#include "DllTownmap/sub_DllTownmap_000002A8.h"
#include "DllTownmap/sub_DllTownmap_000002B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;




extern "C" undefined4 sub_DllTownmap_00001130(int param_1)
{
  int iVar1;
  u8 *iVar2;
  u8 *iVar3;
  
  iVar3 = *(u8 **)(param_1 + 0x18);
  iVar2 = *(u8 **)(iVar3 + 0xb4);
  iVar1 = param_1;
  if ((iVar2 != 0) &&
     ((iVar1 = sub_DllTownmap_00000298(*(undefined4 *)(iVar2 + 0x4b38)), iVar1 == 0 ||
      (iVar1 = sub_DllTownmap_000002A0(*(undefined4 *)(iVar2 + 0x4d1c)), iVar1 == 0)))) {
    return 2;
  }
  iVar2 = *(u8 **)(iVar3 + 0xc0);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0xa4);
  }
  if (iVar2 != 0 && iVar1 != 0) {
    iVar1 = sub_DllTownmap_000002A8(iVar1,0);
    if (iVar1 == 0) {
      return 2;
    }
    if (*(int **)(iVar2 + 0xa4) != (int *)0x0) {
      (**(code **)(*(u8 **)*(int **)(iVar2 + 0xa4) + 4))(*(int **)(iVar2 + 0xa4));
      *(undefined4 *)(iVar2 + 0xa4) = 0;
    }
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x18) + 0x18))(*(int **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x1c) + 4))(*(int **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  sub_DllTownmap_000002B0(param_1 + 0x20);
  return *(undefined4 *)(param_1 + 0x10);
}

