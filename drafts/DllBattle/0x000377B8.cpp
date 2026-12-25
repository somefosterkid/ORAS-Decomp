//! DllBattle:0x000377B8 sub_DllBattle_000377B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000DE8(u32,u32,float);
extern "C" int sub_DllBattle_00000DF0(u32,u32,u32,float);
extern "C" int sub_DllBattle_00000DF8(u32,u32,float);
extern "C" int sub_DllBattle_00000E00(u32,u32,float);
extern "C" int sub_DllBattle_00000E08(int, int);
extern "C" void sub_DllBattle_000377B8(undefined4 param_1,u8 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0x14) + 0xc))(*(int **)(param_2 + 0x14));
  const float v = *(const float *)puVar1;
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == 0) {
sub_DllBattle_00000DF0(*(undefined4 *)(param_2 + 8),0,*(undefined4 *)(param_2 + 0xc),v);
  }
  else if (iVar3 == 1) {
    sub_DllBattle_00000DF8(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),v);
  }
  else if (iVar3 == 2) {
    sub_DllBattle_00000E00(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),v);
  }
  else if (iVar3 == 3) {
    sub_DllBattle_00000DE8(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),v);
  }
  piVar2 = *(int **)(param_2 + 0x14);
  if ((*(char *)&piVar2[6]) != '\0') {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    iVar3 = *(int *)(param_2 + 4);
    sub_DllBattle_00000E08(iVar3 + 4,param_1);
    *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + -1;
  }
  return;
}

