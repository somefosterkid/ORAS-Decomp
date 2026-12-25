//@flags: O2
//! 0x0028A914 sub_main_0028A914
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00171334(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_001784F0(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" int sub_main_00205894(...);
extern "C" int * sub_main_004AC960(...);
extern u32 data_005ABA58[];
extern u8 data_005D66D0[];
extern u8 data_005DAC48[];
extern "C" void sub_main_0028A914(u8 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_90 [104];
  undefined4 uStack_28[3];
  int *puStack_1c;
  undefined4 auStack_18 [3];
  
  piVar1 = (int *)sub_main_004AC960(*(undefined4 *)(param_1 + 0x6c));
  iVar2 = sub_main_0017F058();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  sub_main_001736A0(auStack_18,iVar3 + 0x58);
  (**(code **)(*piVar1 + 0x14))(piVar1);
  sub_main_00171334(piVar1,0);
  auStack_18[0] = ((int)data_005DAC48);
  sub_main_0017363C(auStack_18);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x78) + 0x2c) = 0;
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x10))(*(int **)(param_1 + 0x6c));
  sub_main_001784F0(auStack_90);
  sub_main_00205894(*(int *)(param_1 + 0x6c) + 0xb0,auStack_90);
  uStack_28[1] = *data_005ABA58;
  uStack_28[2] = data_005ABA58[1];
  puStack_1c = ((int *)"");
  uStack_28[0] = ((undefined4)data_005D66D0);
  sub_main_00178FC0(param_1,uStack_28);
  sub_main_00205618(auStack_90);
  return;
}

