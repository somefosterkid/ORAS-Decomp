//! 0x00420DA0 sub_main_00420DA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(...);
extern "C" undefined4 sub_main_0012BB4C(int, int, int);
extern "C" int sub_main_001F9F4C(int, int, int, int, int, int);
extern "C" int sub_main_001F9FC4(int);
extern "C" int sub_main_001FAB90(u8 *);
extern "C" int sub_main_001FACA4(u8 *);
extern "C" void sub_main_001FB17C(u8 *);
extern "C" undefined4 sub_main_003AA238(int, int);
extern u32 data_00421264[];
extern "C" undefined4 sub_main_00420DA0(u8 *param_1,int param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    sub_main_0011F074(((int *)"T"),0x38, 0xEBF7690A);
  }
  uVar1 = sub_main_0012BB4C(param_2,0x400,4);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  uVar1 = sub_main_0012BB4C(param_2,0x400,4);
  *(undefined4 *)(param_1 + 100) = 10;
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar1 = sub_main_003AA238(param_2,0x2000);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  iVar2 = sub_main_001F9FC4(0xe0);
  iVar3 = sub_main_001F9FC4(0xe0);
  iVar2 = sub_main_001F9F4C(*(undefined4 *)(param_1 + 0x5c),0x2000,iVar2 << 1,0x10,iVar3 << 1,0x10);
  if (iVar2 < 0) {
    iVar2 = *data_00421264;
    { int sb0 = iVar2 + 0x48; if (*(char *)(sb0 + 0x3) == '\0') {
      piVar4 = *(int **)(iVar2 + 0x30);
      *(undefined1 *)(iVar2 + 0x44) = 1;
      *(undefined1 *)(sb0 + 0x3) = 1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,1);
      }
      *(undefined4 *)(iVar2 + 0x20) = 0xb;
    } }
    return 0;
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  sub_main_001FAB90(param_1 + 0x44);
  sub_main_001FACA4(param_1 + 0x40);
  sub_main_001FB17C(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0x6d) = 1;
  return 1;
}

