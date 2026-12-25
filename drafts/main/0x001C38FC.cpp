//! 0x001C38FC sub_main_001C38FC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1FF8(...);
extern "C" int sub_main_001D3C9C(...);
extern int data_00617A78[];
extern "C" bool sub_main_001C38FC(Unk_main_vtable_005D66D0 *param_1)
{
  Unk_main_vtable_005D66D0 *param_1_c = param_1;
  int *piVar1;
  u8 *iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  sub_main_001D1FF8();
  iVar2 = ((u8 *)data_00617A78);
  piVar1 = data_00617A78;
  iVar3 = *(int *)(((u8 *)data_00617A78) + 0x48);
  iVar4 = sub_main_001D3C9C(iVar3,iVar3 + 0x20,iVar3 + 0x40,param_1_c,*data_00617A78);
  *(int *)(iVar2 + 0x68) = iVar4;
  iVar3 = *piVar1;
  *(int *)(iVar2 + 100) = iVar3;
  iVar5 = iVar3 * iVar3;
  if (iVar4 != 0) {
    iVar3 = 1;
  }
  *(int *)(iVar2 + 0x60) = iVar5;
  if ((iVar4 == 0) && (iVar3 = 0, piVar1[1] != 0)) {
    *(int *)(iVar2 + 0x68) = piVar1[1];
    iVar3 = 1;
    piVar1[1] = 0;
  }
  return iVar3;
}

