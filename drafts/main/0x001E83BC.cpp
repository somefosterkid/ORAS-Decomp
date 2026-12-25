//! 0x001E83BC sub_main_001E83BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_0011CA2C(int, int, int, int);
extern "C" int sub_main_001235A8(int, int);
extern "C" undefined4 sub_main_00128E4C(int *, int, int);
extern "C" int sub_main_0013FA78(int, int, int);
extern "C" undefined4 *sub_main_003016E0(int, int);
extern u8 data_001E83BC[];
extern "C" int sub_main_001E83BC(s32 unused1, s32 unused, undefined1 *param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = 0;
  if (param_1[1] != '\0') {
    if (param_1[1] == '\x01') {
      iVar1 = 5;
    }
    else {
      iVar1 = 10;
    }
  }
  switch(*param_1) {
  case 1:
    iVar1 = iVar1 + 1;
    break;
  case 2:
    iVar1 = iVar1 + 2;
    break;
  case 3:
    iVar1 = iVar1 + 3;
    break;
  case 4:
    iVar1 = iVar1 + 4;
  }
  if (param_3 != 0) {
    iVar1 = iVar1 + 0xf;
  }
  uVar3 = *(undefined4 *)(data_001E83BC + iVar1 * 4);
  iVar1 = sub_main_0013FA78(0x78,param_2,1);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)sub_main_0011CA2C(iVar1,param_2,0xaa,1);
  }
  iVar1 = sub_main_001235A8(0x25c,param_2);
  if (iVar1 != 0) {
    sub_main_003016E0(iVar1,0x25c);
  }
  sub_main_003016E0(iVar1,0x25c);
  sub_main_00128E4C(piVar2,uVar3,iVar1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  return iVar1;
}

