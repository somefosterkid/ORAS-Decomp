//@flags: fpregO2
//! 0x001E8514 sub_main_001E8514
#include "types.h"
#include "proto/sub_main_001235A8.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0012B740(...);
extern "C" undefined2 sub_main_003A5F00(...);
extern "C" undefined4 sub_main_001E8514(u8 *param_1,Unk_main_Heap *param_2)
{
  u8 *iVar1;
  undefined4 uVar2;
  
  iVar1 = (u8 *)(sub_main_001235A8(0x10, param_2));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*(u8 **)param_2 + 0x34))(param_2);
    uVar2 = sub_main_0012B740(iVar1,0x25,uVar2);
  }
  sub_main_003A5F00(uVar2,param_1 + 0x1f8);
  return uVar2;
}

