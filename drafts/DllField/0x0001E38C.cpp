//@flags: fpreg
//! DllField:0x0001E38C sub_DllField_0001E38C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" int sub_DllField_00000B40(...);
extern "C" int sub_DllField_00000D40(...);
extern "C" int * sub_DllField_00000FF0(...);
extern "C" u32 sub_DllField_00001000(...);
extern "C" int sub_DllField_00001020(...);
extern "C" int sub_DllField_00001088(...);
extern "C" undefined4 sub_DllField_000010A8(...);
extern "C" int sub_DllField_000010B0(...);
extern "C" int sub_DllField_000010B8(...);
extern "C" int sub_DllField_000010C0(...);
extern "C" int sub_DllField_000010C8(...);
extern "C" int sub_DllField_000010D0(...);
extern "C" int sub_DllField_000010D8(...);
extern "C" int sub_DllField_000010E0(...);
extern "C" void sub_DllField_0001E38C(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  u8 *param_1_c = param_1;
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  
  uVar7 = *(undefined4 *)(*(int *)(param_1_c + 0xc) + 0x14);
  uVar2 = sub_DllField_000010A8(uVar7,param_3);
  iVar3 = sub_DllField_00001088(*(undefined4 *)(param_1_c + 0x10),param_2);
  sub_DllField_000010B0(uVar2);
  iVar4 = sub_DllField_00000B40(uVar2);
  if (iVar4 == 0x1ec) {
    sub_DllField_000010B8(uVar2,0);
  }
  iVar4 = sub_DllField_00000B40(uVar2);
  if (iVar4 == 0x2a4) {
    sub_DllField_000010B8(uVar2,0);
  }
  iVar4 = sub_DllField_00000B40(uVar2);
  if (iVar4 == 0x2d0) {
    sub_DllField_000010C0(uVar2,0);
  }
  uVar1 = sub_DllField_00001000(uVar2);
  uVar5 = sub_DllField_00000B40(uVar2);
  sub_DllField_000010C8(0x20d,uVar5,uVar1,0);
  if (0 < iVar3) {
    iVar4 = sub_DllField_000001F8(0x10,*(undefined4 *)(param_1_c + 4));
    if (iVar4 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)sub_DllField_00000FF0(iVar4,*(undefined4 *)(param_1_c + 4));
    }
    sub_DllField_00001020(*(undefined4 *)(param_1_c + 0x10),param_2,0,piVar6,0);
    uVar5 = sub_DllField_00000B40(piVar6);
    sub_DllField_000010D0(0x32,uVar5,uVar2,*(undefined4 *)(param_1_c + 0xc),0,0);
    uVar2 = sub_DllField_00000B40(uVar2);
    sub_DllField_000010D0(0x32,uVar2,piVar6,*(undefined4 *)(param_1_c + 0xc),0,0);
    sub_DllField_000010D8(*(undefined4 *)(param_1_c + 0x10),param_2,0,piVar6,1);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))(piVar6);
    }
  }
  uVar2 = sub_DllField_000010A8(uVar7,param_3);
  sub_DllField_000010D8(*(undefined4 *)(param_1_c + 0x10),param_2,iVar3,uVar2,0);
  sub_DllField_000010E0(uVar7,param_3);
  sub_DllField_00000D40(**(int **)(param_1_c + 0xc) + 0x1c8d4,0x1b);
  return;
}

