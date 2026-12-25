//@flags: fpreg
//! 0x00253420 sub_main_00253420
#include "types.h"
#include "Unk_main_vtable_005D5640.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D6B90.h"
#include "Unk_main_vtable_005DA7C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" undefined4 * sub_main_00173254(...);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" undefined4 sub_main_0025349C(...);
extern "C" int sub_main_002FF220(...);
extern "C" undefined4 sub_main_00253420(Unk_main_vtable_005D5640 *param_1,undefined4 param_2, Unk_main_vtable_005D66D0 *param_3,uint param_4,undefined8 param_5, undefined4 param_6)
{
  int iVar1;
  undefined4 uVar2;
  Unk_main_vtable_005DA7C0 UStack_48;
  
  sub_main_00173254(&UStack_48);
  iVar1 = sub_main_002FF220(param_3);
  sub_main_001797F0(&UStack_48,(uint *)param_3,iVar1,0xffffffff);
  uVar2 = sub_main_0025349C(param_1,param_2,(int)&UStack_48,param_4,(void *)param_5,
                            (void *)((ulonglong)param_5 >> 0x20),param_6);
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005D6B90 *)&UStack_48);
  return uVar2;
}

