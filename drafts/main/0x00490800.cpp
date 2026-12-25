//! 0x00490800 sub_main_00490800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00374EE0();
extern "C" void sub_main_0039D358();
extern "C" void sub_main_0039E1B8();
extern "C" int _ZdaPv(...);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" int sub_main_00300BDC(...);
extern "C" void sub_main_00490800(int *param_1)
{
  int *piVar1;
  int ua_r4;
  int iVar2;
  int iVar3;
  undefined4 ua_r7;
  
  (**(code **)(*param_1 + 4))(param_1);
  *(undefined4 *)(ua_r4 + 0xe0) = ua_r7;
  if (*(int **)(ua_r4 + 0xd8) != (int *)0x0) {
    (**(code **)(**(int **)(ua_r4 + 0xd8) + 4))(*(int **)(ua_r4 + 0xd8));
    *(undefined4 *)(ua_r4 + 0xd8) = ua_r7;
  }
  if (*(int **)(ua_r4 + 0xdc) != (int *)0x0) {
    (**(code **)(**(int **)(ua_r4 + 0xdc) + 4))(*(int **)(ua_r4 + 0xdc));
    *(undefined4 *)(ua_r4 + 0xdc) = ua_r7;
  }
  iVar2 = 0;
  do {
    iVar3 = ua_r4 + iVar2 * 4;
    piVar1 = *(int **)(iVar3 + 0xac);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(iVar3 + 0xac) = ua_r7;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  if (*(int **)(ua_r4 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(ua_r4 + 0xa4) + 4))(*(int **)(ua_r4 + 0xa4));
    *(undefined4 *)(ua_r4 + 0xa4) = ua_r7;
  }
  if (*(int **)(ua_r4 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(ua_r4 + 0xa8) + 4))(*(int **)(ua_r4 + 0xa8));
    *(undefined4 *)(ua_r4 + 0xa8) = ua_r7;
  }
  if (*(int *)(ua_r4 + 0x88) != 0) {
    sub_main_00300BDC(*(int *)(ua_r4 + 0x88),((int)&sub_main_0039D358));
    *(undefined4 *)(ua_r4 + 0x88) = ua_r7;
  }
  if (*(int *)(ua_r4 + 0x10c) != 0) {
    _ZdaPv();
    *(undefined4 *)(ua_r4 + 0x10c) = ua_r7;
  }
  if (*(int *)(ua_r4 + 0x80) != 0) {
    sub_main_00300BDC(*(int *)(ua_r4 + 0x80),((int)&sub_main_0039E1B8));
    *(undefined4 *)(ua_r4 + 0x80) = ua_r7;
  }
  if (*(int *)(ua_r4 + 0x84) != 0) {
    sub_main_00300BDC(*(int *)(ua_r4 + 0x84),((int)&sub_main_00374EE0));
    *(undefined4 *)(ua_r4 + 0x84) = ua_r7;
  }
  if (*(int *)(ua_r4 + 0x94) != 0) {
    _ZdaPv();
    *(undefined4 *)(ua_r4 + 0x94) = ua_r7;
  }
  if (*(int *)(ua_r4 + 0x90) != 0) {
    sub_main_00139DA4(0);
    *(undefined4 *)(ua_r4 + 0x90) = ua_r7;
  }
  if (*(int **)(ua_r4 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)(ua_r4 + 0x7c) + 4))(*(int **)(ua_r4 + 0x7c));
    *(undefined4 *)(ua_r4 + 0x7c) = ua_r7;
  }
  if (*(int **)(ua_r4 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(ua_r4 + 0x78) + 4))(*(int **)(ua_r4 + 0x78));
    *(undefined4 *)(ua_r4 + 0x78) = ua_r7;
  }
  *(char *)(ua_r4 + 0x99) = (char)ua_r7;
  return;
}

