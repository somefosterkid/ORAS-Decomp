//! 0x00208044 sub_main_00208044
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00100218PKvS0_j(...);
extern "C" int * sub_main_0024E630(...);
extern "C" int sub_main_00208044(int *param_1,int param_2,undefined4 param_3,undefined1 param_4,u8 *param_5)
{
  u8 *param_5_c = param_5;
  int param_2_c = param_2;
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  int iStack_24;
  
  (**(code **)(*param_1 + 0x54))(param_1);
  auStack_40[0] = param_4;
  piVar2 = (int *)sub_main_0024E630((Unk_main_vtable_005D50E0 *)(param_1 + 0x15),param_2_c,auStack_40)
  ;
  (**(code **)(*param_1 + 0x58))(param_1);
  if (piVar2 == (int *)0x0) {
    piVar5 = (int *)0x0;
    piVar2 = piVar5;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar2 + 0x88))(piVar2);
    piVar2 = piVar2 + 0x42;
  }
  { u8 *sb0 = param_5_c + 0x28; uVar1 = *(ushort *)(sb0 + 0x14) & 0xf;
  bVar6 = uVar1 != 1;
  if (!bVar6) {
    uVar1 = (ushort)*(byte *)(param_5_c + 0x24);
  }
  if ((bVar6 || uVar1 != 1) || (1 < (*(uint *)(param_5_c + 0x8c) & 0xff))) {
    uVar3 = (**(code **)(*(int *)param_1[0x3c] + 0x10))
                      ((int *)param_1[0x3c],param_5_c,(char)param_1[1]);
  }
  else {
    uVar3 = 4;
  }
  iStack_24 = 0;
  iVar4 = (**(code **)(*(int *)param_1[0x3c] + 0x14))
                    ((int *)param_1[0x3c],param_5_c,uVar3,piVar5,param_1 + 0x27,piVar2,auStack_34);
  if (iVar4 != 3) {
    if (((iStack_24 == *(int *)(sb0 + 0x10)) &&
        (iVar4 = _Z12sub_00100218PKvS0_j(auStack_34,param_5_c + 0x28), iVar4 == 0)) ||
       ((*(ushort *)(sb0 + 0x14) & 0xf) == 5)) {
      iVar4 = 1;
    }
    else {
      iVar4 = 2;
    }
  } }
  return iVar4;
}

