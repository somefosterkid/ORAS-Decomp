//! 0x00152980 sub_main_00152980
// fuzzy twin of 0x00152AE8 sub_main_00152AE8 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: O2
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"
#include "main/Unk_sub_0016B390_Arg0.h"
#include "main/Unk_sub_0016B390_Arg2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016B23C(...);
extern "C" uint sub_main_00152980(u8 *param_1,Unk_main_vtable_005DF63C *param_2,Unk_sub_0016B390_Arg2 *param_3)
{
  uint uVar1;
  int k33 = 4;
  uVar1 = sub_main_0016B23C(*(Unk_sub_0016B390_Arg0 **)(param_1 + k33),(uint)param_2,param_3);
  
  int *piVar2;
  uint uVar3;
  piVar2 = *(int **)(8 + param_1);
  if (piVar2 != (int *)0x0) {
    Unk_main_vtable_005DF63C * param_2_t95 = param_2;
    Unk_sub_0016B390_Arg2 * param_3_t40 = param_3;
    Unk_sub_0016B390_Arg2 * param_3_t40_t19 = param_3_t40;
    uVar3 = (piVar2[1] == '\0') ? 0 : (**(code **)(*piVar2 + 0x1C))(piVar2,param_2_t95,param_3_t40_t19);
    uVar1   = uVar1 | (uVar3);
  }
  return uVar1;
}