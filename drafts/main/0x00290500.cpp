//! 0x00290500 sub_main_00290500
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" undefined4 sub_main_0027F1C8(...);
extern "C" undefined4 * sub_main_00570F98(...);
extern "C" undefined4 sub_main_00290500(u8 *param_1,Unk_main_vtable_005DAC48_Poly *param_2, Unk_main_vtable_005DAC48_Poly *param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  puStack_24 = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)0x0;
  uStack_20 = 0;
  uVar2 = param_6;
  sub_main_00570F98(&puStack_28,0,param_4);
  uVar2 = sub_main_0027F1C8((Unk_main_vtable_005DAC48 *)(param_1 + 0x18),param_2,param_3,
                            (int *)&puStack_28,(char *)&param_5,uVar2);
  puVar1 = puStack_24;
  for (puVar3 = puStack_28; puVar3 != puVar1; puVar3 = puVar3 + 0x20) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_main_00160F18(puStack_28);
  return uVar2;
}

