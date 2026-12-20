//! DllField:0x00061DF0 sub_DllField_00061DF0
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00061DF0_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000278(...);
extern "C" int sub_DllField_00003400(...);
extern "C" int sub_DllField_00003408(...);
extern "C" int sub_DllField_00003508(...);
extern "C" undefined4 sub_DllField_000035D0(...);
extern "C" undefined4 sub_DllField_00061DF0(undefined4 param_1, Unk_sub_DllField_00061DF0_Arg1 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_18 [12];
  
  uVar4 = param_2->m_4 & 0xffff;
  iVar1 = sub_DllField_00001048();
  sub_DllField_00003508(auStack_18,**(int **)(*(u8 **)(iVar1 + 0xc) + 0x1c) + 0x20400,uVar4);
  iVar2 = sub_DllField_00003400(auStack_18);
  if (iVar2 != 0) {
    sub_DllField_00000330(0, 0, 0);
    sub_DllField_00003408(auStack_18);
    return 0xffffffff;
  }
  uVar3 = sub_DllField_00000278(8);
  uVar3 = sub_DllField_000035D0(**(undefined4 **)(iVar1 + 0x1c),uVar3,uVar4);
  sub_DllField_00003408(auStack_18);
  return uVar3;
}

