//! 0x004F2AA0 sub_main_004F2AA0
// fuzzy twin of 0x004F0288 sub_main_004F0288 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001713D0(...);
extern "C" int sub_main_00226E30(...);
extern "C" int sub_main_00229978(undefined4 *param_1, s32, s32, s32);
extern int data_005D96E0;
extern int data_005D95FC;
extern "C" void sub_main_004F2AA0(undefined4 *param_1)
{
  int iVar1;
  
  ((int * *)param_1)[-4] = &data_005D96E0;
  *(int * *)param_1 = &data_005D95FC;
  if ((*(char *)(param_1 + 1) != '\0') && (iVar1 = sub_main_001713D0(param_1 + -4, 0, 0), iVar1 != 0)) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  iVar1 = sub_main_00229978(param_1 + 2, 0, 0, 0);
  sub_main_00226E30(iVar1 + -0x18);
  return;
}