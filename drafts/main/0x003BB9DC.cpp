//@flags: O2
//! 0x003BB9DC sub_main_003BB9DC
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" void sub_main_003BB9DC(uint param_1,uint param_2)
{
  uint param_2_c = param_2;
  longlong lVar1;
  
  lVar1 = (ulonglong)param_1 * 3 +
          ((ulonglong)
           (uint)(((int)param_2_c >> 0x1f) * -0x452cb512 +
                 (int)((ulonglong)param_2_c * 0xbad34aee >> 0x20)) << 0x20 |
          (ulonglong)param_2_c * 0xbad34aee & 0xffffffff) +
          ((ulonglong)(param_2_c * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)param_1 * 0xbad34aee >> 0x20)));
  sub_main_00133218((Unk_main_vtable_005DAE24 *)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return;
}

