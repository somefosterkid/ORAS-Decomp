//@flags: thumb5Os
//! 0x001057D0 sub_main_001057D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00304A3E(...);
extern "C" undefined4 sub_main_00304C4E(...);
extern "C" undefined4 sub_main_00304CB8(...);
extern "C" int sub_main_00304DA8(...);
extern "C" int sub_main_003055D4(...);
extern "C" int sub_main_00305788(...);
extern "C" int sub_main_003057A4(...);
extern "C" int sub_main_003057DA(...);
extern "C" int sub_main_00305800(...);
extern "C" int sub_main_0030580A(...);
extern "C" void sub_main_001057D0(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  uStack_24 = param_1;
  piStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  iVar1 = sub_main_00305800(param_2);
  if (iVar1 != 0) {
    sub_main_00305788(param_2 + 0xb);
    iVar1 = sub_main_003057A4();
    if (((param_3 == 0) || (0 < iVar1)) &&
       (iVar2 = (**(code **)(*param_2 + 0x34))(param_2), iVar2 == 0)) {
      if (param_2[4] << 0x1e < 0) {
        sub_main_0030580A(param_2);
      }
      sub_main_00304C4E(auStack_48,0);
      if (iVar1 < 1) {
        param_3 = 0;
      }
      else {
        param_3 = param_3 * iVar1;
      }
      sub_main_003057DA(auStack_3c,param_2,param_3,uStack_18);
      sub_main_00304CB8(auStack_48,auStack_3c);
      uVar3 = sub_main_00304C4E(auStack_30,0xffffffff);
      iVar1 = sub_main_00304DA8(auStack_48,uVar3);
      if (iVar1 != 0) {
        uVar3 = sub_main_00304CB8(param_2 + 0x10,auStack_48);
        sub_main_00304CB8(param_2 + 0xd,uVar3);
      }
      sub_main_003055D4(param_2,0);
      sub_main_00304A3E(uStack_24,auStack_48);
      return;
    }
  }
  sub_main_00304C4E(uStack_24,0xffffffff);
  return;
}

