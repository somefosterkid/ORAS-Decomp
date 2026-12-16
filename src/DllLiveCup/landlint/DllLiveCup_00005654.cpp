//! DllLiveCup:0x00005654 sub_DllLiveCup_00005654
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" undefined4 sub_DllLiveCup_00000480(...);
extern "C" int sub_DllLiveCup_00000518(...);
extern "C" int sub_DllLiveCup_00000650(...);
extern "C" int sub_DllLiveCup_00000658(...);
extern "C" int sub_DllLiveCup_00000660(...);
extern "C" void sub_DllLiveCup_00005654(Unk_DllHologramMail_vtable_0000F0F4 *param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 uVar1_c;
  undefined4 uVar2;
  undefined4 uVar2_c;
  
  sub_DllLiveCup_00000518();
  uVar1 = sub_DllLiveCup_00000258();
  uVar1_c = uVar1;
  sub_DllLiveCup_00000650(uVar1_c,param_3,0);
  uVar2 = sub_DllLiveCup_00000480(uVar1_c,1);
  uVar2_c = uVar2;
  sub_DllLiveCup_00000658(uVar1_c,uVar2_c,param_2);
  sub_DllLiveCup_00000660(uVar1_c,uVar2_c);
  sub_DllLiveCup_00000328(uVar1_c,1,0x7b,0);
  sub_DllLiveCup_00000328(uVar1_c,1,0x82, 1);
  sub_DllLiveCup_00000328(uVar1_c,1,0x7f,0);
  return;
}

