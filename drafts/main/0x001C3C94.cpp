//! 0x001C3C94 sub_main_001C3C94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001C5D70(...);
extern "C" int sub_main_001C6734(...);
extern "C" void sub_main_001C9E48(...);
extern "C" int sub_main_001D1FF8(...);
extern int data_00687B20;
extern "C" undefined4 sub_main_001C3C94(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  sub_main_001D1FF8();
  iVar4 = data_00687B20;
  *param_1 = 0;
  iVar2 = sub_main_001C6734(iVar4 + 0x60,iVar4 + 0x50);
  iVar1 = ((int)&data_00687B20);
  if (iVar2 == 0) {
    sub_main_001D1FF8();
    iVar4 = *(int *)(iVar1 + 4);
joined_r0x001c3d08:
    if (iVar4 != 0) {
      sub_main_001C9E48(iVar4);
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    return 0;
  }
  if (*(int *)(iVar4 + 0x50) < 0x29) {
    iVar4 = sub_main_001C5D70(iVar4 + 0x60,iVar4 + 0x7c);
    if (iVar4 == 0) {
      sub_main_001D1FF8(0);
      iVar4 = *(int *)(iVar1 + 4);
      goto joined_r0x001c3d08;
    }
    uVar3 = 1;
  }
  else {
    sub_main_001D1FF8();
    if (*(int *)(iVar1 + 4) != 0) {
      sub_main_001C9E48(*(int *)(iVar1 + 4));
      *(undefined4 *)(iVar1 + 4) = 0;
    }
    *param_1 = *(undefined4 *)(iVar4 + 0x50);
    uVar3 = 0;
  }
  return uVar3;
}

