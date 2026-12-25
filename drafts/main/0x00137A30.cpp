//! 0x00137A30 sub_main_00137A30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001288DC(...);
extern "C" void sub_main_0012894C(...);
extern "C" int sub_main_0012BB30(...);
extern "C" uint sub_main_00132378(int);
extern "C" void sub_main_00139DA4(...);
extern "C" undefined4 sub_main_0014B918(int, int *, int, int);
extern "C" undefined4 sub_main_00137A30(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,uint *param_6)
{
  undefined4 param_5_c = param_5;
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piStack_38;
  undefined4 auStack_34 [3];
  int iStack_28;
  
  sub_main_0012894C(param_1,param_2,&piStack_38);
  piVar1 = piStack_38;
  iVar2 = sub_main_0012BB30(param_3,piStack_38,0xfffffffc,1);
  iStack_28 = 0;
  sub_main_0012894C(param_1,param_2,auStack_34);
  piStack_38 = &iStack_28;
  sub_main_001288DC(param_1,auStack_34[2],auStack_34[0],iVar2);
  uVar5 = 0;
  if (0 < iStack_28) {
    uVar3 = sub_main_00132378(iVar2);
    uVar5 = sub_main_0012BB30(param_4,uVar3,param_5_c,1);
    uVar4 = sub_main_00132378(iVar2);
    if (((iVar2 != 0) && (uVar4 <= uVar3)) &&
       (sub_main_0014B918(iVar2,piVar1,uVar5,*(undefined4 *)(param_1 + 4)), param_6 != (uint *)0x0))
    {
      *param_6 = uVar4;
    }
  }
  sub_main_00139DA4(iVar2);
  return uVar5;
}

