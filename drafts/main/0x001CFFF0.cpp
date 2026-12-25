//! 0x001CFFF0 sub_main_001CFFF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1DC8(...);
//! 0x001CFFF0 sub_main_001CFFF0
extern "C" int sub_main_001CFFF0(undefined4 *param_1)
{
  int k14 = 0;
  int k82 = k14;
  int k98 = k82;
  int iVar1;
  int k51 = k98;
  
  iVar1 = ((int)0x2721);
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1[6] != 0) && ((param_1[7] & 1) != 0)) {
      sub_main_001D1DC8(param_1[6]);
    }
    param_1[6] = 0;
    param_1[7] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    iVar1 = k51;
    param_1[5] = 0;
  }
  if (0 == ((u32)(s16)iVar1 & 0xffff)) {
    undefined4 * param_1_t96 = param_1;
    sub_main_001D1DC8((uint)param_1_t96);
  }
  return iVar1;
}

