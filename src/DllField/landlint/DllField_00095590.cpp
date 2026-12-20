//! DllField:0x00095590 sub_DllField_00095590
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00095590_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00003718(...);
extern "C" int sub_DllField_00003720(...);
extern "C" undefined4 sub_DllField_00095590(undefined4 param_1, Unk_sub_DllField_00095590_Arg1 *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2->m_4;
  iVar1 = sub_DllField_00001048();
  iVar1 = **(int **)(*(u8 **)(iVar1 + 0xc) + 0x1c) + 0x195e0;
  if (iVar2 == 0) {
    sub_DllField_00003720(iVar1);
  }
  else if (iVar2 - 1U <= 2) {
    sub_DllField_00003718(iVar1,iVar2);
  }
  else {
    sub_DllField_00000330(0, 0, 0);
  }
  return 0;
}

