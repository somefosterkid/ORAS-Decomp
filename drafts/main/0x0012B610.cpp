//! 0x0012B610 sub_main_0012B610
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012BB30(...);
extern "C" undefined4 sub_main_001352D0(...);
extern "C" int sub_main_0013ECF0(...);
extern "C" int sub_main_0013EE54(...);
extern "C" int sub_main_0013EE84(...);
extern "C" void sub_main_0012B610(u8 *param_1)
{
  u8 *iVar1;
  int iVar2;
  int iVar2_c;
  int iVar3;
  int iVar3_c;
  int iVar4;
  int iVar4_c;
  int iVar5;
  u8 *iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  iVar1 = param_1 + 0x528;
  iVar2 = sub_main_0013ECF0(iVar1,*(undefined4 *)(param_1 + 0xc),0);
  iVar2_c = iVar2;
  iVar3 = sub_main_0013EE84(iVar1,*(undefined4 *)(param_1 + 0xc));
  iVar3_c = iVar3;
  iVar4 = sub_main_0013EE54(iVar1,*(undefined4 *)(param_1 + 0xc),0x8000);
  iVar4_c = iVar4;
  iVar5 = sub_main_0012BB30(*(Unk_main_vtable_005E1930 **)(param_1 + 8),iVar2_c,0x20,1);
  *(int *)(param_1 + 0x83c) = iVar5;
  iVar5 = sub_main_0012BB30(*(Unk_main_vtable_005E1930 **)(param_1 + 8),iVar3_c,0x20,1);
  *(int *)(param_1 + 0x840) = iVar5;
  iVar5 = sub_main_0012BB30(*(Unk_main_vtable_005E1930 **)(param_1 + 8),iVar4_c,0x20,1);
  *(int *)(param_1 + 0x844) = iVar5;
  uStack_28 = 0;
  {
    undefined4 uStack_48[2];
    uStack_48[0] = *(undefined4 *)(param_1 + 0xc);
    iStack_44 = param_1 + 0x308;
    uStack_40 = *(undefined4 *)(param_1 + 0x83c);
    uStack_38 = *(undefined4 *)(param_1 + 0x840);
    uStack_30 = *(undefined4 *)(param_1 + 0x844);
    iStack_3c = iVar2_c;
    iStack_34 = iVar3_c;
    iStack_2c = iVar4_c;
    sub_main_001352D0(iVar1,uStack_48);
  }
  return;
}

