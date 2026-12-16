//! DllField:0x0004DD28 sub_DllField_0004DD28
#include "types.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_0004DD28_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllField_00000B28(...);
extern "C" undefined4 sub_DllField_000010A8(...);
extern "C" uint sub_DllField_00002500(...);
extern "C" int sub_DllField_00002508(...);
extern "C" int sub_DllField_00002510(...);
extern "C" int sub_DllField_00002518(...);
extern "C" int sub_DllField_00002520(...);
extern "C" undefined4 sub_DllField_0004DD28(undefined4 param_1, Unk_sub_DllField_0004DD28_Arg1 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar5 = param_2->m_4;
  uVar3 = param_2->m_8;
  uVar4 = param_2->m_c & 0xffff;
  iVar1 = sub_DllField_00001048();
  uVar6 = *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0xc) + 0x1c) + 0x14);
  uVar2 = sub_DllField_00000B28(uVar6);
  if (uVar2 <= uVar5) {
    sub_DllField_00000330(0, 0, 0);
    return 0;
  }
  uVar6 = sub_DllField_000010A8(uVar6,uVar5);
  if (5 < uVar3) {
    sub_DllField_00000330(0, 0, 0);
  }
  if (uVar4 == 0) {
    sub_DllField_00002510(uVar6,uVar3 & 0xff);
    sub_DllField_00002518(uVar6);
  }
  else if (uVar3 == 5) {
    sub_DllField_00002520(uVar6,uVar4);
  }
  else {
    uVar2 = sub_DllField_00002500(uVar6);
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
    }
    sub_DllField_00002508(uVar6,uVar3 & 0xff,uVar4);
  }
  return 0;
}

