//! DllField:0x00059AA4 sub_DllField_00059AA4
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00059AA4_Arg1.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00002F88(...);
extern "C" int sub_DllField_00002F90(...);
extern "C" undefined4 sub_DllField_00002F98(...);
extern "C" int sub_DllField_00002FA0(...);
//! DllField:0x00059AA4 sub_DllField_00059AA4
extern "C" bool sub_DllField_00059AA4(undefined4 param_1, Unk_sub_DllField_00059AA4_Arg1 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_38 [40];
  undefined4 uVar5;
  
  uVar5 = param_2->m_4;
  iVar1 = sub_DllField_00001048();
  uVar3 = **(undefined4 **)(iVar1 + 0x1c);
  iVar4 = **(int **)(*(int *)(iVar1 + 0xc) + 0x1c) + 0x1fff8;
  int iVar4_t1 = iVar4;
  iVar1 = sub_DllField_00002F88(iVar4_t1);
  if (iVar1 != 0xff) {
    sub_DllField_00002F90(iVar4,auStack_38);
    uVar2 = sub_DllField_00002F98(iVar4);
    undefined4 a_79 = uVar5;
    undefined4 a_72 = uVar3;
    sub_DllField_00002FA0(a_72,a_79,uVar2);
  }
  return iVar1 != 0xff;
}

