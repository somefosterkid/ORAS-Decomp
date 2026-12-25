//@flags: thumbOs
//! 0x001051FC sub_main_001051FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00304A4C(...);
extern "C" undefined4 sub_main_00304C4E(...);
extern "C" int sub_main_00304CA4(...);
extern "C" uint sub_main_00304DD0(...);
extern "C" int sub_main_00304DEE(...);
extern "C" int sub_main_00304FEA(...);
extern "C" uint sub_main_001051FC(int *param_1,uint param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  uint uStack_18;
  
  piStack_1c = param_1;
  iVar1 = sub_main_00304FEA();
  uStack_18 = param_2;
  uVar3 = 0xffffffff;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = sub_main_00304DEE(param_1);
  if (iVar1 == 0) {
    uVar2 = sub_main_00304C4E(auStack_28,0xffffffff);
    (**(code **)(*param_1 + 0x10))(auStack_34,param_1,0xffffffff,1,0xc);
    iVar1 = sub_main_00304A4C(auStack_34,uVar2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
    iVar1 = sub_main_00304CA4(param_1,uVar2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    param_1[6] = param_1[6] + 1;
  }
  if (((uStack_18 & 0xff) == (uint)*(byte *)(param_1[6] + -1)) ||
     (iVar1 = sub_main_00304CA4(param_1), iVar1 != 0)) {
    param_1[6] = param_1[6] + -1;
    uVar3 = sub_main_00304DD0(&uStack_18);
  }
  else if (param_1[1] << 0x1c < 0) {
    iVar1 = param_1[6];
    param_1[6] = iVar1 + -1;
    *(char *)(iVar1 + -1) = (char)uStack_18;
    uVar3 = uStack_18;
  }
  return param_2;
}

