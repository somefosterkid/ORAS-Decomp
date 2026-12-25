//! 0x00428414 sub_main_00428414
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0062F7F0[];
extern "C" void sub_main_00428414(undefined4 param_1,u8 *param_2)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *data_0062F7F0;
  if (iVar5 != 0) {
    uVar3 = *(uint *)(param_2 + 8);
    piVar2 = *(int **)(iVar5 + 0x18);
    piVar4 = *(int **)(iVar5 + 0x14);
    uVar1 = (uint)((ulonglong)uVar3 * (ulonglong)((int)0x10624DD3) >> 0x26);
    if (uVar1 == 3) {
      if (piVar2 != (int *)0x0) {
        if (uVar3 == 0xbb9) {
                    /* WARNING: Could not recover jumptable at 0x00428164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)*piVar2)
                    (piVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0xc));
          return;
        }
        if (uVar3 == 0xbbf) {
                    /* WARNING: Could not recover jumptable at 0x0042817c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar2 + 8))
                    (piVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0xc));
          return;
        }
        if (uVar3 == 0xbc0) {
                    /* WARNING: Could not recover jumptable at 0x0042814c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar2 + 4))
                    (piVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0xc));
          return;
        }
      }
    }
    else if (uVar1 == 4) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x14))(piVar4,*(undefined4 *)(param_2 + 0x10));
      }
      *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(param_2 + 0x10);
    }
    else if ((uVar1 == 0x6d) && (piVar4 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00428108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(param_2 + 0xc));
      return;
    }
  }
  return;
}

