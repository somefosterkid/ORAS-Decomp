//! 0x00142654 sub_main_00142654
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_0066E008;
extern int data_0061E0BC[];
extern u32 data_0061E0C0[];
extern "C" void sub_main_00142654(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(data_0066E008 + 0x9c);
  if ((iVar3 != 0) && ((*(int *)(iVar3 + 4) != 0 || (*(int *)(iVar3 + 0x18) != 0)))) {
    sub_main_003016E0(*(undefined4 *)(iVar3 + 0x18),*(int *)(iVar3 + 0x20) * 0x1c);
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    piVar1 = data_0061E0BC;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    iVar2 = *(int *)(iVar3 + 4);
    *piVar1 = iVar2;
    *data_0061E0C0 = iVar2 + *(int *)(iVar3 + 8);
  }
  return;
}

