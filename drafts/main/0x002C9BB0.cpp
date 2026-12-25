//! 0x002C9BB0 sub_main_002C9BB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010275C(int param_1);
extern "C" void sub_main_002C9BB0(int param_1,int param_2,uint param_3)
{
  int iVar1;
  int iVar2;
  int iVar2_c;
  uint uVar3;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  for (uVar3 = 0; uVar3 < param_3; uVar3 = uVar3 + 1) {
      iVar1 = sub_main_0010275C(*(undefined1 *)(param_1 + uVar3));
      iVar2 = sub_main_0010275C(*(undefined1 *)(param_2 + uVar3));
      iVar2_c = iVar2;
      if (iVar1 != iVar2_c) {
        return;
      }
      if (*(char *)(param_1 + uVar3) == '\0') {
        return;
      }
  }
  return;
}

