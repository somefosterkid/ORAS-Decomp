//@flags: fpreg
//! DllSparring:0x000154A8 sub_DllSparring_000154A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSparring_00000458(void* p);
extern "C" u8 *sub_DllSparring_000154A8(u8 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar2 = iVar6 * 0x10 + 4;
      piVar1 = *(int **)(*(int *)(param_1 + 0xc) + iVar2);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2) = 0;
      }
      iVar2 = iVar6 * 0x10 + 0xc;
      if (*(int *)(*(int *)(param_1 + 0xc) + iVar2) != 0) {
        iVar5 = iVar6 * 0x10 + 8;
        iVar3 = 0;
        if (0 < *(int *)(*(int *)(param_1 + 0xc) + iVar5)) {
          do {
            piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + iVar2) + iVar3 * 8);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2) + iVar3 * 8) = 0;
            }
            iVar4 = iVar3 * 8 + 4;
            piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0xc) + iVar2) + iVar4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))(piVar1);
              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2) + iVar4) = 0;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(*(int *)(param_1 + 0xc) + iVar5));
          if (*(int *)(*(int *)(param_1 + 0xc) + iVar2) == 0) goto LAB_000155b4;
        }
        sub_DllSparring_00000458(*(void **)(*(int *)(param_1 + 0xc) + iVar2));
        *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2) = 0;
      }
LAB_000155b4:
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x10));
  }
  sub_DllSparring_00000458(*(void **)(param_1 + 0xc));
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))(*(int **)(param_1 + 8));
  }
  return param_1;
}

