//! DllBattle:0x0007E888 sub_DllBattle_0007E888
#include "types.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000E08(int, int);
extern "C" void sub_DllBattle_0007E888(undefined4 param_1,int *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 auStack_20[3];
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)param_2[1] + 0xc))((int *)param_2[1]);
  *(Unk_Words<3> *)auStack_20 = *(Unk_Words<3> *)puVar1;
  (**(code **)(*(int *)param_2[2] + 0xc))((int *)param_2[2],auStack_20);
  if (*(char *)(param_2[1] + 0x30) == '\x01') {
    iVar2 = *param_2;
    sub_DllBattle_00000E08(iVar2 + 4,param_1);
    *(int *)(iVar2 + 0x3c) = *(int *)(iVar2 + 0x3c) + -1;
    if ((int *)param_2[1] != (int *)0x0) {
      (**(code **)(*(int *)param_2[1] + 4))((int *)param_2[1]);
    }
  }
  return;
}

