//@flags: fpreg
//! 0x00367DA4 sub_main_00367DA4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DF910.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_003AB610_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0019BFD0(...);
extern "C" void * sub_main_0036F518(...);
extern "C" uint sub_main_003AB610(...);
extern int data_006F7263;
//! 0x00367DA4 sub_main_00367DA4
extern "C" int sub_main_00367DA4(Unk_main_vtable_005DF910 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  void *pvVar1;
  int iVar2;
  uint xo_r0;
  s8 uVar3;
  
  pvVar1 = sub_main_0036F518((Unk_main_vtable_005D66D0 *)&data_006F7263, 0, 0);
  iVar2 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x44a8,
                              (Unk_main_vtable_005E1930 *)param_1->m_4);
  uVar3 = 0;
  if (iVar2 != 0) {
    sub_main_0019BFD0(iVar2,param_2_c);
    uVar3 = xo_r0;
  }
  *(Unk_main_vtable_005DF910 **)(uVar3 + 0x1c) = param_1;
  *(void **)(uVar3 + 0x10) = pvVar1;
  uVar3 = sub_main_003AB610((Unk_sub_003AB610_Arg0 *)param_1,uVar3);
  return uVar3;
}

