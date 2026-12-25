//@flags: fpreg
//! 0x002BE154 sub_main_002BE154
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAF40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" short sub_main_004AADF8(Unk_main_vtable_005DAC48 *);
extern "C" void sub_main_002BE154(Unk_main_vtable_005DAF40 *param_1,undefined4 param_2,u8 *param_3)
{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)**(undefined4 **)(param_3 + 0x10);
  for (;;) { if (!(piVar3 = piVar4, piVar3 != *(int **)(param_3 + 0x10))) break; 
    sVar1 = sub_main_004AADF8((Unk_main_vtable_005DAC48 *)(piVar3 + 2));
    if (sVar1 == 0) {
      piVar4 = *(int **)(param_3 + 0x10);
      if (piVar3 != *(int **)(param_3 + 0x10)) {
        piVar4 = (int *)*piVar3;
        *(int **)piVar3[1] = piVar4;
        iVar2 = piVar3[1];
        *(int *)(*piVar3 + 4) = iVar2;
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + -1;
        (**(code **)piVar3[2])(piVar3 + 2,*(code **)piVar3[2],iVar2,0);
        *piVar3 = *(int *)(param_3 + 4);
        *(int **)(param_3 + 4) = piVar3;
      }
    }
    else {
      piVar4 = (int *)*piVar3;
    }
  }
  return;
}

