//@flags: O2
//! 0x0025F92C sub_main_0025F92C
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"
#include "Unk_main_vtable_005DA5B4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" int sub_main_0018B934(...);
extern "C" undefined4 * sub_main_0029F854(...);
extern "C" void sub_main_0029F924(...);
extern "C" int sub_main_002AE684(...);
extern "C" void sub_main_002AE82C(...);
extern u8 data_0066DD5C[];
extern "C" void sub_main_0025F92C(s32 unused, Unk_main_vtable_005DA5B4 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 param_2_c = param_2;
  int iVar1;
  int iVar2;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [28];
  
  iVar1 = ((int)data_0066DD5C);
  if (*(int *)(((int)data_0066DD5C) + 8) == 0) {
    *(undefined4 *)(((int)data_0066DD5C) + 8) = ((int)0xE320F000);
  }
  if (*(int *)(iVar1 + 4) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0025f81c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar1 + 8) + 8))(param_1,*(int **)(iVar1 + 8),param_2_c,param_3);
    return;
  }
  sub_main_0029F924((Unk_main_vtable_005DA5B4 *)auStack_48);
  iVar2 = sub_main_002AE684(*(undefined4 *)(iVar1 + 4),param_2_c,param_3,auStack_48);
  if (iVar2 == 0) {
    (**(code **)(**(int **)(iVar1 + 8) + 8))(auStack_30,*(int **)(iVar1 + 8),param_2_c,param_3);
    sub_main_0018B934(auStack_48,auStack_30);
    _ZN31Unk_main_vtable_005D7688_MemberD1Ev((Unk_main_vtable_005D6B90 *)auStack_30);
    sub_main_002AE82C(*(undefined4 *)(iVar1 + 4),param_2_c,param_3,auStack_48);
  }
  sub_main_0029F854(param_1,(int)auStack_48);
  _ZN31Unk_main_vtable_005D7688_MemberD1Ev((Unk_main_vtable_005D6B90 *)auStack_48);
  return;
}

