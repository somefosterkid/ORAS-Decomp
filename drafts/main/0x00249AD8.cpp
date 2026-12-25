//! 0x00249AD8 sub_main_00249AD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern u8 data_0066AB78[];
extern "C" undefined4 sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 sub_main_002B0F3C(...);
extern "C" int sub_main_004ACCE8(...);
//! 0x00249AD8 sub_main_00249AD8
extern "C" undefined4 sub_main_00249AD8(u8 *param_1,u8 *param_2,uint param_3)
{
  
  undefined4 auStack_20 [3];
  s8 iVar2;
  undefined4 uVar3;
  
  undefined4 uVar1;
  
  uVar1 = sub_main_00171F48();
  sub_main_001712AC(((int)data_0066AB78),3,uVar1);
  uVar1 = sub_main_002B0F3C();
  sub_main_001736A0(auStack_20,uVar1);
  uVar1 = ((undefined4)data_005DAC48);
  if (*(int *)(param_1 + 0x10) != 0) {
    if (!((*(int *)(param_2 + 0x20) == 0) || (iVar2 = sub_main_004ACCE8(param_2), (int)(u8)iVar2 == 1))) {
      param_3 = param_3 & 0x80;
    } else {
      param_3 = param_3 & 0x40;
    }
    if (param_3 != 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 8))(*(int **)(param_1 + 0x10),param_2);
      auStack_20[0] = uVar1;
      sub_main_0017363C(auStack_20);
      return uVar3;
    }
  }
  auStack_20[0] = uVar1;
  sub_main_0017363C(auStack_20);
  return 0;
}

