//! 0x004F07A4 sub_main_004F07A4
// fuzzy twin of 0x002135B8 sub_main_002135B8 (tools/g6/fuzzytwin.py, similarity 0.889)
// fuzzy twin of 0x00225058 sub_main_00225058 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001713D0(undefined4 *, int, int);
extern "C" int sub_main_00226E30(int);
extern "C" int sub_main_00229978(undefined4 *param_1, s32, s32, s32);
extern int data_005D96E0;
extern "C" void sub_main_004F07A4(s32 unused, undefined4 *param_1)
{
  int iVar1;
  
  int* p_data_005D5DF85 = &data_005D96E0;
  
  *(int * *)param_1 = &(*p_data_005D5DF85);
  if ((*(char *)((int)param_1 + 0xd) != '\0') && (iVar1 = sub_main_001713D0(param_1, 0, 0), iVar1 != 0)) {
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  iVar1 = sub_main_00229978(param_1 + 4, 0, 0, 0);
  sub_main_00226E30(iVar1 + -0x10);
  return;
}