//@flags: O2
//! 0x00175430 sub_main_00175430
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" uint sub_main_00167820(int, u32, int, int);
extern "C" int sub_main_0017B3AC(undefined4 *);
extern "C" undefined4 *sub_main_0017B3BC(u32);
extern undefined4 data_005DC654[];
extern int data_0017B8AC;
//! 0x00175430 sub_main_00175430
extern "C" int sub_main_00175430(undefined4 *param_1)
{
  undefined4* puVar2;
  u8 k52 ;
  k52 = 4;
  u32 iVar1;
  
  *param_1 = 0;
  iVar1 = sub_main_0017B3AC(param_1 + 1);
  *(undefined4 *)(iVar1 + 0x10) = 0;
  puVar2 = (undefined4 *)sub_main_0017B3BC(iVar1 + 100);
  *(undefined4 * *)puVar2 = data_005DC654;
  ((undefined4 * *)puVar2)[9] = puVar2 + 9;
  puVar2[8] = 0;
  ((undefined4 * *)puVar2)[10] = puVar2 + 9;
  int k60 = 0x50;
  puVar2[0xb] = 0;
  iVar1 = sub_main_0010018C(puVar2 + 0xc,data_0017B8AC,k60,0x20);
  
  int k22 = 0xa00;
  sub_main_00167820(iVar1 + -k52,iVar1,k22,0x50);
  return iVar1 + -0x98;
}

