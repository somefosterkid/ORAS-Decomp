//! 0x00522374 sub_main_00522374
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF6A4(...);
extern "C" undefined4 sub_main_00522110(...);
extern int data_0052241C;
extern undefined4 data_00522420;
extern "C" undefined4 sub_main_00522374(u8 *param_1,int param_2,int *param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar1;
  undefined4 uVar2;
  
  uVar1 = data_00522420;
  if (param_1 == 0 || param_3 == (int *)0x0) {
    return data_0052241C;
  }
  if (param_2 != 0x3037) {
    uVar1 = sub_main_00522110();
    return uVar1;
  }
  iVar2 = *param_3;
  if (iVar2 == 0) {
    uVar3 = 0x1b;
  }
  else if (iVar2 == 1) {
    uVar3 = 0x1e;
  }
  else {
    if (iVar2 != 2) {
      return data_00522420;
    }
    uVar3 = 4;
  }
  iVar1 = sub_main_001CF6A4(*(undefined4 *)(param_1 + 4),0x20,0x37,uVar2,param_3[2],param_3[1],0x32)
  ;
  if (iVar2 != 0) {
    return uVar1;
  }
  return 0;
}

