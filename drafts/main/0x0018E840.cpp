//! 0x0018E840 sub_main_0018E840
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_0018E840(int *param_1,Unk_main_vtable_005DAC48 *param_2,int param_3)
{
  int iVar1;
  
  sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(*param_1 + param_1[3] * 4),param_2,
                    (Unk_main_vtable_005DDC08 *)(param_3 << 2),
                    (Unk_main_vtable_005DAE24 *)param_1[3]);
  iVar1 = param_1[3];
  param_1[3] = iVar1 + param_3;
  if (param_1[1] <= iVar1 + param_3) {
    param_1[3] = 0;
  }
  return;
}

