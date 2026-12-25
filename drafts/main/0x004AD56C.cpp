//! 0x004AD56C sub_main_004AD56C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F3C8(undefined4 *param_1);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern undefined4 data_005D5060[];
extern int data_004AD5C8;
extern "C" void sub_main_004AD56C(void)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)sub_main_0018490C(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar1 = data_005D5060;
    iVar2 = sub_main_0017F3C8(puVar1 + 9);
    *(undefined4 *)(iVar2 + -0x1c) = 0;
    *(undefined4 *)(iVar2 + -0x18) = 0;
    *(undefined2 *)(iVar2 + -0x14) = 0;
    *(undefined2 *)(iVar2 + -0x12) = 0;
    *(undefined4 *)(iVar2 + -0xc) = 0;
    *(undefined4 *)(iVar2 + -0x10) = 1;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(undefined4 *)(iVar2 + -4) = 0;
    *(undefined4 *)(iVar2 + -0x20) = 0;
    *(undefined4 *)(iVar2 + -0x24) = data_004AD5C8;
  }
  return;
}

