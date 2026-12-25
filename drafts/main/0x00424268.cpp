//! 0x00424268 sub_main_00424268
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005D787C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D98BC[];
extern u8 data_005D9144[];
extern "C" int sub_main_0029C3AC(...);
extern "C" undefined4 sub_main_0042533C(...);
extern "C" void sub_main_00424268(Unk_main_vtable_005D7668 *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4,undefined4 param_5,Unk_main_vtable_005D787C *param_6)
{
  undefined4 param_3_c = param_3;
  undefined4 param_4_c = param_4;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined2 uStack_20;
  
  uStack_38 = 0;
  {
    undefined4 uStack_3c;
    undefined4 auStack_50[11];
    undefined4 uStack_28;
    uStack_3c = ((undefined4)0xE3A0000C);
    auStack_50[0] = ((int)data_005D9144);
    uStack_34 = (undefined2)((undefined2)0xE5840040);
    auStack_50[2] = 0;
    auStack_50[3] = 0;
    uStack_28 = ((undefined4)0xE3A0000C);
    uStack_24 = 0;
    uStack_20 = uStack_34;
    sub_main_0029C3AC((byte *)&uStack_3c,(byte *)&uStack_28);
    uStack_30 = 0;
    uStack_2c = 0;
    auStack_50[4] = 0;
    auStack_50[2] = param_3_c;
    auStack_50[3] = param_4_c;
    sub_main_0042533C(param_1,auStack_50,param_5,param_6);
  }
  return;
}

