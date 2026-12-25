//! 0x0019BE84 sub_main_0019BE84
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00123E9C(...);
extern "C" undefined4 sub_main_0019BE84(undefined4 *param_1,undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if ((int)param_1[2] < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_1[2] & 1;
    if (uVar4 == 1) {
      *param_2 = **(undefined4 **)param_1[1];
    }
  }
  if ((int)uVar4 < (int)param_1[2]) {
    do {
      puVar5 = param_2 + uVar4;
      iVar1 = uVar4 * 4;
      iVar2 = uVar4 * 4;
      uVar4 = uVar4 + 2;
      *puVar5 = **(undefined4 **)(param_1[1] + iVar2);
      puVar5[1] = **(undefined4 **)(param_1[1] + iVar1 + 4);
    } while ((int)uVar4 < (int)param_1[2]);
  }
  if (param_1[2] != 1) {
    uVar3 = sub_main_00123E9C((undefined4 *)*param_1,param_2,param_1[2],(int)*(char *)(param_1 + 3),
                              *(undefined4 *)param_1[4],((undefined4 *)param_1[4])[1]);
    return uVar3;
  }
  *(undefined4 *)*param_1 = 0;
  armintr_svc36();
  return *param_2;
}

