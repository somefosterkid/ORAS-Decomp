//@flags: fpreg
//! DllGts:0x00012830 sub_DllGts_00012830
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(int, int);
extern "C" int sub_DllGts_00000714(int);
extern "C" int sub_DllGts_0000071C(int);
extern "C" int sub_DllGts_00000724(int);
extern "C" int sub_DllGts_0000CEA0(int param_1);
extern "C" int sub_DllGts_000113C0(uint param_1,int param_2);
extern "C" undefined4 sub_DllGts_00012830(u8 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0xd0);
  if (*(int *)(iVar3 + 4) == 0) {
    sub_DllGts_000001FC(0,0);
  }
  if (*(char *)(iVar3 + 100) == '\0') {
    sub_DllGts_00000714(*(undefined4 *)(iVar3 + 4));
    sub_DllGts_0000071C(*(undefined4 *)(iVar3 + 4));
    *(undefined1 *)(iVar3 + 100) = 1;
  }
  iVar3 = sub_DllGts_00000724(*(undefined4 *)(iVar3 + 4));
  if (iVar3 == 7) {
    iVar3 = sub_DllGts_0000CEA0(*(undefined4 *)(param_1 + 0x24));
    if (iVar3 != 1000) {
      *(int *)(*(int *)(param_1 + 0x24) + 0xdc) = iVar3;
      iVar1 = sub_DllGts_000113C0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd8),
                                  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xdc));
      if (*(short *)(*(int *)(param_1 + 0x10) + iVar1 * 2 + 0x250) == 0) {
        return 0xc;
      }
      iVar1 = *(int *)(param_1 + 0x24);
      piVar2 = *(int **)(iVar1 + 0xd0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))(piVar2);
      }
      *(undefined4 *)(iVar1 + 0xd0) = 0;
      iVar1 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar1 + 4) != iVar3) {
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      *(int *)(iVar1 + 4) = iVar3;
      return 0xd;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    piVar2 = *(int **)(iVar3 + 0xd0);
  
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2);
  }
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  return 9;
} else {
    if (iVar3 != 8) {
      return 0xc;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    piVar2 = *(int **)(iVar3 + 0xd0);
  
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2);
  }
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  return 9;
}}

