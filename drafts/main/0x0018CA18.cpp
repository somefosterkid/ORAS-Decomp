//@flags: fpreg
//! 0x0018CA18 sub_main_0018CA18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00188104(...);
extern "C" void sub_main_0018EBA4(...);
extern "C" int * sub_main_0018F334(...);
extern "C" void sub_main_0018CA18(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        if (*(int *)(param_1 + iVar2 * 4) != 0) {
          sub_main_0018EBA4();
          *(undefined4 *)(param_1 + iVar2 * 4) = 0;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 8) = 0;
    uVar1 = sub_main_00188104();
    sub_main_0018F334(uVar1,param_1);
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return;
}

