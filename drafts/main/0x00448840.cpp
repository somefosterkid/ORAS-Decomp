//! 0x00448840 sub_main_00448840
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern uint data_004486D8;
extern "C" void sub_main_00448840(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined2 param_5,undefined2 param_6,undefined1 param_7,undefined1 param_8, undefined1 param_9)
{
  uint uVar1;
  int iVar2;
  undefined2 uStack_62;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  uVar1 = _Z12sub_0014E380v();
  iVar2 = **(int **)(uVar1 + 0x1c);
  {
    uint uStack_80[5];
    undefined1 auStack_60 [26];
    undefined1 auStack_7c [26];
    uStack_80[0] = data_004486D8;
    if (param_1 <= data_004486D8) {
      uStack_80[0] = param_1;
    }
    uStack_46 = param_5;
    uStack_44 = param_6;
    uStack_42 = param_7;
    uStack_62 = (undefined2)param_3;
    uStack_41 = param_8;
    uStack_40 = param_9;
    sub_main_00300CDC(auStack_60,param_4,0x1a);
    sub_main_00300CDC(auStack_7c,uStack_30,0x1a);
    sub_main_00300CDC(iVar2 + 0x27ed8,&uStack_80[0],0x11,0);
  }
  return;
}

