//! DllField:0x000969BC sub_DllField_000969BC
#include "types.h"
#include "proto/sub_DllField_00003860.h"
#include "proto/sub_DllField_000013E0.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_000969BC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_000969BC(Unk_sub_DllField_000969BC_Arg0 *param_1)
{
  int iVar1;
  
  s32 afret0 = sub_DllField_00001048();
  sub_DllField_000013E0(afret0);
  iVar1 = param_1->m_4;
  if (*(int **)(iVar1 + 4) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(iVar1 + 4) + 8))(*(int **)(iVar1 + 4));
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  if (*(int **)(iVar1 + 8) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(iVar1 + 8) + 8))(*(int **)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  if (*(int **)(iVar1 + 0x10) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(iVar1 + 0x10) + 4))(*(int **)(iVar1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  sub_DllField_00003860();
  return;
}

