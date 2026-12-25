//! 0x0051B464 sub_main_0051B464
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CBAAC(undefined4 *, int);
extern "C" int sub_main_001CBF00(undefined4 *, int);
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(undefined4 * *, int, int, int);
extern "C" bool sub_main_0051B464(u8 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)
{
  int iVar1;
  undefined4 *puStack_10;
  
  iVar1 = 0;
  if (param_2 == 1) {
    puStack_10 = param_4;
    iVar1 = sub_main_001CF648(&puStack_10,0x28,*(undefined4 *)(param_1 + 8),0x100);
    if (iVar1 == 0) {
      sub_main_001CBF00(puStack_10 + 3,*(undefined4 *)(param_1 + 8));
      *(undefined4 **)(param_1 + 0xc) = puStack_10;
    }
  }
  else if ((param_2 == 2) &&
          (puStack_10 = *(undefined4 **)(param_1 + 0xc), puStack_10 != (undefined4 *)0x0)) {
    sub_main_001CBAAC(puStack_10 + 3,0);
    sub_main_001CF630(*puStack_10,*(undefined4 *)(param_1 + 8));
    sub_main_001CF630(puStack_10,*(undefined4 *)(param_1 + 8));
  }
  return iVar1;
}

