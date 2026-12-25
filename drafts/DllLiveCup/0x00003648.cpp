//! DllLiveCup:0x00003648 sub_DllLiveCup_00003648
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000258(void);
extern "C" int sub_DllLiveCup_00000328(int, s32, int, s32);
extern "C" int sub_DllLiveCup_00000518(int);
extern "C" int sub_DllLiveCup_00000520(void);
extern "C" void sub_DllLiveCup_00005874(int param_1,undefined4 param_2,int param_3);
static bool sub_DllLiveCup_00003648_body(u8 *param_1, s32 k0) {
  int iVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x54));
    sub_DllLiveCup_00000258();
    iVar1 = sub_DllLiveCup_00000520();
    if (iVar1 == 4) {
      sub_DllLiveCup_00005874(*(undefined4 *)(param_1 + 0x54),0x27,0x28);
      iVar1 = *(int *)(param_1 + 0x54);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),k0,0x55,k0);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),k0,0x5a,k0);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),k0,0x5f,k0);
      *(undefined4 *)(param_1 + 0x34) = 2;
    }
  }
  else if (*(int *)(param_1 + 0x34) == 1) {
    sub_DllLiveCup_00000518(*(undefined4 *)(param_1 + 0x54));
    sub_DllLiveCup_00000258();
    iVar1 = sub_DllLiveCup_00000520();
    if (iVar1 == 4) {
      *(undefined1 *)(param_1 + 0x38) = k0;
      *(undefined1 *)(param_1 + 0x39) = 6;
    }
  }
  return *(char *)(param_1 + 0x38) == '\x01';
}

extern "C" bool sub_DllLiveCup_00003648(u8 *param_1) {
    return sub_DllLiveCup_00003648_body(param_1, 1);
}

