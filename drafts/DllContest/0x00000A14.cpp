//! DllContest:0x00000A14 sub_DllContest_00000A14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContest_000001A8(int, int, int);
extern "C" void sub_DllContest_00000A14(int param_1)
{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_1 + 0x100;
  if ((*(char *)(param_1 + 0x4e) != '\0') && (*(char *)(param_1 + 0x192) == '\x01')) {
    bVar2 = *(char *)(param_1 + 0x194) == '\x01';
    if (bVar2) {
      uVar1 = (uint)*(byte *)(param_1 + 0x93);
    }
    if (bVar2 && uVar1 == 0) {
      sub_DllContest_000001A8(*(undefined4 *)(param_1 + 0x164),0,(int)*(char *)(param_1 + 0x195));
                    /* WARNING: Could not recover jumptable at 0x00000a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x1ac) + 0x80))(*(int **)(param_1 + 0x1ac),1);
      return;
    }
  }
  sub_DllContest_000001A8(*(undefined4 *)(param_1 + 0x164),0,(int)*(char *)(param_1 + 0x195));
                    /* WARNING: Could not recover jumptable at 0x00000a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1ac) + 0x80))(*(int **)(param_1 + 0x1ac),0);
  return;
}

