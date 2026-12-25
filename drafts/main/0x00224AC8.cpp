//! 0x00224AC8 sub_main_00224AC8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002784A4(...);
extern "C" void sub_main_00224AC8(u8 *param_1,Unk_main_vtable_005DAC48 *param_2,Unk_main_vtable_005DAC48 *param_3, Unk_main_vtable_005DA7C0 *param_4,undefined4 param_5, Unk_main_vtable_005D66D0 *param_6)
{
  int sk_00000008;
  int sk_00000010;
  undefined1 auStack_20 [12];
  Unk_main_vtable_005DAC48 *pUStack_14;
  Unk_main_vtable_005DA7C0 *pUStack_10;
  
  auStack_20[0] = ((u8)(u32)(param_3));
  *(u8 * *)((u8 *)&auStack_20 + 4) = param_1;
  *(Unk_main_vtable_005DAC48 * *)((u8 *)&auStack_20 + 8) = param_2;
  pUStack_14 = param_3;
  pUStack_10 = param_4;
  sub_main_002784A4((Unk_main_vtable_005DAC48 *)(param_1 + 0x10),param_2,
                    (Unk_main_vtable_005D79E8 *)auStack_20,(Unk_main_vtable_005DA7C0 *)&pUStack_10,
                    param_5,param_6,(uint)&sk_00000008,(uint)&sk_00000010);
  return;
}

