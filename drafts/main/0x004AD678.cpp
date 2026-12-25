//@flags: fpreg
//! 0x004AD678 sub_main_004AD678
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00163B9C(...);
extern "C" int sub_main_00173504(undefined4 *param_1);
extern "C" void sub_main_00173514(...);
extern "C" int sub_main_00179A00(int param_1,int param_2);
extern "C" int sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_00250D6C(...);
extern u8 data_005AB650[];
extern undefined4 data_006126A0[];
extern undefined4 data_005D6D08[];
extern int data_005D53A4;
extern "C" undefined4 * sub_main_004AD678(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = sub_main_0018490C(0x40);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)sub_main_00163B9C();
    *(undefined4 * *)puVar3 = data_005D6D08;
    iVar2 = sub_main_00173504(puVar3 + 6);
    iVar2 = sub_main_0017F3C8(iVar2 + 0x10);
    iVar2 = sub_main_0017F3C8(iVar2 + 8);
    *(undefined4 *)(iVar2 + -0x30) = data_005D53A4;
    *(undefined4 *)(iVar2 + -0x2c) = 0;
    puVar3 = data_006126A0;
    *(undefined4 *)(iVar2 + -0x20) = 0;
    *(undefined4 *)(iVar2 + -0x1c) = 0;
    *(undefined4 *)(iVar2 + -0x28) = 0;
    *(undefined4 *)(iVar2 + -0x24) = 0;
    sub_main_00173514(iVar2 + -0x18,*puVar3);
    *(undefined4 *)(iVar2 + -0x10) = 0;
    uVar1 = ((undefined4)data_005AB650);
    *(undefined4 *)(iVar2 + -0xc) = 0;
    sub_main_00179A00(iVar2 + -8,uVar1);
    *(undefined4 *)(iVar2 + -0x30) = ((int)data_005D6D08);
    iVar2 = sub_main_0017F3C8(iVar2 + 8);
    puVar3 = (undefined4 *)(iVar2 + -0x38);
    *(undefined4 * *)puVar3 = ((undefined4 *)&data_005D53A4);
  }
  sub_main_00250D6C(puVar3,param_1);
  sub_main_0017F424(puVar3 + 0xe,param_1 + 0x38);
  return puVar3;
}

