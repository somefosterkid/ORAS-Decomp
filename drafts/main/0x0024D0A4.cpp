//@flags: O2
//! 0x0024D0A4 sub_main_0024D0A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_002A1704(undefined4 *, undefined4 *);
extern int data_005D6A7C;
extern "C" void sub_main_0024D0A4(undefined4 *param_1)
{
  undefined4 uStack_10;
  
  uStack_10 = 0;
  *param_1 = data_005D6A7C;
  sub_main_002A1704(param_1,&uStack_10);
  _ZN22Unk_main_Base_002A146CD1Ev(param_1);
  return;
}

