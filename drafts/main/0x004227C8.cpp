//@flags: O2
//! 0x004227C8 sub_main_004227C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001467B4(...);
extern "C" int * sub_main_00173464(...);
extern u8 data_00422888[];
extern "C" void sub_main_004227C8(u8 *param_1,u8 *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iStack_28[3];
  undefined4 uStack_24;
  undefined4 uStack_20;
  u8 *uStack_1c;
  undefined1 auStack_18 [16];
  
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (*(int **)(param_1 + 0x1b8) != (int *)0x0) {
    if (*(char *)(param_2 + 0x10) == '\x04') {
                    /* WARNING: Could not recover jumptable at 0x004224ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x1b8) + 0x14))(*(int **)(param_1 + 0x1b8));
      return;
    }
    uStack_20 = *(undefined4 *)(param_2 + 0x40);
    iStack_28[0] = *(int *)(param_2 + 0x38);
    uStack_24 = *(undefined4 *)(param_2 + 0x3c);
    uStack_1c = data_00422888;
    piVar1 = (int *)sub_main_00173464(auStack_18,&uStack_1c);
    if (iStack_28[0] != *piVar1) {
      uVar2 = sub_main_001467B4(&iStack_28[0]);
      (**(code **)(**(int **)(param_1 + 0x1b8) + 0x1c))(*(int **)(param_1 + 0x1b8),&iStack_28[0],uVar2)
      ;
      return;
    }
    pcVar3 = *(code **)(**(int **)(param_1 + 0x1b8) + 0x18);
    (*pcVar3)(*(int **)(param_1 + 0x1b8),pcVar3,*(undefined4 *)(param_1 + 0x20),
              *(undefined4 *)(param_1 + 0x24));
  }
  return;
}

