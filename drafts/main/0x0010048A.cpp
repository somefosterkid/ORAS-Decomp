//@flags: thumbOs
//! 0x0010048A sub_main_0010048A
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_0010048A(int param_1,int param_2)
{
  short sVar1;
  short sVar2;
  int iVar3;
  
  do {
    iVar3 = 0;
    while( true ) {
      sVar2 = *(short *)(param_2 + iVar3 * 2);
      if (sVar2 == 0) {
        return param_1;
      }
      sVar1 = *(short *)(param_1 + iVar3 * 2);
      if (sVar1 == 0) {
        return 0;
      }
      if (sVar1 != sVar2) break;
      iVar3 = iVar3 + 1;
    }
    if (*(short *)(param_2 + iVar3 * 2) == 0) {
      return param_1;
    }
    param_1 = param_1 + 2;
  } while( true );
}

