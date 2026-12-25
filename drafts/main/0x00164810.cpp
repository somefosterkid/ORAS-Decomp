//! 0x00164810 sub_main_00164810
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00164EE0(void);
extern "C" undefined4 sub_main_0017404C(undefined4 *param_1,uint *param_2);
extern u32 data_0016488C[];
extern "C" void sub_main_00164810(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5)
{
  int iVar1;
  undefined4 *puVar2;
  uint uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((param_5 == 0) || (param_1 + 0xe1000000U < 0x600000)) {
    puVar2 = *(undefined4 **)(data_0016488C + 4);
    uStack_28 = puVar2[4];
    uStack_24 = puVar2[5];
    uStack_20 = puVar2[6];
    uStack_38 = ((u32)(*data_0016488C) << 24 | (u32)((u32)((int3)*puVar2) & 0xFFFFFF)) & 0xffffff00;
    uStack_34 = param_2;
    iStack_30 = param_1;
    uStack_2c = param_3;
    uStack_1c = param_4;
    iVar1 = sub_main_00164EE0();
    sub_main_0017404C(iVar1 + 0x58,&uStack_38);
  }
  return;
}

