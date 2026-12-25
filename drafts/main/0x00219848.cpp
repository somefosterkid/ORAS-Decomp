//! 0x00219848 sub_main_00219848
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00598C6C[];
extern u8 data_005DAC48[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_00173464(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_00219C30(...);
extern "C" int sub_main_004AAE90(...);
extern "C" undefined4 sub_main_00219848(u8 *param_1,int param_2,undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [3];
  
  iVar1 = sub_main_004AAE90(param_1,1);
  if (!((iVar1 == 0) || (param_2 != 4))) {
    sub_main_00219C30(param_1,0xffffffff);
    sub_main_001788F4(((int)data_00598C6C),((int)0x122),0xe000000e,0);
  } else {
    uVar2 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(((int)data_0066AB78),3,uVar2);
    iVar4 = 0;
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 0xc);
    }
    if (iVar3 != 0 && iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 0xc);
    }
    sub_main_001736A0(auStack_20,iVar4 + 0x58);
    uVar2 = ((undefined4)data_005DAC48);
    if (*(char *)(param_1 + 0x10) == '\x01') {
      uStack_24 = param_3;
      sub_main_00173464(&uStack_30,&uStack_24);
      sub_main_00178584(param_1,param_2,uStack_30,uStack_2c,uStack_28,1);
      auStack_20[0] = uVar2;
      sub_main_0017363C(auStack_20);
      return 1;
    }
    sub_main_001788F4(((int)data_00598C6C),((int)0x12A),0xe000000e,0);
    auStack_20[0] = uVar2;
    sub_main_0017363C(auStack_20);
  }
  return 0;
}

