//@flags: O1
//! 0x0017F3C8 sub_main_0017F3C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short * sub_main_001003CC(...);
extern "C" int sub_main_001003E8(...);
extern "C" int * sub_main_00184910(int param_1);
extern int data_005DA894;
extern int data_0017F498;
extern "C" undefined4 * sub_main_0017F3C8(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = data_005DA894;
  iVar1 = sub_main_001003E8(&data_0017F498);
  piVar2 = (int *)sub_main_00184910((iVar1 + 1) * 2 + 4);
  *piVar2 = iVar1 + 1;
  ((int * *)param_1)[1] = piVar2 + 1;
  sub_main_001003CC(piVar2 + 1,&data_0017F498);
  return param_1;
}

