//! 0x00129C20 sub_main_00129C20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012A36C(...);
extern "C" void sub_main_0013015C(...);
extern "C" void sub_main_00142654(...);
extern "C" void sub_main_0016DF6C(...);
extern int data_005A48A4;
extern "C" void sub_main_00129C20(u8 *param_1)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  do {
    uVar1 = *(uint *)(param_1 + uVar2 * 4 + 0x80);
    if ((uVar1 != 0xffffffff) && (piVar3 = *(int **)(param_1 + 0xc), uVar1 < (uint)piVar3[1])) {
      sub_main_0013015C(*(undefined4 *)(*piVar3 + uVar1 * 0x1c));
      sub_main_00142654();
      sub_main_0016DF6C(&data_005A48A4,0x20,1);
      if (piVar3[4] != -1) {
        sub_main_0013015C(*(undefined4 *)(*piVar3 + piVar3[4] * 0x1c));
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  sub_main_0012A36C(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x90));
  return;
}

