//! 0x00518E90 sub_main_00518E90
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(...);
extern "C" int sub_main_00518E90(u8 *param_1,int param_2,undefined4 param_3,int param_4)
{
  int iVar1;
  int iStack_10;
  
  iVar1 = 0;
  switch (param_2) {
  case 1:
      {
    iStack_10 = param_4;
    iVar1 = sub_main_001CF648(&iStack_10,0x28,*(undefined4 *)(param_1 + 8),0x100);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0xc) = iStack_10;
    }
      }
      break;
  case 2:
      {
    if ((iStack_10 = *(int *)(param_1 + 0xc), iStack_10 != 0)) {
    if (*(int *)(iStack_10 + 0x14) != 0) {
      sub_main_001CF630(*(int *)(iStack_10 + 0x14),*(undefined4 *)(param_1 + 8));
    }
    if (*(int *)(iStack_10 + 0xc) != 0) {
      sub_main_001CF630(*(int *)(iStack_10 + 0xc),*(undefined4 *)(param_1 + 8));
    }
    if (*(int *)(iStack_10 + 4) != 0) {
      sub_main_001CF630(*(int *)(iStack_10 + 4),*(undefined4 *)(param_1 + 8));
    }
    sub_main_001CF630(iStack_10,*(undefined4 *)(param_1 + 8));
  }
      }
      break;
  }
  return iVar1;
}

