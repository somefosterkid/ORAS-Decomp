//@flags: O2
//! 0x004ADFE8 sub_main_004ADFE8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern int data_0059CED0;
extern "C" void sub_main_004ADFE8(int *param_1,Unk_main_vtable_005D66D0 *param_2)
{
  undefined8 uVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = param_2->unk_410 + 0xc4c;
  sub_main_0017E9BC(pbVar2);
  iVar3 = *(int *)(param_2->unk_410 + 0xc40);
  if (iVar3 < 0) {
    uVar1 = *(undefined8 *)(param_2->unk_410 + 0xc44);
    sub_main_0017EA10(pbVar2);
    *param_1 = iVar3;
    param_1[1] = (int)uVar1;
    param_1[2] = (int)((ulonglong)uVar1 >> 0x20);
    return;
  }
  if (param_2->unk_410[0xc80] == 0) {
    iVar3 = -0x7ffeffff;
  }
  else {
    iVar3 = 0x10001;
  }
  sub_main_0017EA10(pbVar2);
  *param_1 = iVar3;
  param_1[1] = (int)&data_0059CED0;
  param_1[2] = 0x6f;
  return;
}

