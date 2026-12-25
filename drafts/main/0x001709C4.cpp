//! 0x001709C4 sub_main_001709C4
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001781E0(u8 *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *);
extern "C" undefined2 sub_main_00178328(u8 *, int);
extern "C" ushort sub_main_00178338(u8 *, int);
extern "C" int sub_main_0017848C(u8 *, int);
extern "C" void sub_main_001709C4(u8 *param_1,Unk_main_vtable_005DF63C *param_2,Unk_main_vtable_005DF63C *param_3, undefined4 param_4,undefined4 param_5,undefined4 param_6)
{
  int iVar1;
  
  sub_main_00178328(param_1 + 0x18,param_4);
  sub_main_00178338(param_1 + 0x18,param_5);
  sub_main_0017848C(param_1 + 0x18,param_6);
  iVar1 = sub_main_001781E0(param_1 + 0x18,param_2,param_3);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  return;
}

