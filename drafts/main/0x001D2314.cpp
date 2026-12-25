//! 0x001D2314 sub_main_001D2314
#include "types.h"
#include "armintr.h"
extern int data_005F6778;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00529DE4(...);
extern int data_005F677C;
extern int data_0066911D;
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0005BCEC(...);
extern "C" undefined4 sub_main_001D2314(undefined4 param_1,int *param_2,undefined4 param_3)
{
  if (param_2 != (int *)0x0) {
    if (*param_2 != 0x5f564354) {
      return 0;
    }
    if ((((uint)data_0066911D & -(int)(char)data_005F6778) != 0) &&
       (armintr_svc40(), (*(byte *)(param_2 + 1) & 0xf0) == 0x40)) {
      data_005F677C = data_005F677C + 1;
        sub_main_00529DE4(param_1, param_2, param_3, 2, 0);
    }
  }
  return 1;
}

