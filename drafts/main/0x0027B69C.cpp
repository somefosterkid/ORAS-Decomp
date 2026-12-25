//! 0x0027B69C sub_main_0027B69C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" undefined4 sub_main_00160B24(int, int);
extern "C" int sub_main_00171FCC(int, int);
extern "C" void sub_main_00178584(...);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_0027B69C(byte *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    sub_main_00160B24(*(undefined4 *)(param_1 + 0x70),4);
    (**(code **)(*(int *)param_1 + 0x44))(param_1);
  }
  else {
    iVar2 = *param_2;
    if (iVar2 >= 0) {
      sub_main_00178584(iVar1,2,iVar2,param_2[1],param_2[2],1);
      (**(code **)(*(int *)param_1 + 0x3c))(param_1,iVar1);
    } else {
      sub_main_00178584(iVar1,3,iVar2,param_2[1],param_2[2],1);
      (**(code **)(*(int *)param_1 + 0x40))(param_1,iVar1);
    }
  }
  sub_main_00133948(param_1,5);
  return;
}

