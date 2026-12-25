//! 0x00519A00 sub_main_00519A00
#include "types.h"
#include "main/Unk_main_flow_001CA364_A2.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CD3EC(...);
extern "C" undefined4 sub_main_00519A00(u8 *param_1,int param_2,int param_3,int *param_4)
{
  uint iVar1;
  
  if (param_2 == 1) {
    if (param_3 == 7) goto LAB_00519840;
  }
  else if (param_2 != 2) {
    return 0x2723;
  }
  if (param_3 != 3) {
    if (param_3 == 4) {
      *param_4 = (int)((int *)"recp");
      return 0;
    }
    return 0x2723;
  }
LAB_00519840:
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x18);
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = sub_main_001CD3EC(*(Unk_main_flow_001CA364_A2 **)(*(int *)(param_1 + 0xc) + 0x1c),iVar1)
    ;
    iVar1 = (int)(iVar1 + 7 + ((uint)(iVar1 + 7 >> 0x1f) >> 0x1d)) >> 3;
  }
  *param_4 = iVar1;
  return 0;
}

