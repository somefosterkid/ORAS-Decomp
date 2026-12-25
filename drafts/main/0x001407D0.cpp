//! 0x001407D0 sub_main_001407D0
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
extern int data_00616D84;
extern int data_00616D9C;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001534C4(int);
extern "C" undefined4 sub_main_0015DB94(int);
extern "C" undefined4 sub_main_0015DC5C(int);
extern "C" void sub_main_0016E3C4(int, int);
extern "C" undefined4 * sub_main_003016E0(...);
extern code * data_00616D88;
extern int data_00616DA0;
extern "C" undefined4 sub_main_001407D0(Unk_DllField_vtable_00107604 *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar7 = 0xffffffff;
  data_00616D9C = (uint)param_1;
  sub_main_003016E0(param_1,0x8ac);
  uVar2 = sub_main_0015DC5C(0);
  *(undefined4 *)data_00616D9C = uVar2;
  uVar2 = sub_main_0015DB94(0);
  *(undefined4 *)(data_00616D9C + 4) = uVar2;
  if (data_00616D84 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*(code *)data_00616D84)(0x10000,0x100,0,0x9c);
    if (puVar4 != (undefined4 *)0x0) {
      sub_main_003016E0(puVar4,0x9c);
      *puVar4 = 0;
    }
  }
  uVar1 = data_00616D9C;
  *(undefined4 **)(data_00616D9C + 8) = puVar4;
  iVar3 = *(int *)uVar1;
  if (iVar3 != 0) {
    if (*(int *)(uVar1 + 4) != 0 && puVar4 != (undefined4 *)0x0) {
      uVar7 = 0;
      goto LAB_00140288;
    }
    sub_main_001534C4(iVar3 + 0x34);
    sub_main_0016E3C4(*(undefined4 *)(iVar3 + 0x2c),iVar3 + 0x34);
    if (data_00616D88 != (code *)0x0) {
      (*data_00616D88)(0x10000,0x100,0,iVar3);
    }
  }
  iVar3 = *(int *)(data_00616D9C + 4);
  if (iVar3 != 0) {
    iVar5 = 0;
    do {
      iVar6 = iVar3 + iVar5 * 0x44;
      sub_main_001534C4(iVar6 + 0x34);
      sub_main_0016E3C4(*(undefined4 *)(iVar3 + 0x2c),iVar6 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    if (data_00616D88 != (code *)0x0) {
      (*data_00616D88)(0x10000,0x100,0,iVar3);
    }
  }
  if (*(int *)(data_00616D9C + 8) != 0) {
    if (data_00616D88 == (code *)0x0) goto LAB_00140288;
    (*data_00616D88)(0x10000,0x100,0);
  }
  if (data_00616D88 != (code *)0x0) {
    (*data_00616D88)(0x10000,0x100,0,data_00616D9C);
  }
LAB_00140288:
  data_00616DA0 = 1;
  sub_main_003016E0(*(undefined4 *)(data_00616D9C + 8),0x9c);
  return uVar7;
}

