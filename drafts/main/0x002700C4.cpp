//! 0x002700C4 sub_main_002700C4
#include "types.h"
#include "Unk_main_vtable_005D6FCC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" int *sub_main_0056E45C(int *, int);
extern "C" undefined4 sub_main_002700C4(u8 *param_1,Unk_main_vtable_005D6FCC *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)**(int **)(param_1 + 0x14);
  while( true ) {
    if (!(piVar2 == *(int **)(param_1 + 0x14))) {
      if (*(Unk_main_vtable_005D6FCC **)piVar2[2] == param_2) break;
      piVar2 = (int *)*piVar2;
    }
    else {
      return 0;
    }
  }
  if (piVar2[2] != 0) {
    piVar1 = sub_main_0056E45C((int *)(piVar2[2] + 4), 0);
    _ZN24Unk_main_vtable_005D6018dlEPv(piVar1 + -1);
  }
  if (piVar2 != *(int **)(param_1 + 0x14)) {
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    *piVar2 = *(int *)(param_1 + 4);
    *(int **)(param_1 + 4) = piVar2;
  }
  return 1;
}

