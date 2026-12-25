//! 0x0042C810 sub_main_0042C810
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003AB738(...);
extern "C" void sub_main_0042C810(u8 *param_1,int param_2,char *param_3)
{
  if (*(short *)(param_1 + 0x414) != 0) {
    param_3 = "...";
  }
  if (*(short *)(param_1 + 0x412) != 0) {
    param_3 = "...";
  }
  if (param_2 == 0) {
    param_3 = "...";
  }
  if (*(short *)(param_1 + 0x418) != 0) {
    param_3 = "...";
  }
  *(undefined2 *)(param_1 + 0x410) = 0;
  *(short *)(param_1 + 0x414) = (short)param_2;
  sub_main_003AB738("...",param_2,param_3);
  return;
}

