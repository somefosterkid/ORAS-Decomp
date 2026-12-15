//! 0x00489AA0 sub_main_00489AA0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0039A254(...);
extern "C" bool sub_main_004CDAD8(...);
extern "C" undefined1 sub_main_004CDE90(...);
extern "C" void sub_main_00489AA0(u8 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x164)) {
    do {
      iVar2 = 0;
      do {
        iVar1 = sub_main_004CDAD8(param_1,iVar3,iVar2);
        if ((iVar1 != 0) && (iVar1 = sub_main_004CDE90(param_1,iVar3,iVar2), iVar1 == 3)) {
          sub_main_0039A254(param_1,iVar3,iVar2,param_2);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x164));
  }
  return;
}

