//! 0x005210BC sub_main_005210BC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" int sub_main_001D1EB0(...);
extern "C" undefined4 sub_main_005210BC(int *param_1,int param_2,undefined4 param_3,Unk_main_vtable_005D66D0 *param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  iVar1 = sub_main_001D1EB0(param_2);
  if (iVar1 == 0) {
    uVar2 = 0x2713;
  }
  else {
    if (((uint)param_4 & 0x100) != 0) {
      sub_main_0015EBE0(iVar1,param_2);
    }
    uVar2 = 0;
    *param_1 = iVar1;
  }
  return uVar2;
}

