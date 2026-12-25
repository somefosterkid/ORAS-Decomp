//@flags: fpreg
//! DllGts:0x00008764 sub_DllGts_00008764
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001DAB4[];
extern "C" int sub_DllGts_000001FC(...);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_00000244(...);
extern "C" int sub_DllGts_00000714(...);
extern "C" int sub_DllGts_0000071C(...);
extern "C" int sub_DllGts_00000724(...);
extern "C" int sub_DllGts_00000744(...);
extern "C" void sub_DllGts_0000ECA0(int param_1,int param_2);
extern "C" int sub_DllGts_0000EED8(int param_1);
extern "C" undefined4 sub_DllGts_0000F030(int param_1,int param_2,int param_3);
extern "C" undefined4 sub_DllGts_00008764(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x16c);
  if (*(int *)(iVar2 + 4) == 0) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  if (*(char *)(iVar2 + 100) == '\0') {
    sub_DllGts_00000714(*(undefined4 *)(iVar2 + 4));
    sub_DllGts_0000071C(*(undefined4 *)(iVar2 + 4));
    *(undefined1 *)(iVar2 + 100) = 1;
  }
  iVar2 = sub_DllGts_00000724(*(undefined4 *)(iVar2 + 4));
  switch (iVar2) {
  case 7:
      {
    iVar2 = sub_DllGts_0000EED8(*(undefined4 *)(param_1 + 0x20));
    if (iVar2 == 0x3e9) {
    iVar2 = *(int *)(param_1 + 0x20);
    piVar1 = *(int **)(iVar2 + 0x16c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
    }
    *(undefined4 *)(iVar2 + 0x16c) = 0;
    iVar2 = sub_DllGts_00000244();
  
  if (iVar2 == 1) {
  return 0xc;
} else {
    return 10;
  }
} else {
      *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x724) =
           *(undefined2 *)(*(int *)(param_1 + 0x20) + iVar2 * 2 + 0x17c);
      *(int *)(*(int *)(param_1 + 0xc) + 0x220) = iVar2;
      sub_DllGts_0000ECA0(*(undefined4 *)(param_1 + 0x20),0);
      sub_DllGts_00000744(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x22c));
      sub_DllGts_00000744(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x230));
      sub_DllGts_0000F030(param_1,*(undefined2 *)(*(int *)(param_1 + 0x20) + 0x724),
                          *(int *)(param_1 + 0xc) + 0x218);
      sub_DllGts_00000214(*(int *)(param_1 + 0x20),1,((int)0x1FA),
                          *(undefined4 *)
                           (data_DllGts_0001DAB4 + *(int *)(*(int *)(param_1 + 0x20) + 0x728) * 4));
      iVar2 = *(int *)(param_1 + 0x20);
      piVar1 = *(int **)(iVar2 + 0x16c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1);
      }
      *(undefined4 *)(iVar2 + 0x16c) = 0;
      *(undefined4 *)(param_1 + 0x18) = 4;
      sub_DllGts_0000F030(*(undefined4 *)(param_1 + 0x20),((int)0x20A),0);
      return 7;
    }
      }
      break;
  case 8:
      {
    iVar2 = *(int *)(param_1 + 0x20);
    piVar1 = *(int **)(iVar2 + 0x16c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
    }
    *(undefined4 *)(iVar2 + 0x16c) = 0;
    iVar2 = sub_DllGts_00000244();
  
  if (iVar2 == 1) {
  return 0xc;
} else {
    return 10;
  }
      }
      break;
  default:
      {
      return 0xf;
      }
      break;
  }}

