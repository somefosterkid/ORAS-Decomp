//! DllGameSync:0x000022A0 sub_DllGameSync_000022A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000210(...);
extern "C" int sub_DllGameSync_00000220(...);
extern "C" int sub_DllGameSync_00000408(...);
extern "C" int sub_DllGameSync_00000440(...);
extern "C" undefined4 sub_DllGameSync_00000448(...);
extern "C" int sub_DllGameSync_00000450(...);
extern "C" void sub_DllGameSync_000036E4(int param_1);
extern "C" undefined4 sub_DllGameSync_000022A0(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  sub_DllGameSync_00000440(param_1);
  if (*(int *)(param_1 + 0x80) != 0) {
    sub_DllGameSync_00000220();
  }
  uVar2 = 0xffffffff;
  if (*(int *)(param_1 + 0x84) != 0) {
    uVar2 = sub_DllGameSync_00000448();
  }
  if ((*(char *)(param_1 + 0x88) != '\0') &&
     (iVar1 = sub_DllGameSync_00000450(*(undefined4 *)(param_1 + 0x5c)), iVar1 == 0)) {
    *(undefined1 *)(param_1 + 0x88) = 0;
  }
  sub_DllGameSync_000036E4(param_1);
  sub_DllGameSync_00000210(*(undefined4 *)(param_1 + 0x5c));
  if (*(char *)(param_1 + 0x99) == '\0') {
    *(undefined1 *)(param_1 + 0x99) = 1;
    sub_DllGameSync_00000408(*(undefined4 *)(param_1 + 0x5c),1,0x52, 1);
  }
  return uVar2;
}

