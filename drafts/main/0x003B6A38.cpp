//! 0x003B6A38 sub_main_003B6A38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" int sub_main_0017E9BC(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
extern "C" void sub_main_003B6A38(u8 *param_1,uint param_2,undefined4 param_3,undefined4 param_4, undefined4 *param_5)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_0017F058(param_1, param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  sub_main_0017E9BC(param_1, param_2, param_3);
  uVar3 = *param_5;
  iVar1 = sub_main_0017F058(param_1, param_2);
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),uVar3);
  if (iVar1 != 0) {
    if (param_2 < 0) {
      sub_main_00178584(iVar1,3,param_2,param_3,param_4,1);
    }
    else {
      sub_main_00178584(uVar3,(Unk_main_vtable_005DAC48 *)0x2,param_2,param_3,param_4,1);
    }
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x50))(*(int **)(param_1 + 4),param_1);
  sub_main_0017EA10(iVar2 + 0x58);
  return;
}

