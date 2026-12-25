//! DllBattle:0x00090F28 sub_DllBattle_00090F28
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E537C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001930(...);
extern "C" void sub_DllBattle_00062D88(int *param_1,int param_2,int param_3);
static void sub_DllBattle_00090F28_body(undefined4 param_1, int *param_2) {
    int iVar1;
  int *piVar2;
  
  int *obj = param_2;
  iVar1 = (**(code **)(*obj + 0x158))(obj);
  piVar2 = (int *)param_2[iVar1 + 0x40];
  if ((piVar2 == (int *)0x0) || (iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E537C *>(piVar2)->vf38(), iVar1 == 0)) {
    return;
  }
  int k0 = 4;
  iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E537C *>(piVar2)->vf38();
  if ((iVar1 != 0) && (iVar1 = sub_DllBattle_00001930(piVar2[0x59],k0), iVar1 != 0)) {
    (**(code **)(*piVar2 + 0xf8))(piVar2,4,1);
                    /* WARNING: Could not recover jumptable at 0x00090d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar2 + 0xdc))(piVar2,1);
    return;
  }
  sub_DllBattle_00062D88(piVar2,0,1);
  return;
}

extern "C" void sub_DllBattle_00090F28(int unused_g6, undefined4 param_1, int * param_2) {
    sub_DllBattle_00090F28_body(param_1, param_2);
}

