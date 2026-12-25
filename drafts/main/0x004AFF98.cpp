//@flags: fpreg
//! 0x004AFF98 sub_main_004AFF98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00163B9C(...);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_0017F3C8(undefined4 *param_1);
extern "C" int sub_main_0017F424(...);
extern "C" int sub_main_0018490C(...);
extern int data_005D9040;
extern int data_005D6F18;
extern int data_005D8E50;
extern "C" undefined4 * sub_main_004AFF98(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = sub_main_0018490C(0x18);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)sub_main_00163B9C();
    *(int * *)puVar2 = &data_005D8E50;
    iVar1 = sub_main_0017F3C8(puVar2 + 1);
    puVar2 = (undefined4 *)(iVar1 + -4);
    *(int * *)puVar2 = &data_005D6F18;
    sub_main_00179A00(iVar1,&data_005D9040);
    *(undefined4 *)(iVar1 + 0x10) = 4;
    *(undefined4 *)(iVar1 + 8) = 3;
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  sub_main_0017F424(puVar2 + 1,param_1 + 4);
  puVar2[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(param_1 + 0x10);
  puVar2[5] = *(undefined4 *)(param_1 + 0x14);
  return puVar2;
}

