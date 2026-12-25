//! 0x001F7B44 sub_main_001F7B44
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100078(...);
extern "C" void sub_main_00123FA8(...);
extern "C" int sub_main_002FEC7C(...);
extern "C" int sub_main_00304C02(...);
extern "C" void sub_main_001F7B44(undefined4 *param_1,int param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 auStack_238 [264];
  byte abStack_28 [8];
  
  puVar3 = auStack_238;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  sub_main_00304C02(abStack_28);
  while ((iVar1 = sub_main_00100078(param_2,0x105,abStack_28), iVar1 != 0 &&
         (iVar2 = sub_main_002FEC7C(puVar3,param_2,iVar1,abStack_28), iVar2 != 0))) {
    puVar3 = puVar3 + 1;
    param_2 = param_2 + iVar1;
  }
  *puVar3 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  sub_main_00123FA8(param_1,(Unk_main_vtable_005E1930 *)auStack_238,param_3);
  return;
}

