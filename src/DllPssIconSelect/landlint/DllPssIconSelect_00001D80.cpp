//! DllPssIconSelect:0x00001D80 sub_DllPssIconSelect_00001D80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssIconSelect_000003A8(...);
extern "C" int sub_DllPssIconSelect_000003B0(...);
extern "C" int sub_DllPssIconSelect_000003B8(...);
extern "C" int sub_DllPssIconSelect_000003C0(...);
extern "C" int sub_DllPssIconSelect_000003C8(...);
extern "C" void sub_DllPssIconSelect_00001D80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined1 auStack_20 [12];
  
  sub_DllPssIconSelect_000003A8(auStack_20,*(undefined4 *)(param_1 + 0x5c),1,param_3);
  iVar1 = sub_DllPssIconSelect_000003B0(*(undefined4 *)(param_1 + param_2 * 4 + 0x94));
  if (iVar1 == 0) {
    if (*(char *)(param_1 + param_2 + 0xa0) != '\0') {
      *(undefined1 *)(param_1 + param_2 + 0xa0) = 0;
      sub_DllPssIconSelect_000003C0(*(undefined4 *)(param_1 + 0x5c),1,param_2 + 0x47,0);
      sub_DllPssIconSelect_000003C8(*(undefined4 *)(param_1 + 0x5c),1,param_3, 1);
      sub_DllPssIconSelect_000003C8(*(undefined4 *)(param_1 + 0x5c),1,param_4,0);
      return;
    }
  }
  else {
    sub_DllPssIconSelect_000003B8(*(undefined4 *)(param_1 + 0x5c),1,param_4,auStack_20);
  }
  return;
}

