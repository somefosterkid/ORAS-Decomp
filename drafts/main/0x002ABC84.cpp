//@flags: fpreg
//! 0x002ABC84 sub_main_002ABC84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" void sub_main_0020F5F8(...);
extern "C" void sub_main_00246C18(...);
extern "C" void sub_main_0024EC94(...);
extern undefined4 data_002ABDE8;
extern int data_0066AB78;
extern int data_002ABDF0;
extern "C" void sub_main_002ABC84(u8 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uStack_10;
  
  uVar4 = data_002ABDE8;
  uStack_10 = *(uint *)(param_1 + 0x58);
  if ((uStack_10 & 0x3fffff) == 0) {
    uStack_10 = param_4;
    sub_main_001788F4(data_002ABDF0,0xd8,data_002ABDE8,0);
    uStack_10 = 0;
  }
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_0066AB78,4,uVar1);
  sub_main_0020F5F8(*(int *)(iVar2 + 0x24) + 0xc,&uStack_10);
  uVar3 = *(uint *)(param_1 + 0x58);
  if ((*(uint *)(param_1 + 0x58) & 0x3fffff) == 0) {
    sub_main_001788F4(data_002ABDF0,0xd8,uVar4,0);
    uStack_10 = 0;
    uVar3 = uStack_10;
  }
  uStack_10 = uVar3;
  sub_main_0024EC94(&uStack_10);
  uVar3 = *(uint *)(param_1 + 0x58);
  if ((*(uint *)(param_1 + 0x58) & 0x3fffff) == 0) {
    uStack_10 = 0;
    sub_main_001788F4(data_002ABDF0, 0xd8, uVar4);
    uVar3 = uStack_10;
  }
  uStack_10 = uVar3;
  sub_main_00246C18(&uStack_10);
  uVar1 = sub_main_00171F48(param_1, param_2, param_3, param_4);
  iVar2 = sub_main_001712AC(data_0066AB78,4,uVar1);
  uStack_10 = *(uint *)(*(int *)(iVar2 + 0x1c) + 0x58);
  uVar3 = *(uint *)(param_1 + 0x58);
  if ((uVar3 & 0x3fffff) == 0) {
    sub_main_001788F4(data_002ABDF0,0xd8,uVar4,0);
    uVar3 = 0;
  }
  if (uStack_10 == uVar3) {
    uVar4 = sub_main_00171F48();
    iVar2 = sub_main_001712AC(data_0066AB78,4,uVar4);
    *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x5c) = 0;
  }
  return;
}

