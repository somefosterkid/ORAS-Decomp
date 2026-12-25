//@flags: fpreg
//! DllTradelist:0x00001264 sub_DllTradelist_00001264
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
#include "Unk_main_vtable_005DCC40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DCC40 * sub_DllTradelist_000001F0(...);
extern "C" int sub_DllTradelist_00000230(...);
extern "C" int sub_DllTradelist_00000238(...);
extern "C" int sub_DllTradelist_00000240(...);
extern "C" int sub_DllTradelist_00000248(...);
extern "C" int sub_DllTradelist_00000250(...);
extern "C" int sub_DllTradelist_00000258(...);
extern "C" undefined4 sub_DllTradelist_00000260(...);
extern "C" int sub_DllTradelist_00000268(...);
extern "C" int sub_DllTradelist_00000270(...);
extern "C" int sub_DllTradelist_00000278(...);
extern "C" void sub_DllTradelist_000074E8(...);
extern "C" void sub_DllTradelist_00007608(...);
extern "C" int sub_DllTradelist_00007680(...);
extern "C" Unk_DllSangoZukan_vtable_00030C80 * sub_DllTradelist_0000AC90(...);
extern int data_00002738;
extern int data_0000273C;
extern "C" undefined4 sub_DllTradelist_00001264(int param_1)
{
  int *puVar1;
  Unk_main_vtable_005DCC40 *pUVar2;
  Unk_DllSangoZukan_vtable_00030C80 *pUVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 auStack_28[4];
  undefined *puVar1_s;
  
  sub_DllTradelist_00000230(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18),1);
  auStack_28[0] = 0xdb999c;
  puVar1 = &data_00002738 + param_1;
  sub_DllTradelist_00000238(puVar1_s,0x11e,0x1b0000);
  sub_DllTradelist_00000240
            (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),*(undefined4 *)(&data_0000273C + param_1))
  ;
  pUVar2 = (Unk_main_vtable_005DCC40 *)
           sub_DllTradelist_000001F0(0x1334,*(undefined4 *)(&data_0000273C + param_1));
  pUVar3 = (Unk_DllSangoZukan_vtable_00030C80 *)0x0;
  if (pUVar2 != (Unk_main_vtable_005DCC40 *)0x0) {
    pUVar3 = sub_DllTradelist_0000AC90(pUVar2,(int)puVar1,*(undefined4 *)(param_1 + 4));
  }
  piVar5 = (int *)(param_1 + 0x2730);
  *piVar5 = (int)pUVar3;
  *(int *)(pUVar3->unk_7F + 0x69) = param_1;
  *(int *)(*piVar5 + 0xd8) = param_1 + 0x18;
  sub_DllTradelist_00007680(*piVar5,0,1);
  sub_DllTradelist_00007680(*piVar5,6,0);
  sub_DllTradelist_00007680(*piVar5,3,0);
  sub_DllTradelist_00007680(*piVar5,4,0);
  sub_DllTradelist_00007608(*piVar5,1);
  sub_DllTradelist_00000248(*piVar5,1,0x14e,0x14);
  iVar6 = *piVar5;
  sub_DllTradelist_00000250(*(undefined4 *)(iVar6 + 300),0, 0);
  sub_DllTradelist_00000258(*(undefined4 *)(iVar6 + 0x130),0);
  uVar4 = sub_DllTradelist_00000260(*piVar5);
  sub_DllTradelist_00000268(uVar4,1,0x7e,0);
  sub_DllTradelist_000074E8(*piVar5,puVar1);
  auStack_28[0] = 0;
  auStack_28[1] = 0;
  auStack_28[2] = 0;
  auStack_28[3] = 0x3f800000;
  sub_DllTradelist_00000270(2,auStack_28);
  sub_DllTradelist_00000278(2,8);
  *(undefined4 *)(param_1 + 0x14) = 1;
  return 3;
}

