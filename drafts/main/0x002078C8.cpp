//@flags: fpregO2
//! 0x002078C8 sub_main_002078C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0018743C(...);
extern "C" ulonglong sub_main_0018746C(...);
extern "C" undefined8 sub_main_00187538(...);
extern int data_00207978;
extern "C" undefined4 sub_main_002078C8(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 auStack_88 [22];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char cStack_20;
  
  auStack_88[0] = data_00207978;
  cStack_20 = '\0';
  iVar1 = param_3;
  sub_main_0018743C(auStack_88);
  iVar2 = 0;
  if (0 < param_4) {
    do {
      bVar3 = *(int *)(param_2 + iVar2 * 4) != 0;
      if (bVar3) {
        iVar1 = *(int *)(param_3 + iVar2 * 4);
      }
      if ((bVar3 && iVar1 != 0) && (cStack_20 == '\0')) {
        sub_main_0018746C(auStack_88);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  if (cStack_20 == '\0') {
    sub_main_00187538(auStack_88,&uStack_30);
  }
  param_5[4] = 0x10;
  *param_5 = uStack_30;
  param_5[1] = uStack_2c;
  param_5[2] = uStack_28;
  param_5[3] = uStack_24;
  return 1;
}

