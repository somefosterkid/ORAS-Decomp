//@flags: O2
//! 0x004360F8 sub_main_004360F8
#include "types.h"
#include "main/Unk_sub_00235700_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void _ZdlPv(...);
extern "C" void sub_main_00160F18(int);
extern "C" int sub_main_00171F48(u8 *);
extern "C" int sub_main_00235700(Unk_sub_00235700_Arg0 *, int);
extern "C" int sub_main_0044AA0C(void *, void *);
extern int data_00436024;
//! 0x004360F8 sub_main_004360F8
extern "C" void sub_main_004360F8(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  Unk_sub_00235700_Arg0 *a0;
  
  puVar2 = *(undefined4 **)(param_1 + 0x1c0);
  if (puVar2 != (undefined4 *)0x0) {
    sub_main_00160F18(*puVar2);
    _ZN24Unk_main_vtable_005D6018dlEPv(puVar2);
  }
  if (*(int *)(param_1 + 0x144) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x1b8) = 0;
  }
  iVar1 = data_00436024;
  if (*(void **)(param_1 + 0x1b8) != (void *)0x0) {
    sub_main_0044AA0C(*(void **)(param_1 + 0x1b8),(void *)0x0);
    if (*(int **)(param_1 + 0x1b8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1b8) + 4))(*(int **)(param_1 + 0x1b8));
    }
    *(undefined4 *)(param_1 + 0x1b8) = 0;
  }
  if (*(int *)(param_1 + 0x1bc) != 0) {
    _ZdlPv();
    *(undefined4 *)(param_1 + 0x1bc) = 0;
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    iVar3 = sub_main_00171F48(param_1);
    if (iVar3 == 0) {
      a0 = (Unk_sub_00235700_Arg0 *)(iVar1 + 0x10);
    }
    else {
      a0 = (Unk_sub_00235700_Arg0 *)(*(int *)(iVar1 + 8) + iVar3 * 0xd8);
    }
    if (a0->m_a8 != 0) {
      sub_main_00235700(a0,0);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x80) + 4))(*(int **)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0;
    if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x7c) + 8))(*(int **)(param_1 + 0x7c));
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x8d) = 0;
  return;
}

