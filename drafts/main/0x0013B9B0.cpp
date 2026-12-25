//! 0x0013B9B0 sub_main_0013B9B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00150E28(int, int, int, int);
extern "C" void sub_main_0015E8A0(int, int *, int *, int);
extern "C" int sub_main_0013B9B0(u8 *param_1,undefined4 param_2,undefined4 param_3,int param_4)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iStack_20;
  int iStack_20_c;
  
  iVar1 = 0;
  if (((*(int *)(param_1 + 0x338) != 0) &&
      (iStack_20 = param_4,
      iVar1 = sub_main_00150E28(*(int *)(param_1 + 0x338),*(undefined4 *)(param_1 + 0x28), param_3, param_4),
      iVar1 != 0)) &&
     (piVar2 = *(int **)(*(int *)(param_1 + 0x28) + 0x10), piVar5 = (int *)*piVar2, piVar5 != piVar2
     )) {
    do {
      if ((uint)piVar5[4] / 1000 == 0x70) {
        iStack_20 = piVar5[3];
iStack_20_c = iStack_20;
        uVar3 = (uint)piVar5[4] % 1000;
        if (uVar3 == 0) {
          if (*(int **)(param_1 + 0x33c) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0x33c) + 8))(*(int **)(param_1 + 0x33c));
          }
        }
        else if (uVar3 == 1) {
          iVar4 = *(int *)(param_1 + 0x14);
          piVar2 = *(int **)(iVar4 + 4);
          if (!(piVar2 == *(int **)(iVar4 + 8))) {
            *(int **)(iVar4 + 4) = piVar2 + 1;
            if (piVar2 != (int *)0x0) {
              *piVar2 = iStack_20_c;
            }
          } else {
            sub_main_0015E8A0(iVar4,piVar2,&iStack_20_c, 0);
          }
        }
        else if (uVar3 == 2) {
          *(undefined1 *)(param_1 + 0xe) = 1;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(*(int *)(param_1 + 0x28) + 0x10));
  }
  return iVar1;
}

