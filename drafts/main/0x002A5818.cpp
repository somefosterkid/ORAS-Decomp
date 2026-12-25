//@flags: fpregO2
//! 0x002A5818 sub_main_002A5818
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_002A4FD8(...);
extern "C" void sub_main_002A5088(...);
extern u32 data_002A58E0[];
extern int data_0059B2B0;
extern int data_002A58E8;
extern undefined4 data_002A58EC;
extern "C" void sub_main_002A5818(u8 *param_1)
{
  int iVar1;
  undefined8 uVar2;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28[2];
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 == 0) {
    iStack_30 = data_002A58E8;
    undefined4* p_data_002A58EC5 = &data_002A58EC;
    uStack_2c = (*p_data_002A58EC5);
    uStack_28[0] = 0x6f;
    sub_main_002A4FD8(param_1,&iStack_30);
    return;
  }
  sub_main_002A5088(&iStack_30,param_1);
  iStack_20 = iStack_30;
  uStack_1c = uStack_2c;
  uStack_18 = uStack_28[0];
  if (-1 < iStack_30) {
    uVar2 = *data_002A58E0;
    sub_main_00178848(uStack_28);
    *(undefined4 *)(param_1 + 0x40) = uStack_28[0];
    *(undefined4 *)(param_1 + 0x44) = uStack_28[1];
    *(int *)(param_1 + 0x50) = (int)uVar2;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
    *(int * *)(param_1 + 0x58) = &data_0059B2B0;
    return;
  }
  sub_main_002A4FD8(param_1,&iStack_20);
  return;
}

