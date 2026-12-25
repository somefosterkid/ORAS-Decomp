//@flags: fpreg
//! 0x0025C4B8 sub_main_0025C4B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059B290[];
extern u8 data_0059CFB8[];
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0025C094(...);
extern u8 data_0025C5B8[];
extern undefined4 data_0025C5C0;
extern undefined4 data_0025C5C4;
extern int data_0025C5BC;
extern u32 data_002A58E0[];
extern int data_0059B2B0;
extern int data_002A58E8;
extern undefined4 data_002A58EC;
extern "C" void sub_main_0025C4B8(u8 *param_1)
{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar2 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0xd0));
  if (iVar2 == 0) {
    uVar3 = *(undefined8 *)(data_0059B290 + 0xa8);
    sub_main_00178848(&uStack_20);
    *(undefined4 *)(param_1 + 0x40) = uStack_20;
    *(undefined4 *)(param_1 + 0x44) = uStack_1c;
    *(int *)(param_1 + 0x50) = (int)uVar3;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar3 >> 0x20);
    *(int * *)(param_1 + 0x58) = ((int *)"");
    return;
  }
  cVar1 = *(char *)(param_1 + 0x150);
  if (cVar1 != '\x01') {
    if ((cVar1 != '\x02') && (cVar1 == '\x03')) {
      uStack_20 = ((undefined4)0x80050014);
      uStack_1c = ((undefined4)data_0059CFB8);
      uStack_18 = 0x6f;
      sub_main_0025C094(param_1,&uStack_20);
      return;
    }
    sub_main_00178848(&uStack_20);
    *(undefined4 *)(param_1 + 0x40) = uStack_20;
    *(undefined4 *)(param_1 + 0x44) = uStack_1c;
    *(int *)(param_1 + 0x50) = (int)uVar3;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar3 >> 0x20);
    *(int * *)(param_1 + 0x58) = ((int *)"");
    return;
  }
  sub_main_00133948(param_1,1);
  *(undefined4 *)(param_1 + 0x24) = 10;
  return;
}

