//@flags: O1
//! 0x00271C4C sub_main_00271C4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 * sub_main_002040E8(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" void sub_main_00271C4C(s32 unused, u8 *param_1)
{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  
  iVar4 = *(int *)(param_1 + 0xac);
  puVar1 = (undefined4 *)sub_main_002040E8(param_1,0);
  if (puVar1 == (undefined4 *)0x0) {
    sub_main_0010018C(&uStack_20,((int)0xE3A01000),4,1);
    sub_main_0052B818(iVar4,auStack_1c);
  }
  else {
    sub_main_0052B818(iVar4,&uStack_20);
    *puVar1 = uStack_20;
  }
  puVar2 = (undefined1 *)sub_main_002040E8(param_1,1);
  if (puVar2 == (undefined1 *)0x0) {
    iVar3 = *(int *)(iVar4 + 0xc);
    if (*(int *)(*(int *)(iVar4 + 8) + 0x10) == iVar3) {
      *(undefined1 *)(iVar4 + 4) = 1;
      return;
    }
  }
  else {
    iVar3 = *(int *)(iVar4 + 8);
    if (*(int *)(iVar3 + 0x10) == *(int *)(iVar4 + 0xc)) {
      *(undefined1 *)(iVar4 + 4) = 1;
      *puVar2 = 0;
      return;
    }
    *puVar2 = *(undefined1 *)
               (*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + *(int *)(iVar4 + 0xc));
    iVar3 = *(int *)(iVar4 + 0xc);
  }
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return;
}

