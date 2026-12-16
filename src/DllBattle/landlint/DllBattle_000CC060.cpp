//@flags: O2
//! DllBattle:0x000CC060 sub_DllBattle_000CC060
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00050884(...);
extern "C" int sub_DllBattle_000511D8(...);
extern "C" int sub_DllBattle_00051210(...);
extern "C" int sub_DllBattle_0006D88C(...);
extern "C" int sub_DllBattle_0006FCC0(...);
extern "C" void sub_DllBattle_000CC060(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)
{
  int iVar1;
  
  iVar1 = sub_DllBattle_00071668(2);
  if ((iVar1 == param_3) && (*param_4 != 0)) {
    sub_DllBattle_00050884(param_2,1,param_3);
    iVar1 = sub_DllBattle_0006FCC0(param_2,3,param_3);
    sub_DllBattle_00051210(iVar1 + 4,2,0x202);
    sub_DllBattle_000511D8(iVar1 + 4,param_3);
    sub_DllBattle_0006D88C(param_2,iVar1);
    sub_DllBattle_00050884(param_2,2,param_3);
    *param_4 = 0;
  }
  return;
}

