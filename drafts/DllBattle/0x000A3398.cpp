//@flags: fpregO2
//! DllBattle:0x000A3398 sub_DllBattle_000A3398
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000016F8(...);
extern "C" undefined4 sub_DllBattle_000009F8(...);
extern "C" int sub_DllBattle_000015E8(...);
extern "C" int sub_DllBattle_000016E8(...);
extern "C" int sub_DllBattle_00001700(...);
extern "C" void sub_DllBattle_0005811C(...);
extern code * data_000015EC;
extern code * data_000016FC;
extern "C" void sub_DllBattle_000A3398(int *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4,int param_5)
{
  undefined4 uVar1;
  
  sub_DllBattle_0005811C
            (param_1,param_1[0x46],*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),
             param_5);
  if (param_5 != 0) {
    sub_DllBattle_000015E8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x28));
    sub_DllBattle_000015E8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x30));
                    /* WARNING: Could not recover jumptable at 0x000015c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sub_DllBattle_000015E8(param_1 + 1,param_1[0x46],*(undefined4 *)(param_2 + 0x2c));
    return;
  }
  uVar1 = sub_DllBattle_000009F8(param_4,param_3,100);
  (**(code **)(*param_1 + 0x14))
            (param_1,param_1[0x46],*(undefined4 *)(param_2 + 0x28),param_3,3,1,1);
  (**(code **)(*param_1 + 0x14))
            (param_1,param_1[0x46],*(undefined4 *)(param_2 + 0x30),param_4,3,1,1);
  sub_DllBattle_000016E8(param_1 + 1,param_1[0x46],*(undefined1 *)(param_2 + 0x40),1,1);
  sub_DllBattle_00001700(param_1 + 1, param_1[0x46], *(undefined1 *)(param_2 + 0x40), 0);
                    /* WARNING: Could not recover jumptable at 0x000016d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllBattle_000016F8(param_1 + 1,param_1[0x46],*(undefined1 *)(param_2 + 0x40),uVar1);
  return;
}

