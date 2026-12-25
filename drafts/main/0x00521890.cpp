//! 0x00521890 sub_main_00521890
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D05B8(void);
extern "C" undefined4 sub_main_001D06B4(int);
extern "C" int sub_main_001D0A1C(int *, int *, int, int);
extern "C" int sub_main_001D0B10(int *, int *, int, int);
extern "C" int sub_main_00521890(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5, int *param_6,int *param_7)
{
  int param_1_c = param_1;
  undefined4 param_2_c = param_2;
  int iVar1;
  int iStack_20;
  
  iStack_20 = param_5;
  if (param_3 == 6) {
    iVar1 = sub_main_001D0B10(param_7,&iStack_20,param_4,param_2_c);
  }
  else {
    if (param_3 != 0x1c) {
      return 0x271b;
    }
    iVar1 = sub_main_001D0A1C(param_7,&iStack_20,param_4,param_2_c);
  }
  if (iVar1 == 0) {
    if (*(int *)*param_7 != param_1_c) {
      sub_main_001D05B8();
      sub_main_001D06B4(param_1_c);
      *(int *)*param_7 = param_1_c;
    }
    *(int *)(*param_7 + 0xc) = param_3;
    if (param_6 != (int *)0x0) {
      *param_6 = iStack_20 - param_5;
    }
  }
  return iVar1;
}

