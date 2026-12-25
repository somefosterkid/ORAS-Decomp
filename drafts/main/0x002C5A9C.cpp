//! 0x002C5A9C sub_main_002C5A9C
// fuzzy twin of 0x002C94A0 sub_main_002C94A0 (tools/g6/fuzzytwin.py, similarity 0.341)
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002C5A9C sub_main_002C5A9C
extern "C" int sub_main_002C5A9C(int *param_1,undefined4 *param_2)
{
  s8 k35 = 0x1f0000;
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = k35;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 >= iVar1) {
      return iVar1;
  }
    *param_2 = *(undefined4 *)(iVar2 + 0x8c);
    u8 iVar2_t89 = iVar2;
    iVar1 = *(int *)(iVar2_t89 + 0x84);
  return iVar1;
}