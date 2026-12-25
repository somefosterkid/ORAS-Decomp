//! 0x0024CF74 sub_main_0024CF74
#include "types.h"
#include "Unk_main_vtable_005D5160.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA5B4.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017119C(Unk_main_vtable_005D5160 *);
extern "C" void sub_main_0025332C(...);
extern "C" undefined1 * sub_main_0024CF74(Unk_main_vtable_005DA5B4 *param_1,u8 *param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005DAC48 *param_4)
{
  u8 *param_2_c = param_2;
  s8 iVar1;
  undefined8 uVar2;
  Unk_main_vtable_005D5160 UStack_20;
  
  uVar2 = ((uint)(param_3) % (uint)(*(Unk_main_vtable_005DAC48 **)(param_2_c + 8)));
  iVar1 = *(int *)(param_2_c + 4);
  sub_main_0017119C(&UStack_20);
  sub_main_0025332C(param_1,(Unk_main_vtable_005DA7C0 *)&UStack_20,param_4,
                    (Unk_main_vtable_005DA7C0 *)((int)((ulonglong)uVar2 >> 0x20) + iVar1));
  return (undefined1 *)&UStack_20;
}

