//@flags: thumbOs
//! 0x00102EC8 sub_main_00102EC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003021BE(int);
extern "C" void sub_main_00102EC8(int param_1,int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  while( true ) {
    iVar3 = iVar4 * 2;
    iVar1 = sub_main_003021BE(*(undefined2 *)(param_1 + iVar3));
    iVar2 = sub_main_003021BE(*(undefined2 *)(param_2 + iVar3));
    if ((iVar1 != iVar2) || (*(short *)(param_1 + iVar3) == 0)) break;
    iVar4 = iVar4 + 1;
  }
  return;
}

