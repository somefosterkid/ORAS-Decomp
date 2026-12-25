//@flags: fpreg
//! 0x0025FB58 sub_main_0025FB58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_main_0018746C(...);
extern "C" undefined8 sub_main_00187538(...);
extern "C" void sub_main_0025FB58(u8 *param_1,int param_2,int param_3,int param_4,u8 *param_5)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1_c + 0x1c) - *(int *)(param_1_c + 0x18);
  iVar1 = param_3;
  if (0 < param_4) {
    do {
      bVar4 = *(int *)(param_2 + iVar2 * 4) != 0;
      if (bVar4) {
        iVar1 = *(int *)(param_3 + iVar2 * 4);
      }
      if ((bVar4 && iVar1 != 0) && (*(char *)(param_5 + 0x68) == '\0')) {
        sub_main_0018746C(param_5);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  if (iVar3 != 0) {
    iVar1 = *(int *)(param_1_c + 0x18);
    if (iVar1 == *(int *)(param_1_c + 0x1c)) {
      iVar1 = 0;
    }
    if (*(char *)(param_5 + 0x68) == '\0') {
      sub_main_0018746C(param_5,iVar1,iVar3);
    }
  }
  if (*(char *)(param_5 + 0x68) == '\0') {
    sub_main_00187538(param_5,param_5 + 0x58);
    *(undefined1 *)(param_5 + 0x68) = 1;
  }
  return;
}

