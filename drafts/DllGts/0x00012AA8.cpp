//@flags: fpreg
//! DllGts:0x00012AA8 sub_DllGts_00012AA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(...);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_00000244(...);
extern "C" int sub_DllGts_00000714(...);
extern "C" int sub_DllGts_0000071C(...);
extern "C" int sub_DllGts_00000724(...);
extern "C" int sub_DllGts_00000744(...);
extern "C" void sub_DllGts_0000CC70(int param_1,int param_2);
extern "C" int sub_DllGts_0000CEA0(int param_1);
extern "C" undefined4 sub_DllGts_0000CFF0(int param_1,int param_2,int param_3);
//! DllGts:0x00012AA8 sub_DllGts_00012AA8
extern "C" undefined4 sub_DllGts_00012AA8(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0xd0);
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
    iVar2 = sub_DllGts_0000CEA0(*(undefined4 *)(param_1 + 0x24));
    if (iVar2 == 0x3e9) {
    iVar2 = *(int *)(param_1 + 0x24);
    piVar1 = *(int **)(iVar2 + 0xd0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
    }
    *(undefined4 *)(iVar2 + 0xd0) = 0;
    iVar2 = sub_DllGts_00000244();
  
  if (iVar2 == 1) {
  return 0xb;
} else {
    return 9;
  }
} else {
      int k7 = 2;
      *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x688) =
           *(undefined2 *)(*(int *)(param_1 + 0x24) + iVar2 * k7 + 0xe0);
      *(int *)(*(int *)(param_1 + 0x10) + 0x1fc) = iVar2;
      sub_DllGts_0000CC70(*(undefined4 *)(param_1 + 0x24),0);
      sub_DllGts_00000744(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x208));
      sub_DllGts_00000744(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20c));
      sub_DllGts_0000CFF0(param_1,*(undefined2 *)(*(int *)(param_1 + 0x24) + 0x688),
                          *(int *)(param_1 + 0x10) + 500);
      sub_DllGts_00000214(*(int *)(param_1 + 0x24),1,0x66,
                          *(undefined4 *)
                           (((u8 *)"") + *(int *)(*(int *)(param_1 + 0x24) + 0x68c) * 4));
      iVar2 = *(int *)(param_1 + 0x24);
      piVar1 = *(int **)(iVar2 + 0xd0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1);
      }
      *(undefined4 *)(iVar2 + 0xd0) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 3;
      return 6;
    }
      }
      break;
  case 8:
      {
    iVar2 = *(int *)(param_1 + 0x24);
    piVar1 = *(int **)(iVar2 + 0xd0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
    }
    *(undefined4 *)(iVar2 + 0xd0) = 0;
    iVar2 = sub_DllGts_00000244();
  
  if (iVar2 == 1) {
  return 0xb;
} else {
    return 9;
  }
      }
      break;
  default:
      {
      return 0xe;
      }
      break;
  }}

