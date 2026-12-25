//! 0x00180A68 sub_main_00180A68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00182BE0(...);
extern "C" int sub_main_001869D4(int, int);
extern "C" int sub_main_00186A2C(int, int);
extern "C" int sub_main_00186AB8(int, int);
extern "C" int sub_main_00187054(...);
extern "C" void sub_main_00187D6C(int, int);
extern "C" undefined4 sub_main_00180A68(int param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_4_c2 = param_4;
  undefined4 param_4_c = param_4_c2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + param_2 * 0x10;
  if (*(char *)(iVar3 + 0x29c) == '\0') {
    if (*(int *)(iVar3 + 0x20) < *(int *)(iVar3 + 0x1c)) {
      sub_main_00187D6C(param_1,param_2);
    }
    sub_main_00182BE0(iVar3 + 0x14,0);
    sub_main_00187054();
    iVar2 = sub_main_001869D4(param_3,(int)(char)param_2);
    uVar1 = 0;
    if (((iVar2 != 0) && (iVar2 = sub_main_00186AB8(param_3,param_4_c), uVar1 = 0, iVar2 != 0)) &&
       (iVar2 = sub_main_00186A2C(param_3,1), uVar1 = 0, iVar2 != 0)) {
      { int sb0 = iVar3 + 0x298; uVar1 = 1;
      *(undefined4 *)(sb0 + 0x0) = param_3;
      *(undefined1 *)(sb0 + 0x4) = 1; }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

