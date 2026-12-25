//! 0x00422720 sub_main_00422720
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" undefined4 sub_main_001467B4(...);
extern "C" void sub_main_00422720(u8 *param_1,u8 *param_2)
{
  u8 *param_1_c = param_1;
  bool bVar1;
  undefined4 uVar2;
  undefined4 uStack_18 [4];
  
  *(undefined4 *)(param_1_c + 0x128) = 0;
  *(undefined1 *)(param_1_c + 3) = 0;
  if (*(int **)(param_1_c + 0x1b8) != (int *)0x0) {
    if (*(char *)(param_2 + 0x10) == '\x04') {
                    /* WARNING: Could not recover jumptable at 0x0042242c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1_c + 0x1b8) + 0x14))(*(int **)(param_1_c + 0x1b8));
      return;
    }
    uStack_18[2] = *(undefined4 *)(param_2 + 0x40);
    uStack_18[0] = *(undefined4 *)(param_2 + 0x38);
    uStack_18[1] = *(undefined4 *)(param_2 + 0x3c);
    bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(uStack_18);
    if (!bVar1) {
      uVar2 = sub_main_001467B4(uStack_18);
      (**(code **)(**(int **)(param_1_c + 0x1b8) + 0x10))(*(int **)(param_1_c + 0x1b8),uStack_18,uVar2)
      ;
      return;
    }
    (**(code **)(**(int **)(param_1_c + 0x1b8) + 0xc))(*(int **)(param_1_c + 0x1b8));
  }
  return;
}

