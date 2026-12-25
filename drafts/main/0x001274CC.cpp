//! 0x001274CC sub_main_001274CC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00152B40(...);
extern "C" uint sub_main_00167820(...);
extern "C" bool sub_main_001274CC(u8 *param_1,undefined4 param_2,int param_3,Unk_main_vtable_005D66D0 *param_4)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int aiStack_30[6];
  int iStack_28;
  int iStack_1c;
  
  if (*(char *)(param_1 + 0x38) == '\x01') {
    uVar1 = 0;
  }
  else {
    iVar3 = 0;
    iVar2 = sub_main_00152B40(param_2,aiStack_30);
    if (iVar2 != 0) {
      iVar3 = iStack_1c + aiStack_30[0] + iStack_28;
    }
    sub_main_00167820((undefined4 *)(param_1 + 8),param_3,param_4,(Unk_main_vtable_005D66D0 *)0x2c);
    *(int *)(param_1 + 0x34) = (int)param_4 + iVar3 * -0x2c;
    *(Unk_main_vtable_005D66D0 **)(param_1 + 0x30) = param_4;
    uVar1 = 1;
    *(int *)(param_1 + 0x2c) = param_3;
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  return uVar1;
}

