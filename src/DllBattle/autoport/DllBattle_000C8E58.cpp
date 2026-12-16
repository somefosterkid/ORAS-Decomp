//! DllBattle:0x000C94F8 sub_DllBattle_000C94F8
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00071668.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00051210(...);
extern "C" void sub_DllBattle_0006D88C(...);
extern "C" int sub_DllBattle_0006FCC0(...);
extern "C" void sub_DllBattle_000C94F8(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = sub_DllBattle_00071668(2);
  if ((iVar1 == param_3) && (*param_4 != 0)) {
    puVar2 = (uint *)sub_DllBattle_0006FCC0(param_2,3,param_3);
    *puVar2 = *puVar2 | 0x800000;
    sub_DllBattle_00051210(puVar2 + 1,2,0xd2);
    sub_DllBattle_000511D8(puVar2 + 1,param_3);
    sub_DllBattle_0006D88C(param_2,puVar2);
    *param_4 = 0;
  }
  return;
}

