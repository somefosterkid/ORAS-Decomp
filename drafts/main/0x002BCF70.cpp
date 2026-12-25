//! 0x002BCF70 sub_main_002BCF70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0061E0B8[];
extern "C" void sub_main_002AECDC(uint param_1);
extern "C" int sub_main_002C1FBC(int param_1,ushort param_2);
extern "C" uint sub_main_002C2054(int param_1);
extern "C" bool sub_main_002BCF70(s32 unused)
{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *data_0061E0B8;
  if (iVar2 != 0) {
    uVar1 = *(undefined2 *)(iVar2 + 0x1194);
    sub_main_002C2054(iVar2 + 0x1188);
    sub_main_002AECDC(10);
    sub_main_002C1FBC(iVar2 + 0x1188,uVar1);
  }
  return iVar2 != 0;
}

