//! DllEshop:0x00001E68 sub_DllEshop_00001E68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllEshop_000001F0(...);
extern "C" int sub_DllEshop_00000200(...);
extern "C" int sub_DllEshop_00000218(...);
extern "C" int sub_DllEshop_000003F0(...);
extern "C" undefined4 sub_DllEshop_000003F8(...);
extern "C" undefined4 sub_DllEshop_00000400(...);
extern "C" undefined4 sub_DllEshop_00000408(...);
extern "C" undefined4 sub_DllEshop_00000410(...);
extern "C" int sub_DllEshop_00000418(...);
extern "C" undefined4 sub_DllEshop_00000420(...);
extern "C" int sub_DllEshop_00000428(...);
extern "C" int sub_DllEshop_00000430(...);
extern "C" int sub_DllEshop_00000438(...);
extern "C" int sub_DllEshop_00000440(...);
extern int data_00001FCC;
extern int data_00001FD0;
extern "C" void sub_DllEshop_00001E68(u8 *param_1,int param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_38 [20];
  
  uVar1 = sub_DllEshop_000001F0();
  iVar8 = 0;
  iVar7 = 0;
  if (param_2 == 0) {
    iVar7 = data_00001FCC;
  }
  if (param_2 == 0) {
    iVar8 = iVar7 + -0xc;
  }
  iVar2 = sub_DllEshop_000003F0(0x28,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),1);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_DllEshop_000003F8(*(undefined4 *)(param_1 + 0x5c),0);
    uVar4 = sub_DllEshop_00000400(param_1);
    uVar5 = sub_DllEshop_00000408(param_1);
    uVar1 = sub_DllEshop_00000410(uVar1);
    uVar3 = sub_DllEshop_00000418
                      (iVar2,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),
                       *(undefined4 *)(*(int *)(param_1 + 0x78) + 8),uVar1,uVar5,uVar4,1,uVar3,1,0,1
                       ,0,0);
  }
  *(undefined4 *)(param_1 + 0x94) = uVar3;
  iVar2 = sub_DllEshop_000003F0(0x3c,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),1);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = sub_DllEshop_00000420(iVar2,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),data_00001FD0)
    ;
  }
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  sub_DllEshop_00000200(auStack_38,0x40,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
  uVar6 = 0;
  do {
    sub_DllEshop_00000428
              (*(undefined4 *)(param_1 + 0x5c),auStack_38,*(undefined4 *)(iVar8 + uVar6 * 4));
    sub_DllEshop_00000430(*(undefined4 *)(param_1 + 0x90),iVar7 + uVar6 * 0x10,auStack_38);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 3);
  sub_DllEshop_00000438(*(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x90));
  sub_DllEshop_00000440(*(undefined4 *)(param_1 + 0x94),1,10);
  sub_DllEshop_00000218(auStack_38);
  return;
}

