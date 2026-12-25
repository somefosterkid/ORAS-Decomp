//! 0x0018E458 sub_main_0018E458
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA894[];
extern "C" int * sub_main_00184910(int param_1);
extern "C" int sub_main_00191010(int, int *, int);
extern "C" int sub_main_002FF220(int);
extern "C" undefined4 * sub_main_0018E458(undefined4 *param_1,int param_2)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = ((int)data_005DA894);
  if (param_2 == 0) {
    param_1[1] = 0;
  }
  else {
    iVar1 = sub_main_002FF220(param_2);
    iVar1 = iVar1 + 1;
    piVar2 = (int *)sub_main_00184910(iVar1 * 2 + 4);
    *piVar2 = iVar1;
    ((int * *)param_1)[1] = piVar2 + 1;
    sub_main_00191010(param_2,piVar2 + 1,iVar1);
  }
  return param_1;
}

