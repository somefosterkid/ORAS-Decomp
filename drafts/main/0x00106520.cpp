//! 0x00106520 sub_main_00106520
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00109A08(void);
extern "C" int sub_main_00109B50(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined4 sub_main_0010F694(int param_1, undefined4 param_2, s32);
extern "C" uint sub_main_001103B8(undefined1 param_1);
extern "C" int sub_main_00126244(int);
extern "C" int sub_main_001265A4(...);
extern u8 data_00616DD8[];
extern int data_0066E1B4;
extern "C" int sub_main_00106520(uint param_1)
{
  int iVar1;
  
  iVar1 = sub_main_00109A08();
  if (iVar1 == 0) {
    *(undefined1 *)(data_00616DD8 + 3) = 1;
    sub_main_0010F694(data_0066E1B4,0x100, 0);
    iVar1 = sub_main_00109B50(0x300,param_1 & 0xfffffff8,0xf);
    if (-1 < iVar1) {
      sub_main_00126244(iVar1);
      sub_main_001103B8(0);
      sub_main_001265A4();
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

