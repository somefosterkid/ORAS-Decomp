//! 0x00254DA0 sub_main_00254DA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int, int, int, int);
extern "C" undefined4 sub_main_00171F48(int);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *, int, int);
extern int data_00254C64;
extern "C" void sub_main_00254DA0(u8 *param_1)
{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  if (*(char *)(param_1 + 0xb8) == '\0') {
    uVar3 = sub_main_00171F48(0);
    iVar4 = sub_main_001712AC(((int)0xE28D1020),4,uVar3, 0);
    uVar3 = ((undefined4)0xEBFEBD33);
    iVar2 = ((int)0xE1A00006);
    sVar1 = *(short *)(*(int *)(iVar4 + 0x1c) + 0x14);
    if (sVar1 == 0x10 || sVar1 == 0x20) {
      uStack_1c = *(undefined4 *)(((int)0xE1A00006) + 0xe0);
      uStack_18 = *(undefined4 *)(((int)0xE1A00006) + 0xe4);
      puStack_14 = &data_00254C64;
      uStack_20 = ((undefined4)0xEBFEBD33);
      sub_main_00178FC0(param_1,&uStack_20, 0, 0);
    }
    if (*(char *)(param_1 + 0x68) != '\0') {
      uStack_1c = *(undefined4 *)(iVar2 + 0xe0);
      uStack_18 = *(undefined4 *)(iVar2 + 0xe4);
      puStack_14 = &data_00254C64;
      uStack_20 = uVar3;
      sub_main_00178FC0(param_1,&uStack_20, 0, 0);
    }
  }
  return;
}

