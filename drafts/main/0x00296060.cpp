//@flags: fpreg
//! 0x00296060 sub_main_00296060
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0066DEA0[];
extern "C" void sub_main_00295B18();
extern "C" void sub_main_0016239C(...);
extern "C" int sub_main_00170D2C(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 sub_main_00296060(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  
  
  int iVar3;
  undefined4 auStack_30 [3];
  undefined4 uStack_24;
  
  int iVar2 = sub_main_0017F058();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  } else {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_30,iVar3 + 0x58);
  iVar3 = sub_main_00170D2C(param_1);
  undefined4 uVar1 = ((undefined4)0xE92D40F0);
  if (iVar3 != 0) {
    uStack_24 = *(undefined4 *)(param_1 + 0x44);
    sub_main_001797E4(param_2,&uStack_24,4);
    uStack_24 = 3;
    undefined4 a_72 = param_2;
    sub_main_001797E4(a_72,&uStack_24,4);
    sub_main_001797E4(param_2,param_4,4);
    sub_main_001797E4(param_2,param_5,4);
    if (param_1 != 0) {
      sub_main_0016239C(param_1,param_3);
      sub_main_0016239C(param_1,param_6);
    }
    *(undefined4 *)(data_0066DEA0 + 8) = ((int)&sub_main_00295B18);
    auStack_30[0] = uVar1;
    sub_main_0017363C(auStack_30);
    return 1;
  }
  auStack_30[0] = ((undefined4)0xE92D40F0);
  sub_main_0017363C(auStack_30);
  return 0;
}

