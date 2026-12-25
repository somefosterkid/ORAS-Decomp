//! 0x004EEBEC sub_main_004EEBEC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0026A66C(...);
extern u8 data_0059CFB8[];
extern u8 data_004EEC8C[];
extern "C" undefined4 sub_main_004EEBEC(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
    undefined4 param_3_c = param_3;
    s32 af_sp4[3];
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  u8 *iStack_20;
  u8 *uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = sub_main_0017F058(param_1, param_2);
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 108));
  if (iVar1 == 0) {
    iStack_20 = data_004EEC8C;
    uStack_1c = data_0059CFB8;
    uStack_18 = 0x6f;
    sub_main_0026A66C((Unk_main_vtable_005D66D0 *)(param_1 + -0x68),&iStack_20, 0x6F, af_sp4);
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xE8);
    if (iVar1 != 0x12d && iVar1 != 0x12e) {
      bVar3 = iVar1 == 0x133;
    } else {
      bVar3 = iVar1 == 0x12d || iVar1 == 0x12e;
    }
    if (!bVar3) {
                    /* WARNING: Could not recover jumptable at 0x004eea54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(param_1 + 0x7C) + 0x7C))
                        (*(int **)(param_1 + 0x7C),param_2,param_3_c);
      return uVar2;
    }
    uVar2 = 1;
  }
  return uVar2;
}

