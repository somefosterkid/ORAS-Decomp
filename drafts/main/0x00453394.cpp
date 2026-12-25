//@flags: fpregO2
//! 0x00453394 sub_main_00453394
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00617A68[];
extern "C" void sub_main_003B7B5C();
extern "C" undefined4 sub_main_0010018C(...);
extern "C" undefined4 *sub_main_00123574(int, int);
extern "C" int sub_main_001235A8(int);
extern "C" undefined4 sub_main_00128E98(int, int, int, int);
extern "C" undefined4 sub_main_003B754C(int, int);
extern "C" undefined4 sub_main_003B7660(int, int);
extern "C" undefined4 * sub_main_00453394(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5 ,undefined4 param_6,undefined4 param_7)
{
  undefined4 param_7_c = param_7;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = sub_main_001235A8(0x78);
  if (iVar1 != 0) {
    uVar2 = sub_main_00128E98(iVar1,param_2,*(undefined4 *)(*data_00617A68 + 0x3c),param_7_c);
  } else {
    uVar2 = 0;
  }
  *param_1 = uVar2;
  puVar3 = (undefined4 *)sub_main_00123574(param_3 * 0x28 + 8,param_2);
  uVar2 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = 0x28;
    puVar3[1] = param_3;
    uVar2 = sub_main_0010018C(puVar3 + 2,((int)&sub_main_003B7B5C),0x28,param_3);
  }
  param_1[1] = uVar2;
  param_1[2] = param_3;
  if ((param_4 & 1) == 0) {
    param_1[3] = 0;
  }
  else {
    uVar2 = sub_main_003B7660(param_5,param_2);
    param_1[3] = uVar2;
  }
  if ((param_4 & 2) == 0) {
    param_1[4] = 0;
  }
  else {
    uVar2 = sub_main_003B754C(param_6,param_2);
    param_1[4] = uVar2;
  }
  return param_1;
}

