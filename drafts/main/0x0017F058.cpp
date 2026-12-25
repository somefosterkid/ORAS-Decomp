//! 0x0017F058 sub_main_0017F058
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 *sub_main_00188828(int, char, int);
extern u8 data_006124E0[];
extern int data_0066AB78;
extern "C" undefined4 sub_main_0017F058(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(char *)(data_006124E0 + 0xd) == '\0') {
    uVar3 = 0;
  }
  else {
    puVar1 = (undefined4 *)
             sub_main_00188828(*(undefined4 *)(data_006124E0 + 0x94),*(char *)(data_006124E0 + 0xd),
                               param_3);
    uVar3 = *puVar1;
  }
  iVar2 = sub_main_001712AC(&data_0066AB78,3,uVar3);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
  } else {
    uVar3 = 0;
  }
  return uVar3;
}

