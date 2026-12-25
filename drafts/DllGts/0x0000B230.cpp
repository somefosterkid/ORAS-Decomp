//! DllGts:0x0000B230 sub_DllGts_0000B230
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(int);
extern "C" int sub_DllGts_000009CC(...);
extern int data_00004460;
extern int data_0000B32C;
extern int data_0000B330;
extern int data_0000B334;
extern "C" void sub_DllGts_0000B230(s32 unused, u8 *param_1, uint param_2, u8 *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  
  if (param_4 != 0) {
    *(undefined1 *)(param_1 + 0x40) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x654) = 0;
    sub_DllGts_000009CC(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x650));
    iVar1 = data_0000B32C;
    *(uint *)(&data_00004460 + *(int *)(param_1 + 0x10)) = param_2;
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar1 + iVar2) == '\x01') {
      if (param_2 < *(uint *)(data_0000B330 + iVar2)) {
        *(undefined4 *)(iVar2 + 0x446c) = *(undefined4 *)(iVar2 + data_0000B334 + param_2 * 8);
      }
      else {
        sub_DllGts_000001FC(0);
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x446c) = 0;
      }
    }
    else {
      *(uint *)(iVar2 + 0x446c) = param_2;
    }
  }
  **(undefined1 **)(param_1 + 0x10) = 8;
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 1) = 0;
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x224) = *(undefined2 *)(param_3 + 4);
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x226) = *(undefined1 *)(param_3 + 6);
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x227) = *(undefined1 *)(param_3 + 7);
  return;
}

