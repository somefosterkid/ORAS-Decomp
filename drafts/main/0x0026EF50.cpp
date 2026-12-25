//! 0x0026EF50 sub_main_0026EF50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0056CDC4(...);
extern u32 data_00598A4C[];
extern u8 data_00598E78[];
extern undefined4 data_0066AB78;
extern "C" void sub_main_0026EF50(u8 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  iVar1 = sub_main_0056CDC4(param_1 + 0x6c);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x70);
  }
  if (*(short *)(iVar2 + 0x14) != 1) {
    uVar3 = sub_main_00171F48(param_1);
    iVar2 = sub_main_001712AC(((int)&data_0066AB78),4,uVar3);
    if (*(short *)(*(int *)(iVar2 + 0x40) + 0x14) != 0x40) {
      iVar2 = 0;
      iVar1 = sub_main_0056CDC4(param_1 + 0x6c);
      if (iVar1 != 0) {
        iVar2 = *(int *)(param_1 + 0x70);
      }
      if ((*(uint *)(iVar2 + 0x58) & 0x3fffff) == 0) {
        sub_main_001788F4(((int)data_00598E78),0xd8,((int)0xA000001D),0);
      }
      sub_main_00133948(param_1,1);
      *(undefined4 *)(param_1 + 0x24) = 100;
      return;
    }
  }
  uStack_1c = *data_00598A4C;
  uStack_18 = data_00598A4C[1];
  puStack_14 = ((int *)"");
  uStack_20 = data_0066AB78;
  sub_main_00178FC0(param_1,&uStack_20);
  return;
}

