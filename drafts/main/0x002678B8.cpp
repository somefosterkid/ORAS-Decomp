//@flags: fpregO2
//! 0x002678B8 sub_main_002678B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(undefined4 *, int);
extern "C" int sub_main_001739EC(int, int, int);
extern "C" undefined4 *sub_main_00179774(int, int, undefined1 *);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_00184910(u32 size);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 *sub_main_0018627C(void* obj);
extern int data_002679B0;
extern u32 data_002679B4[];
extern undefined4 data_0059E238[];
extern undefined4 data_0059B2D0;
extern u8 data_005D525C[];
extern "C" void sub_main_002678B8(u8 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 ua_r5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [20];
  
  iVar3 = sub_main_00184910(0x50);
  if (iVar3 == 0) {
    ua_r5 = 0;
  }
  uVar6 = 0;
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x5c) = ua_r5;
  }
  else {
    sub_main_00186220(auStack_30,data_002679B0);
    uVar7 = *data_002679B4;
    puVar4 = (undefined4 *)sub_main_00179774(iVar3,0,auStack_28);
    *(undefined4 * *)puVar4 = data_0059E238;
    puVar4[0xf] = 0;
    uVar8 = puVar4[9];
    sub_main_00133948(puVar4,1);
    uVar2 = data_0059B2D0;
    puVar4[9] = uVar8;
    *puVar4 = uVar2;
    ((u8 * *)puVar4)[0x12] = param_1;
    puVar4[0x10] = (int)uVar7;
    puVar4[0x11] = (int)((ulonglong)uVar7 >> 0x20);
    puVar4[0x13] = 0;
    *(undefined4 **)(param_1 + 0x5c) = puVar4;
    sub_main_0018627C(auStack_30);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x3c) = *(undefined4 *)(data_005D525C + 0x10);
  piVar5 = (int *)(*(int *)(param_1 + 0x5c) + 4);
  do {
    bVar1 = (bool)((void)(piVar5), 1);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  iVar3 = sub_main_0017F058();
  if (iVar3 != 0) {
    uVar6 = *(undefined4 *)(iVar3 + 0xc);
  }
  sub_main_001739EC(uVar6,*(undefined4 *)(param_1 + 0x5c),0);
  return;
}

