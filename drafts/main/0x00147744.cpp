//@flags: O2
//! 0x00147744 sub_main_00147744
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_001609B8(void);
extern "C" int sub_main_00160FB0(void);
extern "C" void sub_main_001613DC(...);
extern "C" undefined4 * sub_main_00163B9C(...);
extern "C" int sub_main_00173464(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_00179A00(int param_1,int param_2);
extern "C" int sub_main_0017F3C8(undefined4 *param_1);
extern "C" int sub_main_0018490C(u32 size);
extern "C" void sub_main_0017370C();
extern undefined4 data_005DACF0;
extern undefined4 data_005D6894[];
extern undefined4 data_005D9040[];
extern "C" int sub_main_00147744(void)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_20;
  int aiStack_1c [2];
  
  puVar2 = (undefined4 *)sub_main_001609B8();
  *(undefined4 * *)puVar2 = ((undefined4 *)&data_005DACF0);
  puVar2[0x46] = 0;
  puVar2[0x47] = 0;
  puVar2[0x48] = 0;
  puVar2[0x4a] = 200;
  uStack_20 = ((undefined4)0x10001);
  puVar2[0x49] = 0;
  iVar3 = sub_main_00173464(puVar2 + 0x4b,&uStack_20);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  uVar1 = data_005DACF0;
  iVar6 = iVar3 + -300;
  *(undefined1 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  iVar4 = sub_main_00160FB0();
  *(undefined1 *)(iVar4 + 0x109) = 0;
  aiStack_1c[0] = iVar6;
  sub_main_001613DC(iVar6,((int)&sub_main_0017370C),aiStack_1c);
  iVar4 = sub_main_0018490C(0x18);
  if (iVar4 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)sub_main_00163B9C();
    *(undefined4 * *)puVar2 = data_005D6894;
    iVar4 = sub_main_0017F3C8(puVar2 + 1);
    uVar1 = ((undefined4)0xE1A02000);
    puVar2 = (undefined4 *)(iVar4 + -4);
    *(undefined4 * *)puVar2 = data_005D9040;
    sub_main_00179A00(iVar4,uVar1);
    *(undefined4 *)(iVar4 + 0x10) = 4;
    *(undefined4 *)(iVar4 + 20) = 3;
    *(undefined1 *)(iVar4 + 0xc) = 0;
  }
  piVar5 = *(int **)(iVar3 + 0x18);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  *(undefined4 **)(iVar3 + 0x18) = puVar2;
  return iVar6;
}

