//! DllField:0x00094F84 sub_DllField_00094F84
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/Unk_sub_DllField_00094F84_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00003680(...);
extern "C" int sub_DllField_00003688(...);
extern "C" int sub_DllField_00003690(...);
extern "C" undefined4 sub_DllField_00094F84(undefined4 param_1, Unk_sub_DllField_00094F84_Arg1 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar4 = param_2->m_4;
  iVar1 = sub_DllField_00001048();
  uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 100);
  if (!((uVar4 & 0xff) == 4)) {
    uVar2 = sub_DllField_00003680(uVar5,0xffffffff);
    sub_DllField_00003688(uVar5,0,uVar2);
    sub_DllField_00003690(uVar5,0,uVar2);
  } else {
    uVar2 = sub_DllField_00003680(uVar5,0xffffffff);
    uVar3 = sub_DllField_00003680(uVar5,uVar2);
    sub_DllField_00003688(uVar5,0,uVar2);
    sub_DllField_00003688(uVar5,1,uVar3);
    sub_DllField_00003690(uVar5,0,uVar2);
    sub_DllField_00003690(uVar5,1,uVar3);
  }
  return 0;
}

