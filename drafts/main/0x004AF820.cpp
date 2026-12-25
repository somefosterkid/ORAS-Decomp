//! 0x004AF820 sub_main_004AF820
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00173214(undefined4 *, int, int);
extern "C" undefined4 sub_main_00173244(void);
extern "C" undefined4 *sub_main_001792E0(int);
extern "C" int sub_main_0017F3C8(undefined4 *param_1);
extern "C" undefined4 *sub_main_0018490C(int);
extern "C" int sub_main_00186220(...);
extern int data_005DA7C0;
extern int data_005D6744;
extern int data_005D6934;
extern int data_005986DC;
extern "C" int sub_main_004AF820(void)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)sub_main_0018490C(0x54);
  iVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *(int * *)puVar1 = &data_005DA7C0;
    iVar2 = sub_main_0017F3C8(puVar1 + 9);
    *(undefined4 *)(iVar2 + -0x1c) = 0;
    *(undefined4 *)(iVar2 + -0x18) = 0;
    *(undefined2 *)(iVar2 + -0x14) = 0;
    *(undefined2 *)(iVar2 + -0x12) = 0;
    *(undefined4 *)(iVar2 + -0xc) = 0;
    *(undefined4 *)(iVar2 + -0x10) = 1;
    *(undefined4 *)(iVar2 + 28) = 0;
    *(undefined4 *)(iVar2 + 32) = 0;
    *(undefined4 *)(iVar2 + -0x20) = 0;
    *(int * *)(iVar2 + -0x24) = &data_005D6934;
    puVar1 = (undefined4 *)sub_main_001792E0(iVar2 + 8);
    *(int * *)puVar1 = &data_005986DC;
    uVar3 = sub_main_00173244();
    sub_main_00173214(puVar1,uVar3,0);
    ((int * *)puVar1)[-0xb] = &data_005D6744;
    iVar2 = sub_main_00186220(puVar1 + 8, 0xE1A04001);
    iVar2 = iVar2 + -0x4c;
  }
  return iVar2;
}

