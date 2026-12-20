//! DllPssIconSelect:0x00002B84 sub_DllPssIconSelect_00002B84
#include "types.h"
#include "DllPssIconSelect/Unk_sub_DllPssIconSelect_00002B84_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssIconSelect_00000508(...);
extern "C" int sub_DllPssIconSelect_000007F8(int param_1);
extern "C" bool sub_DllPssIconSelect_00002B84(Unk_sub_DllPssIconSelect_00002B84_Arg0 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1->m_24;
  iVar1 = sub_DllPssIconSelect_000007F8(iVar2);
  if (*(int **)(iVar2 + 0x460) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(iVar2 + 0x460) + 0x20))(*(int **)(iVar2 + 0x460));
  }
  if (*(int *)(iVar2 + 8) != 0) {
    sub_DllPssIconSelect_00000508();
  }
  if (iVar1 != 0) return 0; return 1;
}

