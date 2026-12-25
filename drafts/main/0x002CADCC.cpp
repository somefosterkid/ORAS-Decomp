//! 0x002CADCC sub_main_002CADCC
// twin of 0x002C95D4 sub_main_002C95D4 (tools/g6/twinxfer.py, distance 0)
//@flags: O2
// twin of 0x002CADCC sub_main_002CADCC (tools/g6/twinxfer.py, distance 0)
// fuzzy twin of 0x002C8FB0 sub_main_002C8FB0 (tools/g6/fuzzytwin.py, similarity 0.947)
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_002CADCC(uint *param_1,undefined4 param_2,int param_3,undefined1 param_4)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x250082;
  *(int *)(iVar2 + 0x84) = param_3;
  *(undefined1 *)(iVar2 + 0x88) = param_4;
  *(undefined4 *)(iVar2 + 0x90) = param_2;
  *(uint *)(iVar2 + 0x8c) = param_3 << 4 | 10;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}