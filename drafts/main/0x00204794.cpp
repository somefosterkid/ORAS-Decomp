//! 0x00204794 sub_main_00204794
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D787C.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00162530(Unk_main_vtable_005D787C *, int param_2);
extern "C" undefined4 * sub_main_0026CF40(undefined4 *param_1);
extern "C" void sub_main_00289A5C(int param_1, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DA7C0 *, ushort *param_5, undefined4 param_6);
extern "C" void sub_main_00204794(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005DA7C0 *param_3, Unk_main_vtable_005DAC48 *param_4,uint param_5)
{
  u8 *param_1_c = param_1;
  Unk_main_vtable_005D787C UStack_98;
  
  sub_main_00162530(&UStack_98,0);
  sub_main_00289A5C((int)(*(Unk_main_vtable_005DAC48 **)(param_1_c + 8)),
                    (Unk_main_vtable_005DAC48 *)&UStack_98,param_2,param_3,(ushort *)(param_4),param_5);
  sub_main_0026CF40((undefined4 *)(&UStack_98));
  return;
}

