//! DllField:0x000EFA84 sub_DllField_000EFA84
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001F00(int,int);
extern "C" int sub_DllField_00001F78(int,undefined1*);
extern "C" int sub_DllField_00001F88(int,undefined1*);
extern "C" int sub_DllField_000020E8(int,undefined1*,undefined1*,int,float*,undefined1*,int);
extern "C" int sub_DllField_00002138(int);
extern "C" void sub_DllField_00081718(int *param_1,undefined2 param_2,float *param_3,float *param_4,float *param_5, undefined1 param_6);
extern "C" void sub_DllField_00081B60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3);
extern "C" undefined4 sub_DllField_000EFA84(int *param_1)
{
  float afStack_44 [3];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20[12];
  
  sub_DllField_00001F78(*param_1,auStack_2c);
  sub_DllField_000020E8(*param_1,auStack_2c,auStack_38,0x1e,afStack_44,auStack_20,1);
  sub_DllField_00081B60((undefined4 *)param_1,(undefined4 *)((Unk_main_vtable_005DF560 *)auStack_38),(undefined4 *)auStack_38);
  sub_DllField_00001F88(*param_1,auStack_38);
  sub_DllField_00081718(param_1,0x1e,afStack_44,(float *)((Unk_main_vtable_005DF560 *)auStack_20),afStack_44,1)
  ;
  sub_DllField_00001F00(*param_1,0x35);
  sub_DllField_00002138(*param_1);
  return 1;
}

