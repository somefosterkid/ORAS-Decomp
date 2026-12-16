//! DllField:0x000E1048 sub_DllField_000E1048
#include "types.h"
#include "DllField/Unk_sub_DllField_000E1048_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000BD0(...);
extern "C" int sub_DllField_00000D98(...);
extern "C" int sub_DllField_00003900(...);
extern "C" int sub_DllField_00005AB0(...);
extern "C" undefined4 sub_DllField_000E1048(undefined4 param_1, Unk_sub_DllField_000E1048_Arg1 *param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];
  
  iVar1 = sub_DllField_00000BD0(param_4);
  uVar2 = 1;
  if (iVar1 != 0) {
    sub_DllField_00000D98(param_4,auStack_20);
    sub_DllField_00003900(param_2->m_4,auStack_20);
    iVar1 = sub_DllField_00005AB0(param_2->m_4);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

