//@flags: fpregO2
//! 0x004DC9A0 sub_main_004DC9A0
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0019C2E8(...);
extern "C" int sub_main_004DC8D4(...);
extern "C" undefined4 sub_main_004DCCF0(...);
extern "C" void sub_main_004DC9A0(Unk_main_vtable_005DF560 *param_1,Unk_DllSparring_vtable_00019638 *param_2, undefined4 param_3)
{
  int iVar1;
  undefined1 auStack_48 [56];
  
  sub_main_0019C2E8(auStack_48,*(undefined4 *)((int)param_1->m_8a0 + 0x7c), *(u32 *)((u8 *)param_1 + 0x8A0));
  iVar1 = sub_main_004DC8D4(param_1,param_2,auStack_48,1);
  if (iVar1 != 0) {
    sub_main_004DCCF0(param_1,auStack_48,param_3);
  }
  return;
}

