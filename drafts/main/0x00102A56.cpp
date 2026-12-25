//! 0x00102A56 sub_main_00102A56
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002FFE9E(...);
extern "C" int sub_main_00300CDC(...);
extern "C" int sub_main_00102A56(int param_1,short *param_2,uint param_3)
{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  int iStack_20;
  short *psStack_1c;
  uint uStack_18;
  
  iVar2 = 0;
  iStack_20 = param_1;
  psStack_1c = param_2;
  uStack_18 = param_3;
  while( true ) {
    iVar1 = sub_main_002FFE9E(auStack_30, *param_2);
    if (iVar1 == -1) {
      return -1;
    }
    if (iStack_20 != 0) {
      if (uStack_18 < (uint)(iVar1 + iVar2)) {
        return iStack_20;
      }
      sub_main_00300CDC(iStack_20 + iVar2,auStack_30,iVar1);
    }
    iVar2 = iVar2 + iVar1;
    if (*param_2 == 0) break;
    param_2 = param_2 + 1;
  }
  return iVar2 + -1;
}

