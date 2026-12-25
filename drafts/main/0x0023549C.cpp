//! 0x0023549C sub_main_0023549C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern int data_00235334;
//! 0x0023549C sub_main_0023549C
extern "C" void sub_main_0023549C(u8 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uStack_14;
  
  iVar2 = 0;
  undefined4 uStack_18;
  if (!(*(char *)(data_00235334 + 0x11) == '\0')) {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x88;
  } else {
    iVar1 = sub_main_0017F058();
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = iVar2 + 0x58;
  }
  sub_main_0017E9BC();
  sub_main_00178848(&uStack_18);
  *(undefined4 *)(param_1 + 0x10) = uStack_18;
  undefined4 uStack_14_t57 = uStack_14;
  undefined4 uStack_14_t70 ;
  uStack_14_t70 = uStack_14_t57;
  *(undefined4 *)(param_1 + 0x14) = uStack_14_t70;
  s8 iVar2_t11 = iVar2;
  sub_main_0017EA10(iVar2_t11);
  return;
}

