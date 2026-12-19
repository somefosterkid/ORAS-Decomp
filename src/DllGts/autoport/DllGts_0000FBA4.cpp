//! DllGts:0x0000FBA4 sub_DllGts_0000FBA4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_00000C1C(...);
extern "C" int sub_DllGts_00000C24(...);
extern "C" void sub_DllGts_0000FBA4(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [4];
  
  uVar1 = sub_DllGts_00000C1C(param_1);
  auStack_14[0] = 0;
  sub_DllGts_00000C24(auStack_20,auStack_14);
  uVar3 = 0;
  do {
    piVar2 = *(int **)(param_1 + uVar3 * 4 + 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*(u8 **)piVar2 + 0x20))(piVar2,auStack_20,uVar1);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

