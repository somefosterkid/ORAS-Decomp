//@flags: fpregO2
//! 0x0022FA08 sub_main_0022FA08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00163BB8(...);
extern "C" int sub_main_00171F48(...);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0018490C(...);
extern "C" void sub_main_0020F9CC(...);
extern "C" void sub_main_002469E0(...);
extern "C" int * sub_main_002A1E08(...);
extern "C" int * sub_main_0056EE40(...);
extern int data_0022FB88;
extern "C" int sub_main_0022FA08(u8 *param_1,u8 *param_2)
{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_50 [20];
  int *piStack_40;
  undefined4 uStack_3c;
  uint uStack_34;
  undefined2 auStack_30 [2];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 auStack_1c [2];
  
  sub_main_0020F9CC(param_1 + 0xc);
  sub_main_002A1E08(auStack_50);
  sub_main_002469E0(*(undefined4 *)(param_2 + 0x7c),auStack_50);
  iVar3 = sub_main_0018490C(0x40);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = sub_main_00163BB8();
  }
  uStack_34 = uStack_34 & 0xffffff00;
  auStack_24[0] = 0x11;
  sub_main_001797E4(iVar3,&uStack_34,1);
  sub_main_001797E4(iVar3,auStack_24,1);
  auStack_30[0] = *(undefined2 *)(param_2 + 0x60);
  sub_main_001797E4(iVar3,auStack_30,2);
  iVar1 = data_0022FB88;
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)(iVar1 + 0xc);
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar4 * 4);
  }
  uStack_28 = *puVar5;
  sub_main_001797E4(iVar3,&uStack_28,4);
  uStack_34 = *(uint *)(param_2 + 0x80);
  sub_main_001797E4(iVar3,&uStack_34,4);
  uStack_34 = *(uint *)(param_2 + 0x70);
  sub_main_001797E4(iVar3,&uStack_34,4);
  auStack_2c[0] = *(undefined1 *)(param_2 + 0x9c);
  sub_main_001797E4(iVar3,auStack_2c,1);
  uStack_20 = uStack_3c;
  sub_main_001797E4(iVar3,&uStack_20,4);
  for (piVar6 = (int *)*piStack_40; piVar6 != piStack_40; piVar6 = (int *)*piVar6) {
    auStack_1c[0] = piVar6[2];
    sub_main_001797E4(iVar3,auStack_1c,4);
  }
  if (*(uint *)(param_2 + 0x80) >> 0x16 < 100) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  *(undefined1 *)(iVar3 + 0x39) = uVar2;
  sub_main_0056EE40(auStack_50);
  return iVar3;
}

