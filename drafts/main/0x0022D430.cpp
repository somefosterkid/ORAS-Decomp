//! 0x0022D430 sub_main_0022D430
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005ABCE8[];
extern u8 data_005D66D0[];
extern undefined4 data_005D8384[];
extern u8 data_005DAC48[];
extern "C" int sub_main_00170D2C(int param_1);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_001739EC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0023AD9C(...);
extern "C" undefined4 sub_main_0022D430(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 auStack_20 [3];
  
  iVar2 = sub_main_0017F058();
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  uVar5 = 0;
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  sub_main_001736A0(auStack_20,iVar3 + 0x58);
  iVar3 = sub_main_00170D2C(param_2_c);
  uVar1 = ((undefined4)data_005DAC48);
  if (iVar3 == 0) {
    auStack_20[0] = ((undefined4)data_005DAC48);
    sub_main_0017363C(auStack_20);
    return 0;
  }
  iVar3 = sub_main_0018490C(0x290);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)sub_main_0023AD9C(iVar3,param_2_c,param_1 + 4);
    uStack_30 = ((undefined4)data_005D66D0);
    *(undefined4 * *)puVar4 = data_005D8384;
    puVar4[0xa0] = 0;
    puVar4[0xa1] = 0;
    iStack_24 = ((int)data_005ABCE8);
    puVar4[0xa2] = 0x7fffffff;
    uStack_2c = *(undefined4 *)(iStack_24 + -0x248);
    uStack_28 = *(undefined4 *)(iStack_24 + -0x244);
    sub_main_00178FC0(puVar4,&uStack_30);
  }
  iVar3 = sub_main_0017F058();
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(iVar3 + 0xc);
  }
  sub_main_001739EC(uVar5,puVar4,0);
  auStack_20[0] = uVar1;
  sub_main_0017363C(auStack_20);
  return 1;
}

