//! 0x004AD0B8 sub_main_004AD0B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern int data_006699D4;
//! 0x004AD0B8 sub_main_004AD0B8
extern "C" void sub_main_004AD0B8(u8 *param_1, uint param_2)
{
  int iVar2;
  int iVar3;
  int iVar3_c2;
  int iVar3_c;
  int *piVar4;
  uint uVar1;
  
  iVar2 = data_006699D4;
  if (param_2 != *(uint *)(param_1 + 0x58) >> 0x16) {
    uVar1 = *(uint *)(param_1 + 0x58) >> 0x16;
    iVar3 = sub_main_00171F48();
    iVar3_c2 = iVar3;
    iVar3_c = iVar3_c2;
    if (iVar3_c == 0) {
      piVar4 = (int *)(iVar2 + 0xc);
    }
    else {
      piVar4 = (int *)(*(int *)(iVar2 + 8) + iVar3 * 4);
    }
    if (!(uVar1 < *(uint *)*piVar4)) {
      piVar4 = (int *)0x0;
    } else {
      piVar4 = *(int **)(((uint *)*piVar4)[1] + uVar1 * 4);
    }
                    /* WARNING: Could not recover jumptable at 0x004acf10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x40))(piVar4,param_2);
    return;
  }
  return;
}

