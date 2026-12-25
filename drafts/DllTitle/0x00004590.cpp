//! DllTitle:0x00004590 sub_DllTitle_00004590
// twin of DllTitle:0x0000C080 sub_DllTitle_0000C080 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00008340(...);
extern "C" int sub_DllTitle_00000C38(code *);
extern "C" int sub_DllTitle_0000B728(...);
extern "C" void sub_DllTitle_00004590(int *param_1)
{
  code *pcVar1;
  
  pcVar1 = sub_DllTitle_00008340;
  if (*param_1 != param_1[1]) {
    pcVar1 = sub_DllTitle_0000B728;
  }
  (*pcVar1)();
  sub_DllTitle_00000C38(pcVar1);
  return;
}