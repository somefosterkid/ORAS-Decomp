//@flags: fpreg
//! 0x004AD810 sub_main_004AD810
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00173504(undefined4 *param_1);
extern "C" void sub_main_00173514(...);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern undefined4 data_005D6D08[];
extern undefined4 data_005D6D08[];
extern "C" undefined4 * sub_main_004AD810(u8 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)sub_main_0018490C(0x38);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 * *)puVar2 = data_005D6D08;
    iVar3 = sub_main_00173504(puVar2 + 6);
    iVar3 = sub_main_0017F3C8(iVar3 + 0x10);
    iVar3 = sub_main_0017F3C8(iVar3 + 8);
    puVar2 = (undefined4 *)(iVar3 + -0x30);
    *(undefined4 * *)puVar2 = data_005D6D08;
    *(undefined4 *)(iVar3 + -0x2c) = 0;
    puVar1 = data_005D6D08;
    *(undefined4 *)(iVar3 + -0x20) = 0;
    *(undefined4 *)(iVar3 + -0x1c) = 0;
    *(undefined4 *)(iVar3 + -0x28) = 0;
    *(undefined4 *)(iVar3 + -0x24) = 0;
    sub_main_00173514(iVar3 + -0x18,*puVar1);
    *(undefined4 *)(iVar3 + -0x10) = 0;
    *(undefined4 *)(iVar3 + -0xc) = 0;
    sub_main_00179A00(iVar3 + -8,((int *)""));
  }
  puVar2[1] = *(undefined4 *)(param_1 + 4);
  puVar2[2] = *(undefined4 *)(param_1 + 8);
  puVar2[3] = *(undefined4 *)(param_1 + 0xc);
  puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  puVar2[5] = *(undefined4 *)(param_1 + 0x14);
  sub_main_00173514(puVar2 + 6,param_1 + 0x18);
  puVar2[8] = *(undefined4 *)(param_1 + 0x20);
  puVar2[9] = *(undefined4 *)(param_1 + 0x24);
  sub_main_0017F424(puVar2 + 10,param_1 + 0x28);
  sub_main_0017F424(puVar2 + 0xc,param_1 + 0x30);
  return puVar2;
}

