//! 0x0051C8E0 sub_main_0051C8E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0051C7E8(...);
//! 0x0051C8E0 sub_main_0051C8E0
extern "C" int sub_main_0051C8E0(undefined4 param_1,undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_30 [6];
  
  iVar3 = 1;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[5] = 0x21;
  while( true ) {
    int iVar3_t97 = iVar3;
    iVar2 = iVar3_t97 * 3;
    aiStack_30[0] = iVar2 + 0x13;
    aiStack_30[4] = aiStack_30[0];
    iVar1 = sub_main_0051C7E8(param_1,aiStack_30,param_2);
    if (iVar1 == 0x2718) {
      return 0;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    aiStack_30[0] = iVar2 + 0x14;
    aiStack_30[4] = aiStack_30[0];
    iVar1 = sub_main_0051C7E8(param_1,aiStack_30,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    aiStack_30[0] = iVar2 + 0x15;
    aiStack_30[4] = aiStack_30[0];
    iVar2 = sub_main_0051C7E8(param_1,aiStack_30,param_2);
    if (iVar2 != 0) break;
    iVar3 = iVar3 + 1;
  }
  return iVar2;
}

