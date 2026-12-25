//! 0x0038B2EC sub_main_0038B2EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_00391EB4(...);
extern "C" void sub_main_0038B2EC(void *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)param_1 + 0x38) != 0) {
    iVar2 = 0;
    while (iVar2 < (int)(uint)*(byte *)(*(int *)((int)param_1 + 0x38) + 0xd)) {
        piVar1 = *(int **)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x20) + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x20) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      }
    iVar2 = 0;
    *(undefined1 *)(*(int *)((int)param_1 + 0x38) + 0xd) = 0;
    while (iVar2 < (int)(uint)*(byte *)(*(int *)((int)param_1 + 0x38) + 0xb)) {
        sub_main_00391EB4(param_1,*(uint *)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x1c) +
                                           iVar2 * 4));
        piVar1 = *(int **)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x1c) + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x1c) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      }
    iVar2 = 0;
    *(undefined1 *)(*(int *)((int)param_1 + 0x38) + 0xb) = 0;
    while (iVar2 < (int)(uint)*(byte *)(*(int *)((int)param_1 + 0x38) + 9)) {
        sub_main_00391EB4(param_1,*(uint *)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x18) +
                                           iVar2 * 4));
        piVar1 = *(int **)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x18) + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x18) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      }
    iVar2 = 0;
    *(undefined1 *)(*(int *)((int)param_1 + 0x38) + 9) = 0;
    while (iVar2 < (int)(uint)*(ushort *)(*(int *)((int)param_1 + 0x38) + 6)) {
        sub_main_00391EB4(param_1,*(uint *)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x14) +
                                           iVar2 * 4));
        piVar1 = *(int **)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x14) + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x14) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      }
    iVar2 = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x38) + 6) = 0;
    while (iVar2 < (int)(uint)*(ushort *)(*(int *)((int)param_1 + 0x38) + 2)) {
        sub_main_00391EB4(param_1,*(uint *)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x10) +
                                           iVar2 * 4));
        piVar1 = *(int **)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x10) + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
        }
        *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x38) + 0x10) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      }
    *(undefined2 *)(*(int *)((int)param_1 + 0x38) + 2) = 0;
  }
  return;
}

