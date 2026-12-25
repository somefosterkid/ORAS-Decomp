//! 0x00252CE0 sub_main_00252CE0
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_002CCA80_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" void sub_main_00252540(undefined4 *, int);
extern "C" uint sub_main_002CCA80(...);
extern "C" void sub_main_00252CE0(undefined4 *param_1,Unk_main_vtable_005DAC48 *param_2)
{
  uint uVar1;
  undefined4 auStack_28[3];
  
  sub_main_0017E9BC((int)(param_2[1].unk_310 + 0x154));
  param_2[1].unk_310[0x185] = 1;
  uVar1 = sub_main_002CCA80((Unk_sub_002CCA80_Arg0 *)&param_2->m_38);
  sub_main_00252540(auStack_28,uVar1);
  sub_main_0017EA10(param_2[1].unk_310 + 0x154);
  *param_1 = auStack_28[0];
  param_1[1] = auStack_28[1];
  param_1[2] = auStack_28[2];
  return;
}

