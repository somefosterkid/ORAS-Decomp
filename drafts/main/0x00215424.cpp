//@flags: fpreg
//! 0x00215424 sub_main_00215424
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00147120(undefined4 *, int);
extern "C" undefined4 *sub_main_00171430(int, int);
extern "C" int sub_main_001716C8(int);
extern "C" int sub_main_001789EC(int, int, int);
extern "C" int sub_main_001790B8(int, int);
extern "C" int sub_main_0018490C(int);
extern "C" undefined4 sub_main_00228910(int, undefined4 *, int);
extern "C" undefined4 sub_main_0025FA14(int);
extern "C" undefined4 *sub_main_0028A0B4(int, int, int);
extern "C" int sub_main_002962CC(int, int);
extern "C" int sub_main_0029A338(...);
extern int data_005D57E4;
extern int data_005D7900;
extern int data_005D8B20;
extern "C" undefined4 * sub_main_00215424(s32 unused, undefined4 param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)sub_main_0028A0B4(param_1,10,0);
  *(int * *)puVar1 = &data_005D57E4;
  iVar2 = sub_main_0018490C(0x28);
  if (iVar2 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)sub_main_00171430(iVar2,1);
    *(int * *)puVar5 = &data_005D7900;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[8] = 0;
    puVar5[6] = 0;
    puVar5[9] = 0;
    iVar2 = sub_main_0018490C(0x2fc);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = sub_main_0025FA14(0);
    }
    puVar5[5] = uVar3;
    iVar2 = sub_main_0018490C(0x24);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = sub_main_00228910(iVar2, puVar5, 0);
    }
    puVar5[6] = uVar3;
    iVar4 = sub_main_0018490C(0x44);
    iVar2 = 0;
    if (iVar4 != 0) {
      iVar2 = sub_main_002962CC(iVar4,0);
    }
    puVar5[4] = iVar2;
    *(undefined2 *)(iVar2 + 0x20) = 10;
    puVar5[7] = 0;
    sub_main_00147120(&uStack_28,30000);
    puVar5[8] = uStack_28;
    puVar5[9] = uStack_24;
    sub_main_001716C8(0);
    iVar2 = sub_main_001789EC(0, 0, 0);
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
    iVar2 = sub_main_0018490C(0x44);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = sub_main_002962CC(iVar2,0);
    }
    *(undefined2 *)(iVar2 + 0x20) = 10;
    sub_main_001790B8(uVar3,iVar2);
  }
  ((undefined4 * *)puVar1)[6] = puVar5;
  iVar2 = sub_main_0018490C(0x54);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    puVar5 = (undefined4 *)sub_main_00171430(iVar2,2);
    *(int * *)puVar5 = &data_005D8B20;
    iVar4 = sub_main_0029A338(puVar5 + 4,0);
    iVar2 = iVar4 + -0x10;
    sub_main_001716C8(0);
    *(undefined2 *)(iVar4 + 0x20) = 0xb;
    iVar4 = sub_main_001789EC(0, 0, 0);
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
    iVar4 = sub_main_0018490C(0x44);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = sub_main_0029A338(iVar4,0);
    }
    *(undefined2 *)(iVar4 + 0x20) = 0xb;
    sub_main_001790B8(uVar3,iVar4);
  }
  puVar1[5] = 0;
  puVar1[7] = iVar2;
  puVar1[8] = 0;
  return puVar1;
}

