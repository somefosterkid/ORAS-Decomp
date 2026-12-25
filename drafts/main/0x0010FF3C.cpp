//! 0x0010FF3C sub_main_0010FF3C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00124D34(uint param_1,undefined4 param_2);
extern int data_0061E450;
extern "C" int sub_main_0010FF3C(void)
{
  int iVar1;
  
  iVar1 = data_0061E450;
  if (data_0061E450 == 0) {
    iVar1 = -0x1f5f3008;
  }
  else {
    armintr_svc35();
    data_0061E450 = 0;
  }
  if (iVar1 < 0) {
    sub_main_00124D34(iVar1,0x10ff78);
  }
  return iVar1;
}

