//! DllBattle:0x000CE8D8 sub_DllBattle_000CE8D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000810(int);
extern "C" bool sub_DllBattle_000504E4(uint param_1,uint param_2);
//! DllBattle:0x000CE8D8 sub_DllBattle_000CE8D8
extern "C" undefined4 sub_DllBattle_000CE8D8(u8 *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5, uint param_6)
{
  int k29 = 1;
  int k64 = k29;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_3 != 5) ||
      (bVar1 = sub_DllBattle_000504E4((uint)*(byte *)(param_1 + 0x3b),param_6), bVar1)) ||
     (iVar2 = sub_DllBattle_00000810(param_5), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = k64;
  }
  return uVar3;
}

