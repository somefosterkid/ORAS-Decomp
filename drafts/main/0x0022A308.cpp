//! 0x0022A308 sub_main_0022A308
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_00216460(...);
extern int data_0022A35C;
extern "C" undefined4 sub_main_0022A308(void)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_18 [3];
  
  iVar1 = data_0022A35C;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    piVar3 = (int *)(iVar1 + 0xc);
  }
  else {
    piVar3 = (int *)(*(int *)(iVar1 + 8) + iVar2 * 4);
  }
  if (*piVar3 == 0) {
    auStack_18[0] = 0;
  }
  else {
    sub_main_00216460(auStack_18);
  }
  return auStack_18[0];
}

