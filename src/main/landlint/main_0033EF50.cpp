//! 0x0033EF50 sub_main_0033EF50
#include "types.h"
#include "main/Unk_sub_main_0033EF50_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0033E640(...);
extern "C" int sub_main_00356324(...);
extern "C" int sub_main_003564D4(...);
extern "C" bool sub_main_0033EF50(Unk_sub_main_0033EF50_Arg0 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1->m_24;
  iVar1 = sub_main_0033E640(iVar3);
  if (*(int **)(iVar3 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 4) + 0x20))(*(int **)(iVar3 + 4));
  }
  if ((*(int *)(iVar3 + 8) != 0) && (iVar2 = sub_main_00356324(), iVar2 == 0)) {
    sub_main_003564D4(*(byte **)(iVar3 + 8));
  }
  if (iVar1 != 0) return 0; return 1;
}

