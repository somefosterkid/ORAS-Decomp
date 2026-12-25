//@flags: O2
//! DllLiveCup:0x000055A0 sub_DllLiveCup_000055A0
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BEBC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000638(int, int, int, int, int);
extern "C" int sub_DllLiveCup_00000640(int);
extern "C" int sub_DllLiveCup_00000648(int);
extern "C" void sub_DllLiveCup_000055A0(Unk_DllLiveCup_vtable_0000BEBC *param_1,undefined4 param_2)
{
  int iVar1;
  
  iVar1 = sub_DllLiveCup_00000638((*(undefined4 *)&param_1->m_14),0x42,0,0,param_2);
  if (iVar1 != 0) {
    *(undefined4 *)(((u8 *)param_1) + 0x7bc) = 0;
    if (*(int **)(((u8 *)param_1) + 0x7c0) != (int *)0x0) {
      (**(code **)(**(int **)(((u8 *)param_1) + 0x7c0) + 4))(*(int **)(((u8 *)param_1) + 0x7c0));
      *(undefined4 *)(((u8 *)param_1) + 0x7c0) = 0;
    }
    sub_DllLiveCup_00000640(*(undefined4 *)(((u8 *)param_1) + 0x7cc));
    *(undefined1 *)(((u8 *)param_1) + 0x7ba) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7bb) = 0;
    sub_DllLiveCup_00000648(*(undefined4 *)(((u8 *)param_1) + 0x7c4));
    sub_DllLiveCup_00000648(*(undefined4 *)(((u8 *)param_1) + 0x7c8));
    *(undefined1 *)(((u8 *)param_1) + 2000) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7d1) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7d2) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7d3) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7d4) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7d5) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7d6) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x1d) = 0;
    (*(undefined1 *)&param_1->m_1c) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x1e) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x1f) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7d7) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7d8) = 0;
    *(undefined1 *)(((u8 *)param_1) + 0x7d9) = 0;
    (*(undefined4 *)&param_1->m_18) = 1;
  }
  return;
}

