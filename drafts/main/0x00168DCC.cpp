//! 0x00168DCC sub_main_00168DCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00168A44(...);
extern "C" undefined2 sub_main_00175E90(...);
extern "C" void sub_main_00168DCC(u8 *param_1)
{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  
  cVar1 = *(char *)(param_1 + 0xc);
  bVar3 = cVar1 == '\0';
  if (bVar3) {
    cVar1 = *(char *)(param_1 + 0xd);
  }
  if (bVar3 && cVar1 == '\0') {
    uVar2 = sub_main_00175E90(*(int *)(param_1 + 8) + 8,0xe0);
    *(undefined2 *)(*(int *)(param_1 + 8) + 6) = uVar2;
    sub_main_00168A44(*(undefined4 **)(param_1 + 8) + 2,0xe0,**(undefined4 **)(param_1 + 8));
    if (*(int *)(param_1 + 4) != 0) {
      sub_main_00168A44(*(int *)(param_1 + 4),0x1c,**(undefined4 **)(param_1 + 8));
    }
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  return;
}

