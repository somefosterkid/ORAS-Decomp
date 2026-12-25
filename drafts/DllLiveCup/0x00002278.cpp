//@flags: fpreg
//! DllLiveCup:0x00002278 sub_DllLiveCup_00002278
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllLiveCup_00000258(...);
extern "C" undefined4 sub_DllLiveCup_000002E0(...);
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" undefined4 sub_DllLiveCup_00000370(...);
extern "C" int sub_DllLiveCup_00000378(...);
extern "C" int sub_DllLiveCup_00000380(...);
extern "C" int sub_DllLiveCup_00000388(...);
extern "C" undefined4 sub_DllLiveCup_00000390(...);
extern "C" int sub_DllLiveCup_00000398(...);
extern "C" int sub_DllLiveCup_000003A0(...);
extern code * data_0000032C;
extern u8 data_0000241C[];
extern "C" void sub_DllLiveCup_00002278(u8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar1 = sub_DllLiveCup_00000258(param_1);
  uVar1 = sub_DllLiveCup_000002E0(uVar1,0);
  uVar2 = sub_DllLiveCup_00000258(param_1);
  puVar5 = (undefined4 *)(data_0000241C + param_3 * 0x18);
  sub_DllLiveCup_00000328(uVar2,0,*puVar5,1);
  uVar1 = sub_DllLiveCup_00000370(uVar1,puVar5[1]);
  sub_DllLiveCup_00000378(*(undefined4 *)(param_1 + 0x7c),param_2,param_4,0,uVar1,0,0,0);
  iVar3 = sub_DllLiveCup_00000380(param_4);
  uVar1 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000328(uVar1,0,puVar5[2],iVar3 != 0);
  sub_DllLiveCup_00000388(param_1,0,puVar5[3],0x2b);
  uVar1 = sub_DllLiveCup_00000390(param_4);
  uVar2 = sub_DllLiveCup_00000258(param_1);
  sub_DllLiveCup_00000398(uVar2,0,puVar5[4],0x2c,uVar1,3,0,0,1);
  iVar3 = sub_DllLiveCup_000003A0(param_4);
  if (iVar3 == 0) {
    sub_DllLiveCup_00000388(param_1,0,puVar5[5],0x2d);
    uVar1 = sub_DllLiveCup_00000258(param_1);
    uVar2 = puVar5[5];
    uVar4 = 1;
  }
  else if (iVar3 == 1) {
    sub_DllLiveCup_00000388(param_1,0,puVar5[5],0x2e);
    uVar1 = sub_DllLiveCup_00000258(param_1);
    uVar2 = puVar5[5];
    uVar4 = 1;
  }
  else {
    uVar1 = sub_DllLiveCup_00000258(param_1);
    uVar2 = puVar5[5];
    uVar4 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00000328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllLiveCup_00000328(uVar1,0,uVar2,uVar4);
  return;
}

