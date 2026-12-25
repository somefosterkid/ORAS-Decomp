//! 0x00422044 sub_main_00422044
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001191FC(...);
extern "C" int sub_main_00147190(...);
extern "C" int sub_main_00163EB4(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_0017874C(...);
extern "C" int sub_main_00205C3C(...);
extern "C" int sub_main_00205CC0(...);
extern "C" void sub_main_00422044(s32 unused, undefined4 *param_1, u8 *param_2)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_a8 [56];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_48[4];
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 auStack_34[3];
  undefined4 auStack_28[3];
  
  sub_main_0017874C(auStack_a8);
  sub_main_001191FC(&uStack_48[0], 0, 0, 0);
  piVar1 = *(int **)(param_2 + 0x130);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,auStack_a8);
    iVar2 = sub_main_00205CC0(auStack_a8,0xffffffff);
    if (iVar2 == 0) {
      uStack_38 = 0x8001000b;
      uVar3 = sub_main_00173464(auStack_28,&uStack_38);
      sub_main_00163EB4(&uStack_48[0],uVar3);
    }
    else {
      auStack_28[0] = uStack_70;
      auStack_28[1] = uStack_6c;
      auStack_28[2] = uStack_68;
      sub_main_00163EB4(&uStack_48[0],auStack_28);
    }
    if (*(int **)(param_2 + 0x130) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + 0x130) + 4))(*(int **)(param_2 + 0x130));
      *(undefined4 *)(param_2 + 0x130) = 0;
    }
    sub_main_00205C3C(auStack_a8);
    *param_1 = (int)uStack_48[0];
    param_1[1] = (int)((ulonglong)uStack_48[0] >> 0x20);
    param_1[2] = uStack_40;
    return;
  }
  auStack_3c[0] = 1;
  sub_main_00147190(auStack_34,auStack_3c, 0);
  sub_main_00205C3C(auStack_a8);
  *param_1 = auStack_34[0];
  param_1[1] = auStack_34[1];
  param_1[2] = auStack_34[2];
  return;
}

