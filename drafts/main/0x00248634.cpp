//@flags: O2
//! 0x00248634 sub_main_00248634
#include "types.h"
#include "RefCounted.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(undefined4 *);
extern "C" undefined4 *sub_main_001736A0(undefined4 *, int);
extern "C" undefined4 sub_main_002B0F3C(void);
extern int data_005DAC48;
extern int data_002487B8;
extern "C" void sub_main_00248634(u8 *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  undefined4 auStack_20 [4];
  
  sub_main_00171F48();
  sub_main_001712AC(data_005DAC48,3);
  uVar1 = sub_main_002B0F3C();
  sub_main_001736A0(auStack_20,uVar1);
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    puVar4 = (uint *)(piVar2 + 1);
    ((RefCounted *)piVar2)->Release();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    puVar4 = (uint *)(piVar2 + 1);
    ((RefCounted *)piVar2)->Release();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    puVar4 = (uint *)(piVar2 + 1);
    ((RefCounted *)piVar2)->Release();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    puVar4 = (uint *)(piVar2 + 1);
    ((RefCounted *)piVar2)->Release();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  auStack_20[0] = data_002487B8;
  sub_main_0017363C(auStack_20);
  return;
}

