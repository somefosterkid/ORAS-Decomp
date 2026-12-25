//! 0x002BCFB8 sub_main_002BCFB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016109C(...);
extern "C" int sub_main_001784F0(...);
extern "C" void sub_main_002048D0(int, int);
extern "C" void sub_main_002048F8(int, int);
extern "C" void sub_main_00204B60(int, int);
extern "C" int sub_main_002068F4(void);
extern "C" void sub_main_002BCA70(int, int);
extern "C" int sub_main_002C0E44(...);
extern int data_005DAEF0;
extern u32 data_0061E0B8[];
extern int data_002BCCDC;
extern "C" int sub_main_002BCFB8(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = data_005DAEF0;
  iVar1 = sub_main_001784F0(param_1 + 3);
  iVar1 = sub_main_001784F0(iVar1 + 0x68);
  sub_main_002C0E44(*data_0061E0B8,&data_002BCCDC,iVar1 + -0x74);
  *(undefined4 *)(iVar1 + -0x70) = 0;
  *(undefined2 *)(iVar1 + -0x6a) = 0;
  *(undefined2 *)(iVar1 + -0x6c) = 0;
  sub_main_002068F4();
  sub_main_002048D0(iVar1 + -0x68,1);
  sub_main_00204B60(iVar1 + -0x68,1);
  sub_main_002048F8(iVar1 + -0x68,1);
  sub_main_002BCA70(iVar1 + -0x68,0);
  sub_main_002048D0(iVar1,1);
  sub_main_00204B60(iVar1,1);
  sub_main_002048F8(iVar1,1);
  sub_main_002BCA70(iVar1,0);
  sub_main_0016109C( 0x23F3);
  return iVar1 + -0x74;
}

