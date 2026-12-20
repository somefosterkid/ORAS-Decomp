//! 0x0035728C sub_main_0035728C
#include "types.h"
#include "proto/sub_main_001390E4.h"
#include "proto/sub_main_00372204.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011CA2C(...);
extern "C" int sub_main_0013FA78(...);
extern "C" undefined4 sub_main_0035728C(u8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = sub_main_0013FA78(0x78,*(undefined4 *)(param_1 + 0xc),1);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)sub_main_0011CA2C(iVar1,*(undefined4 *)(param_1 + 0xc),0x60,5);
  }
  uVar2 = sub_main_001390E4(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),piVar3,0
                            ,1,0);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*(u8 **)piVar3 + 4))(piVar3);
  }
  sub_main_00372204(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x28),
                    *(undefined4 *)(param_1 + 0x20),0x10000);
  return *(undefined4 *)(param_1 + 0x28);
}

