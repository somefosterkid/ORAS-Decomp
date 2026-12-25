//! DllBattle:0x00012BA4 sub_DllBattle_00012BA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" int sub_DllBattle_000004F8(...);
extern "C" int sub_DllBattle_00000500(...);
//! DllBattle:0x00012BA4 sub_DllBattle_00012BA4
extern "C" void sub_DllBattle_00012BA4(u8 *param_1,u8 *param_2,undefined4 param_3,int param_4,undefined4 param_5)
{
  u8* uVar2;
  int iVar1;
  
  iVar1 = sub_DllBattle_000004F8
                    (*(undefined4 *)(param_1 + 8),param_2,param_3,0,param_5,0xFFFFU);
  if (iVar1 != param_4) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  uVar2 = iVar1 + param_2;
  for (; uVar2 > param_2; param_2 = param_2 + 1) {
    sub_DllBattle_00000500(*(undefined4 *)(param_1 + 8),param_2,0);
  }
  return;
}

