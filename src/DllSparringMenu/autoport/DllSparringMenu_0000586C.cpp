//! DllSparringMenu:0x0000586C sub_DllSparringMenu_0000586C
#include "types.h"
#include "DllSparringMenu/Unk_sub_DllSparringMenu_0000586C_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparringMenu_00000300(...);
extern "C" undefined4 sub_DllSparringMenu_0000586C(u8 *param_1, Unk_sub_DllSparringMenu_0000586C_Arg1 *param_2)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x24);
  iVar1 = param_2->m_14;
  *piVar2 = iVar1;
  iVar1 = *(int *)(*(int *)(iVar1 + 0x1c) + 0x1ec);
  piVar2[1] = iVar1;
  sub_DllSparringMenu_00000300(iVar1,0);
  return 1;
}

