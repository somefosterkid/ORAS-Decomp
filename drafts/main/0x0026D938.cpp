//! 0x0026D938 sub_main_0026D938
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00165300(void);
extern "C" int sub_main_002E2740(...);
extern "C" int sub_main_002E3704(...);
extern "C" undefined4 sub_main_0026D938(int *param_1,ushort *param_2)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uStack_20;
  ushort uStack_1e;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (*param_2 == 0) {
    uVar3 = ((uint)0x2390) + 0x60;
    *param_2 = (ushort)((uint)0x2390);
    while (iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2), iVar2 == 0) {
      uVar1 = *param_2;
      *param_2 = uVar1 + 1;
      if (uVar3 < (ushort)(uVar1 + 1)) {
        *param_2 = 0;
        return 0;
      }
    }
  }
  else {
    uStack_1c = 0;
    uStack_20 = ((u32)(*param_2 << 8 | *param_2 >> 8) << 16 | (u32)(u16)(0x208));
    iStack_18 = 0;
    iVar2 = sub_main_002E3704(&iStack_18,param_1[1],&uStack_20,8);
    if (iVar2 < 0) {
      iStack_18 = sub_main_00165300();
    }
    if (iStack_18 != 0) {
      return 0;
    }
    if (*param_2 == 0) {
      iStack_18 = 0;
      undefined2* a_97 = &uStack_20;
      iVar2 = sub_main_002E2740(&iStack_18,param_1[1],a_97,8);
      if (iVar2 < 0) {
        iStack_18 = sub_main_00165300();
      }
      if (iStack_18 < 0) {
        return 0;
      }
      *param_2 = uStack_1e << 8 | uStack_1e >> 8;
    }
  }
  return 1;
}

