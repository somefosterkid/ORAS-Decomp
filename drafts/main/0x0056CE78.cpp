//! 0x0056CE78 sub_main_0056CE78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_00217760(...);
extern "C" undefined4 sub_main_002178E4(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" int sub_main_00217A18(...);
extern "C" undefined4 sub_main_00217A20(...);
extern "C" undefined4 sub_main_0029FC10(...);
extern "C" int sub_main_002B2ED4(...);
extern "C" int sub_main_004B0BD8(...);
extern "C" undefined4 sub_main_004B16A8(...);
extern int data_0056CF54;
extern "C" void sub_main_0056CE78(undefined4 param_1,u8 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_450 [4];
  undefined4 uStack_44c;
  undefined1 auStack_23c [532];
  undefined1 auStack_28 [12];
  
  sub_main_002178E4(auStack_450);
  sub_main_004B0BD8(auStack_28,param_2);
  sub_main_002B2ED4(auStack_450,auStack_28);
  sub_main_0018627C(auStack_28);
  uVar1 = sub_main_00217A20(auStack_450, 0xEBF0655F);
  uVar2 = sub_main_004B16A8((undefined4 *)(param_2 + 0x48));
  uVar3 = sub_main_002178E4(auStack_23c);
  uVar2 = sub_main_00217A20(uVar3,uVar2);
  sub_main_00217A20(uVar2,data_0056CF54);
  uVar2 = sub_main_0029FC10();
  uVar2 = sub_main_00217760(uVar2,*(undefined4 *)(param_2 + 0x48));
  sub_main_00217A18(uVar1,uVar2);
  sub_main_00217954(auStack_23c);
  sub_main_00186220(param_1,uStack_44c);
  sub_main_00217954(auStack_450);
  return;
}

