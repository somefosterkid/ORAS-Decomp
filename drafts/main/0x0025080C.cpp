//! 0x0025080C sub_main_0025080C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined4 *);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern int data_002508A8;
extern int data_002508AC;
extern undefined4 data_005D6CAC[];
extern undefined4 data_006124E0[];
extern "C" undefined4 * sub_main_0025080C(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  
  *param_1 = data_002508A8;
  puVar2 = (undefined4 *)sub_main_00184910(4);
  iVar1 = data_002508AC;
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar2 = data_005D6CAC;
    *(undefined4 **)(iVar1 + 0x50) = puVar2;
  }
  *(undefined4 **)(iVar1 + 0x50) = puVar2;
  {
    undefined4 uStack_18;
    if (*(int *)(iVar1 + 300) == 0) {
      puVar2 = (undefined4 *)sub_main_00184910(0x10);
      if (puVar2 != (undefined4 *)0x0) {
        *(undefined4 * *)puVar2 = data_006124E0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        sub_main_00178848(&uStack_18);
        puVar2[2] = uStack_18;
        puVar2[3] = uStack_14;
      }
      *(undefined4 **)(iVar1 + 300) = puVar2;
    }
  }
  *(undefined4 **)(iVar1 + 0x130) = param_1;
  return param_1;
}

