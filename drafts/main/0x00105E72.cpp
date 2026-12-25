//@flags: thumb5
//! 0x00105E72 sub_main_00105E72
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00304CA4(int, int);
extern "C" undefined4 sub_main_003050C2(int, int);
extern "C" int sub_main_00105E72(undefined4 param_1,undefined1 *param_2,int param_3)
{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  while( true ) {
    if (param_3 <= iVar4) {
      return iVar4;
    }
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    uVar2 = sub_main_003050C2(param_1,uVar1);
    iVar3 = sub_main_00304CA4(param_1,uVar2);
    if (iVar3 != 0) break;
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}

