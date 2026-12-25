//! 0x0011C98C sub_main_0011C98C
#include "types.h"
#include "Unk_main_vtable_005DD4E0.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124394(...);
extern "C" int sub_main_00128B7C(...);
extern "C" int sub_main_00128F90(...);
extern "C" int sub_main_0012F9EC(...);
extern "C" void sub_main_00170414(...);
extern "C" undefined4 sub_main_0011C98C(Unk_main_vtable_005E1930 *param_1,int param_2,int param_3,int param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = sub_main_0012F9EC(param_1,param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    if (*(int *)(iVar3 + 0x4c) < 0) {
      if (param_3 == 0) {
        param_3 = *(int *)(iVar1 + 8);
      }
      if (((*(int *)(iVar3 + 0x44) < 0) && (iVar1 = sub_main_00124394(iVar3 + 0x54), iVar1 != 0)) &&
         (iVar1 = sub_main_00128F90((Unk_main_vtable_005DD708 *)(iVar3 + 8),
                                    *(undefined4 *)(iVar3 + 0x30),0,param_4), iVar1 != 0)) {
        sub_main_00170414(iVar3 + 0x44);
      }
      sub_main_00128B7C(iVar3,param_3);
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

