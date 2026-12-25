//! 0x002CDACC sub_main_002CDACC
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002CE434(Unk_DllField_vtable_00107604 *param_1,int param_2,uint param_3,Unk_main_vtable_005E1930 *param_4,uint param_5,uint param_6,uint param_7,uint param_8,int param_9,int param_10,int param_11);
extern "C" void sub_main_002D7F4C(int *param_1);
extern "C" int sub_main_002CDACC(int *param_1,int param_2,uint param_3,Unk_main_vtable_005E1930 *param_4, uint param_5,uint param_6,uint param_7,uint param_8,int param_9,int param_10)
{
  int iVar1;
  
  if ((*(char *)&param_1[1]) == '\0') {
    iVar1 = 0;
  }
  else {
    *(undefined1 *)(*param_1 + 0x69c) = 0;
    iVar1 = sub_main_002CE434((Unk_DllField_vtable_00107604 *)*param_1,param_2,param_3,param_4,
                              param_5,param_6,param_7,param_8,param_9,param_10,(int)(param_1 + 2));
    sub_main_002D7F4C(param_1);
  }
  return iVar1;
}

