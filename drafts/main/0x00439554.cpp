//! 0x00439554 sub_main_00439554
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00421D34(int, Unk_main_vtable_005E1930 *, s32);
extern "C" void sub_main_00421DA4(int);
extern "C" void sub_main_0043909C(u8 *, s32, s32);
extern "C" void sub_main_00439208(u8 *, undefined4 *, s32, s32);
//! 0x00439554 sub_main_00439554
extern "C" void sub_main_00439554(s32 unused, u8 *param_1, char param_2, undefined4 *param_3, int param_4, undefined4 *param_5)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  u8 *iVar4;
  
  if (3 < param_4) {
    param_4 = 3;
  }
  char param_2_t12 = param_2;
  *(char *)(param_1_c + 0x104) = param_2_t12;
  *(int *)(param_1_c + 0x50) = param_4;
  if (param_2 == '\0') {
    uVar3 = param_3[1];
    *(undefined4 *)(param_1_c + 0x30) = *param_3;
    *(undefined4 *)(param_1_c + 0x34) = uVar3;
  }
  else {
    iVar2 = 0;
    if (0 < param_4) {
      do {
        iVar1 = iVar2 * 2;
        iVar4 = param_1_c + iVar2 * 8;
        uVar3 = (param_3 + iVar1)[1];
        { u8 *sb0 = iVar4 + 0x30; iVar2 = iVar2 + 1;
        *(undefined4 *)(sb0 + 0x0) = param_3[iVar1];
        *(undefined4 *)(sb0 + 0x4) = uVar3; }
      } while (iVar2 < *(int *)(param_1_c + 0x50));
    }
  }
  if (*(char *)(param_1_c + 0x109) == '\x01') {
    sub_main_0043909C(param_1_c, 0, 0);
  }
  else {
    sub_main_00439208(param_1_c,param_5, 0, 0);
  }
  if (!(*(int *)(param_1_c + 0x50) == 2)) {
    sub_main_00421D34(*(int *)(param_1_c + 0xc),(Unk_main_vtable_005E1930 *)0x28, 0);
  } else {
    sub_main_00421DA4(*(int *)(param_1_c + 0xc));
  }
  *(undefined1 *)(param_1_c + 0x111) = 0;
  *(undefined1 *)(param_1_c + 0x112) = 0;
  *(undefined1 *)(param_1_c + 0x113) = 0;
  return;
}

