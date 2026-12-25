//! 0x001E51D8 sub_main_001E51D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001159A0(...);
extern "C" void sub_main_004542C8(...);
//! 0x001E51D8 sub_main_001E51D8
extern "C" undefined4 sub_main_001E51D8(u8 *param_1)
{
  undefined1 uVar1;
  u16 iVar2;
  undefined4 uVar3;
  byte abStack_20[20];
  undefined4 uStack_14;
  
  iVar2 = *(int *)(param_1 + 0xaf4);
  sub_main_001159A0(abStack_20);
  uVar1 = *(undefined1 *)(param_1 + iVar2 * 0x118 + 0xaa);
  uVar3 = (**(code **)(**(int **)(param_1 + 0xb70) + 0x34))(*(int **)(param_1 + 0xb70));
  sub_main_004542C8(abStack_20,uVar3,uVar1);
  return uStack_14;
}

