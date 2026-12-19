//! 0x005196CC sub_main_005196CC
#include "types.h"
#include "proto/sub_main_001CA178.h"
#include "proto/sub_main_001CA078.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA31C(...);
extern "C" void sub_main_001CF630(...);
extern "C" undefined4 sub_main_005196CC(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  param_1[2] = 0;
  if (0 < (int)param_1[8]) {
    do {
      sub_main_001CA31C(*(undefined4 *)(((u8 **)param_1)[9] + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[8]);
  }
  sub_main_001CF630(param_1[9],*param_1);
  sub_main_001CA078(param_1 + 10,0);
  sub_main_001CA178(param_1 + 10,*param_1);
  param_1[9] = 0;
  param_1[8] = 0;
  return 0;
}

