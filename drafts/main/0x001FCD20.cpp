//! 0x001FCD20 sub_main_001FCD20
#include "types.h"
extern int data_00616EA8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0010F00C(void);
extern "C" int sub_main_0010F2C8(void);
extern "C" void sub_main_00160570(void);
extern "C" void sub_main_001707F0(void);
extern "C" int sub_main_001FF36C(int);
extern "C" undefined4 sub_main_001FF6C0(void);
extern "C" int sub_main_001FF6FC(void);
extern int data_00616EA9;
extern int data_00616EAC;
extern "C" void sub_main_001FCD20(uint param_1)
{
  uint xo_r0;
  int iVar1;
  
  sub_main_001FF36C(param_1);
  if ((data_00616EA8 == 0) && (sub_main_001FF6FC(), -1 < xo_r0)) {
    sub_main_001FF6C0();
    iVar1 = sub_main_0010F2C8();
    if (-1 < iVar1) {
      data_00616EA9 = 1;
      sub_main_001707F0();
      data_00616EAC = sub_main_0010F00C();
      sub_main_00160570();
      data_00616EA8 = 1;
    }
  }
  return;
}

