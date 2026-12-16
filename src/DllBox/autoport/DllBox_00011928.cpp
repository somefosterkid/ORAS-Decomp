//@flags: fpregO2
//! DllBox:0x00011928 sub_DllBox_00011928
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_00012938(int param_1,undefined4 param_2);
extern "C" void sub_DllBox_0001A014(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5,undefined4 param_6);
extern "C" void sub_DllBox_00011928(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4, undefined8 param_5)
{
  int iVar1;
  
  if (param_4 < 0x1e) {
    iVar1 = sub_DllBox_00012938(param_2,0);
  }
  else {
    iVar1 = sub_DllBox_00012938(param_2,3);
    param_4 = param_4 - 0x1e;
  }
  sub_DllBox_0001A014(param_1,2,*(undefined4 *)(iVar1 + param_4 * 8),param_3,(int)param_5,
                      (int)((ulonglong)param_5 >> 0x20));
  return;
}

