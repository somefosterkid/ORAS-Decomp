//@flags: O2
//! 0x004B16A8 sub_main_004B16A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern u8 data_006699D4[];
//! 0x004B16A8 sub_main_004B16A8
extern u8 data_005993D4[];
extern int data_004B170C;
extern "C" undefined4 sub_main_004B16A8(uint *param_1)
{
  u8 *iVar1;
  int *piVar3;
  int iVar2;
  undefined4 uVar4;
  
  iVar1 = data_006699D4;
  iVar2 = sub_main_00171F48();
  if (!(iVar2 != 0)) {
    piVar3 = (int *)(iVar1 + 0xc);
  } else {
    piVar3 = (int *)(*(int *)(iVar1 + 8) + iVar2 * 4);
  }
  if ((*param_1 >> 0x16 < *(uint *)*piVar3) &&
     (piVar3 = *(int **)(((uint *)*piVar3)[1] + (*param_1 >> 0x16) * 4), piVar3 != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x004b14f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*piVar3 + 0x44))(piVar3);
    return uVar4;
  }
  return ((int)data_005993D4);
}

