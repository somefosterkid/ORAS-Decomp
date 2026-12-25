//! 0x0052178C sub_main_0052178C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001D05B8(void);
extern "C" undefined4 sub_main_001D0834(...);
extern "C" int sub_main_001D0E0C(int *, int *, int, int);
extern int data_00521684;
extern "C" int sub_main_0052178C(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5, int *param_6,int *param_7)
{
  undefined4 param_4_c2 = param_4;
  undefined4 param_4_c = param_4_c2;
  int iVar1;
  int iStack_28;
  
  iStack_28 = param_5;
  if (param_3 == 6) {
    iVar1 = sub_main_001D0E0C(param_7,&iStack_28,param_4_c,param_2);
  }
  else {
    if (param_3 != 0x1c) {
      return data_00521684;
    }
    iVar1 = sub_main_001D0E0C(param_7,&iStack_28,param_4_c,param_2);
    if (iVar1 == 0) goto LAB_00521638;
    iVar1 = sub_main_001D0E0C(param_7,&iStack_28,param_4_c,param_2);
    if (iVar1 == 0) goto LAB_00521638;
    iVar1 = sub_main_001D0834(param_7,&iStack_28,param_4_c,param_2);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_00521638:
  if (*(int *)*param_7 != param_1) {
    sub_main_001D05B8();
    sub_main_001D0834(param_1);
    *(int *)*param_7 = param_1;
  }
  *(int *)(*param_7 + 0xc) = param_3;
  if (param_6 != (int *)0x0) {
    *param_6 = iStack_28 - param_5;
  }
  return 0;
}

