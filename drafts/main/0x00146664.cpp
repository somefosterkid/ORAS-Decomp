//! 0x00146664 sub_main_00146664
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern int * data_00612644;
extern u32 * data_00612648;
extern "C" void sub_main_00146664(void)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  
  sub_main_0017E9BC(0x66c87c);
  piVar1 = data_00612644;
  if (data_00612644 != (int *)0x0) {
    iVar2 = data_00612644[1];
    puVar4 = (uint *)(data_00612644 + 1);
    do {
      uVar3 = *puVar4 - 1;
      bVar5 = (bool)((void)(puVar4), 1);
    } while (!bVar5);
    *puVar4 = uVar3;
    bVar5 = uVar3 == 0;
    if (bVar5) {
      uVar3 = (uint)*(byte *)(piVar1 + 2);
    }
    if (bVar5 && uVar3 == 0) {
      *(undefined1 *)(piVar1 + 2) = 1;
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    if (iVar2 == 1) {
      data_00612644 = (int *)0x0;
      if (data_00612648 != (int *)0x0) {
        (**(code **)(*data_00612648 + 4))(data_00612648);
      }
      data_00612648 = (int *)0x0;
    }
  }
  sub_main_0017EA10(0x66c87c);
  return;
}

