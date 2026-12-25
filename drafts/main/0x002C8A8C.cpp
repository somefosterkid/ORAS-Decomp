//! 0x002C8A8C sub_main_002C8A8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A198(undefined4 *);
extern "C" uint sub_main_0011A1CC(undefined4 *);
extern "C" undefined4 sub_main_00125918(int);
extern "C" uint sub_main_002C944C(int, int, int, int, int);
extern "C" uint sub_main_002C9694(...);
extern "C" uint sub_main_002CACB8(int, int, int, int, int);
extern "C" void sub_main_002C8A8C(u8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  undefined4 param_4_c = param_4;
  int param_3_c = param_3;
  uint uVar1;
  int iVar2;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_3_c == 0) {
    sub_main_00125918(0xe);
    return;
  }
  uVar1 = sub_main_0011A1CC(&uStack_18);
  if (*(char *)(param_1 + 8) == '\0') {
    if (-1 < (int)uVar1) {
      sub_main_002C944C(uStack_18,*(undefined4 *)(param_1 + 0xc),param_2,param_3_c,param_4_c);
      return;
    }
    iVar2 = sub_main_0011A198(&uStack_24);
    if (-1 < iVar2) {
      sub_main_002CACB8(uStack_24,*(undefined4 *)(param_1 + 0xc),param_2,param_3_c,param_4_c);
      return;
    }
  }
  else if (-1 < (int)(uVar1 & 0x80000000)) {
    uStack_24 = param_2;
    iStack_20 = param_3_c;
    uStack_1c = param_4_c;
    sub_main_002C9694(uStack_18,uVar1 & 0x80000000,*(undefined4 *)(param_1 + 0x18),
                      *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}

