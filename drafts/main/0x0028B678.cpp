//@flags: fpreg
//! 0x0028B678 sub_main_0028B678
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001191FC(...);
extern "C" void sub_main_00147120(...);
extern "C" int sub_main_00162530(...);
extern "C" void sub_main_00163EB4(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_001784F0(...);
extern "C" int sub_main_0017874C(...);
extern "C" undefined4 * sub_main_00179774(...);
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_00205560(...);
extern undefined4 data_0028B7F8[];
extern "C" int sub_main_0028B678(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined8 param_5,undefined4 *param_6,undefined4 param_7)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4; int *iVar4_p;
  undefined4 uVar5;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  
  puVar1 = (undefined4 *)sub_main_00179774(param_1,2,auStack_34);
  *(undefined4 * *)puVar1 = data_0028B7F8;
  iVar2 = sub_main_00162530(puVar1 + 0x10,0);
  iVar2 = sub_main_00162530(iVar2 + 0x88,0);
  iVar2 = sub_main_0017874C(iVar2 + 0x78);
  *(undefined4 *)(iVar2 + 0x60) = param_2;
  *(undefined4 *)(iVar2 + 0x68) = 0;
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  *(undefined4 *)(iVar2 + 0x70) = 0;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  piVar3 = (int *)sub_main_00184910(0xc);
  iVar4_p = sub_main_00184910(0x78);
  ((int * *)piVar3)[2] = iVar4_p;
  *piVar3 = *(int *)(iVar2 + 0x68);
  piVar3[1] = 1;
  *(int *)(iVar2 + 0x68) = (int)piVar3;
  iVar4 = piVar3[2];
  *(int *)(iVar2 + 0x70) = iVar4;
  *(int *)(iVar2 + 0x74) = iVar4 + 0x78;
  *(int *)(iVar2 + 0x78) = iVar4;
  *(int *)(iVar2 + 0x70) = iVar4 + 0x78;
  *(int *)iVar4 = iVar4;
  *(int *)(*(int *)(iVar2 + 0x78) + 4) = *(int *)(iVar2 + 0x78);
  iVar2 = sub_main_001784F0(iVar2 + 0x2B4);
  iVar2 = sub_main_001191FC(iVar2 + 0x68);
  iVar2 = sub_main_00205560(iVar2 + 0xc,param_3);
  *(int *)(iVar2 + 0x68) = (int)param_5;
  *(int *)(iVar2 + 0x6c) = (int)((ulonglong)param_5 >> 0x20);
  *(undefined4 *)(iVar2 + 0x70) = *param_6;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined4 *)(iVar2 + 0x84) = 0;
  *(undefined1 *)(iVar2 + -0x1f9) = 0;
  sub_main_00147120(&uStack_48,param_7);
  *(undefined4 *)(iVar2 + 0x74) = uStack_48;
  *(undefined4 *)(iVar2 + 0x78) = uStack_44;
  uStack_4c = 0x10001;
  uVar5 = sub_main_00173464(auStack_40,&uStack_4c);
  sub_main_00163EB4(iVar2 + -0xc,uVar5);
  *(undefined4 *)(iVar2 + -0x17c) = 0;
  *(undefined4 *)(iVar2 + -0x178) = 0;
  *(undefined4 *)(iVar2 + -0x174) = 0;
  *(undefined4 *)(iVar2 + 0x7c) = 0;
  *(undefined4 *)(iVar2 + 0x2B4) = 0;
  *(undefined4 *)(iVar2 + -0x90) = 0;
  if (*(int *)(iVar2 + 0x70) != 0) {
    *(int *)(*(int *)(iVar2 + 0x70) + 0x1b4) = iVar2 + -0x234;
  }
  *(undefined1 *)(iVar2 + -0x1fc) = 1;
  return iVar2 + -0x234;
}

