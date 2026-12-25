//! DllBattle:0x0005B05C sub_DllBattle_0005B05C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000017C0(...);
extern "C" int sub_DllBattle_000017C8(...);
extern "C" int sub_DllBattle_000017D0(...);
extern "C" int sub_DllBattle_000017D8(...);
extern "C" int sub_DllBattle_000017E0(...);
extern "C" void sub_DllBattle_0005B05C(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = param_1[0x2c];
  uVar4 = *(undefined4 *)(iVar1 + 0x68);
  uVar3 = *(undefined4 *)(iVar1 + 0x6c);
  uVar2 = *(undefined4 *)(iVar1 + 0x1ec);
  iVar1 = (**(code **)(*param_1 + 0x98))(param_1);
  if ((iVar1 == 0) && (param_1[0x42] != 0)) {
    sub_DllBattle_000017C0(param_1[0x42],uVar2,0,8,(int)*(char *)(param_1[0x2c] + 0xed),0xffffffff);
    sub_DllBattle_000017C8(param_1[0x42],param_1[0x2f]);
    sub_DllBattle_000017D0(param_1[0x42],1,0);
    (**(code **)(*param_1 + 0xbc))(param_1,1);
    (**(code **)(*param_1 + 0x80))(param_1,0);
    (**(int (**)(int *, f32, f32, f32))(*param_1 + 0x10))(param_1, 0.0f, 0.0f, 0.0f);
    (**(int (**)(int *, f32))(*param_1 + 0x24))(param_1, 1.0f);
    sub_DllBattle_000017D8(uVar4,uVar3,param_1 + 0x43,uVar2,0,param_1[0x2f]);
    param_1[0x45] = param_1[0x43];
    *(undefined1 *)(param_1 + 0x4c) = 4;
    *(undefined1 *)((int)param_1 + 0x131) = 0;
    if (*(char *)((int)param_1 + 0x13e) != '\0') {
      sub_DllBattle_000017E0(param_1[0x42],0,(int)*(char *)((int)param_1 + 0x13f));
      return;
    }
  }
  return;
}

