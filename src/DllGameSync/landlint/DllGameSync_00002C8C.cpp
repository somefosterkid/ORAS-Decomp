//! DllGameSync:0x00002C8C sub_DllGameSync_00002C8C
#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000044F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000238(...);
extern "C" int sub_DllGameSync_00000458(...);
extern "C" int sub_DllGameSync_00000460(...);
extern "C" int sub_DllGameSync_00000468(...);
extern "C" void sub_DllGameSync_00002C8C(Unk_DllGameSync_vtable_000044F4 *param_1,int param_2)
{
  int iVar1;
  
  param_1->m_104 = 1;
  *(char *)param_1->m_dc = (char)param_2;
  sub_DllGameSync_00000458(param_1->m_114,param_2);
  if (param_2 != 0) {
    iVar1 = sub_DllGameSync_00000238();
    sub_DllGameSync_00000460(**(int **)(iVar1 + 0x1c) + 0x1fde0,0);
    iVar1 = sub_DllGameSync_00000238();
    sub_DllGameSync_00000468(*(undefined4 *)(iVar1 + 0x58),10);
    return;
  }
  return;
}

