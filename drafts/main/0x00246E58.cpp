//! 0x00246E58 sub_main_00246E58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_00243C60(uint *param_1,uint param_2,uint *param_3);
extern int data_006699FC;
extern "C" void sub_main_00246E58(undefined4 param_1,undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_20 [2];
  undefined4 auStack_18 [2];
  
  iVar1 = data_006699FC;
  auStack_20[0] = *param_2;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)(iVar1 + 0xc);
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar2 * 4);
  }
  auStack_18[0] = *puVar3;
  sub_main_00243C60(auStack_18,param_1,auStack_20);
  return;
}

