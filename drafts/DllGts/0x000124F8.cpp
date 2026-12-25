//! DllGts:0x000124F8 sub_DllGts_000124F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(int, int, int);
extern "C" int sub_DllGts_00000214(...);
extern "C" int sub_DllGts_00000714(int);
extern "C" int sub_DllGts_0000071C(int);
extern "C" int sub_DllGts_00000724(int);
extern "C" int sub_DllGts_0000CEA0(int);
extern "C" undefined4 sub_DllGts_000124F8(u8 *param_1)
{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 0xd0);
  if (*(int *)(iVar4 + 4) == 0) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  if (*(char *)(iVar4 + 100) == '\0') {
    sub_DllGts_00000714(*(undefined4 *)(iVar4 + 4));
    sub_DllGts_0000071C(*(undefined4 *)(iVar4 + 4));
    *(undefined1 *)(iVar4 + 100) = 1;
  }
  iVar4 = sub_DllGts_00000724(*(undefined4 *)(iVar4 + 4));
  if (iVar4 == 7) {
    iVar4 = sub_DllGts_0000CEA0(*(undefined4 *)(param_1 + 0x24));
    if (iVar4 != 0xb) {
      iVar4 = *(int *)(param_1 + 0x24);
      uVar3 = sub_DllGts_0000CEA0(iVar4);
      *(undefined4 *)(iVar4 + 0x690) = uVar3;
      uVar1 = sub_DllGts_0000CEA0(*(undefined4 *)(param_1 + 0x24));
      *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x203) = uVar1;
      sub_DllGts_00000214(*(int *)(param_1 + 0x24),1,0x6b,
                          *(undefined4 *)
                           (((u8 *)"") + *(int *)(*(int *)(param_1 + 0x24) + 0x690) * 4));
    }
    iVar4 = *(int *)(param_1 + 0x24);
    piVar2 = *(int **)(iVar4 + 0xd0);
  
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2);
  }
  *(undefined4 *)(iVar4 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 3;
  return 6;
} else {
    if (iVar4 != 8) {
      return 0x12;
    }
    iVar4 = *(int *)(param_1 + 0x24);
    piVar2 = *(int **)(iVar4 + 0xd0);
  
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2);
  }
  *(undefined4 *)(iVar4 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 3;
  return 6;
}}

