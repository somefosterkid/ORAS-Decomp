//! 0x002E0F98 sub_main_002E0F98
#include "types.h"
#include "main/Unk_sub_002E1928_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002E0DCC(...);
extern "C" void sub_main_002E1280(...);
extern "C" int sub_main_002E1928(...);
extern "C" void sub_main_00540150(...);
extern u8 data_005DB390[];
extern u8 data_005DB2D4[];
extern "C" undefined4 sub_main_002E0F98(undefined4 param_1,u8 *param_2,int param_3,undefined4 param_4)
{
  u8 *param_2_c = param_2;
  undefined4 uVar1;
  u8 *uStack_134;
  Unk_sub_002E1928_Arg0 UStack_130;
  u8 *uStack_f8;
  undefined1 auStack_f4 [212];
  
  param_3 = param_3 + -0x20;
  uStack_f8 = data_005DB390;
  sub_main_00540150(auStack_f4,param_4,0x10);
  uStack_134 = data_005DB2D4;
  UStack_130.m_0 = 0;
  sub_main_002E1280(&UStack_130,&uStack_f8,param_2_c,0xc,0,param_3,0x10);
  uVar1 = sub_main_002E0DCC(&uStack_134,param_1,param_3,0,0,param_2_c + 0x20,param_3,param_2_c + 0x10,
                            0x10);
  sub_main_002E1928(&UStack_130);
  return uVar1;
}

