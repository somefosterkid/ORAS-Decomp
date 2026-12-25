//! 0x0025F380 sub_main_0025F380
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(int param_1,int param_2);
extern "C" void sub_main_00240B04(int param_1,int param_2,int param_3);
extern "C" undefined4 sub_main_00250058(void);
extern int data_005988E4;
extern undefined4 data_0025F404;
extern "C" void sub_main_0025F380(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = data_0025F404;
  iVar1 = data_005988E4;
  {
    undefined4 uStack_28[4];
    uStack_28[1] = *(undefined4 *)(data_005988E4 + 0x348);
    uStack_28[2] = *(undefined4 *)(data_005988E4 + 0x34c);
    *(undefined * *)((u8 *)uStack_28 + 12) = (undefined *)( 0x0);
    uStack_28[0] = data_0025F404;
    uVar3 = sub_main_00250058();
    sub_main_00240B04(param_1,uVar3,(int)(&uStack_28[0]));
    uStack_28[1] = *(undefined4 *)(iVar1 + 0x348);
    uStack_28[2] = *(undefined4 *)(iVar1 + 0x34c);
    *(undefined * *)((u8 *)uStack_28 + 12) = (undefined *)( 0x0);
    uStack_28[0] = uVar2;
    sub_main_00178FC0(param_1,(int)(&uStack_28[0]));
  }
  return;
}

