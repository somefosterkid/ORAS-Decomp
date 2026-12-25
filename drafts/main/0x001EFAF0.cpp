//@flags: fpreg
//! 0x001EFAF0 sub_main_001EFAF0
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010FC54(...);
extern "C" uint sub_main_0048AF80(...);
extern "C" bool sub_main_0012FE04(...);
extern "C" undefined4 sub_main_0012FE30(...);
extern "C" Unk_main_vtable_005DE89C * sub_main_0013FA78(...);
extern "C" int sub_main_00164710(...);
extern "C" int sub_main_0030093C(...);
extern "C" byte * sub_main_003B274C(...);
extern "C" void sub_main_003B4A78(...);
extern "C" longlong sub_main_003B4DF0(...);
extern "C" int sub_main_003B5754(...);
extern "C" int sub_main_004D347C(...);
extern ushort data_001EFC10;
extern int data_001EFC14;
extern ushort data_001EFDFC;
extern "C" byte * sub_main_001EFAF0(ushort *param_1,uint param_2,int param_3,undefined4 param_4,int param_5, undefined2 param_6)
{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  Unk_main_vtable_005DE89C *pUVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  byte *a0;
  int iVar10;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  ushort uStack_60;
  undefined1 uStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  undefined2 uStack_58;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  
  uStack_3c = param_1[7] & 0xff;
  uVar1 = *param_1;
  {
    undefined1 *puStack_78;
    undefined4 uStack_54;
    undefined1 auStack_38 [20];
    puStack_78 = (undefined1 *)0xffffffff;
    uStack_74 = 0xffffffff;
    uStack_70 = 0xffffffff;
    uStack_6c = 3;
    puStack_68 = (undefined1 *)0xffffffff;
    uStack_64 = 0xffffffff;
    iVar9 = 0;
    uStack_60 = (ushort)data_001EFC10;
    uStack_5c = 1;
    uStack_5a = 0xff;
    uStack_58 = 0xffff;
    uStack_56 = 0xff;
    uStack_55 = 1;
    uStack_5e = 0;
    uVar3 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_48 = 0xffff;
    uStack_4c = 0;
    uStack_44 = 0;
    uStack_40 = param_4;
    do {
      iVar10 = iVar9 + 1;
      uVar3 = uVar3 + 2;
      *(undefined2 *)((int)&uStack_54 + iVar9 * 2) = 0xffff;
      iVar9 = iVar9 + 2;
      *(undefined2 *)((int)&uStack_54 + iVar10 * 2) = 0xffff;
    } while (uVar3 < 6);
    sub_main_0010FC54(auStack_38,param_3 + (param_2 & 0xff) + (uint)uVar1);
    puVar4 = auStack_38;
    sub_main_00164710();
    uStack_6c = 1;
    uStack_74 = 0;
    uStack_70 = 0xffffffff;
    uStack_64 = 0;
    uStack_5c = (undefined2)(param_2 & 0xff);
    uStack_5e = (undefined1)uStack_3c;
    uStack_5a = param_6;
    puStack_78 = puVar4;
    puStack_68 = puVar4;
    uStack_60 = uVar1;
    if (param_5 < 0) {
      uStack_56 = sub_main_0048AF80(3);
    }
    else {
      if (3 <= param_5) {
        param_5 = 0;
      }
      uStack_56 = (undefined1)param_5;
    }
    uVar2 = (undefined2)param_3;
    uStack_54 = ((u32)(uVar2) << 16 | (u32)(u16)(uVar2));
    uStack_50 = ((u32)(uVar2) << 16 | (u32)(u16)(uVar2));
    uStack_4c = ((u32)(uVar2) << 16 | (u32)(u16)(uVar2));
    pUVar5 = (Unk_main_vtable_005DE89C *)sub_main_0013FA78(0x10,uStack_40,1);
    if (pUVar5 == (Unk_main_vtable_005DE89C *)0x0) {
      a0 = (byte *)0x0;
    }
    else {
      a0 = (byte *)sub_main_003B274C(pUVar5,uStack_40,&puStack_78);
    }
  }
  sub_main_003B5754(a0,(uint)param_1[6]);
  uVar3 = 0;
  do {
    sub_main_00164710(a0,uVar3 & 0xff,param_1[uVar3 + 1]);
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 4);
  uVar6 = sub_main_0012FE30(a0);
  iVar9 = sub_main_004D347C(a0,0xda);
  if (iVar9 == 0) {
    uVar8 = 0xff;
  }
  else {
    uVar8 = 0;
  }
  sub_main_003B4A78(a0,uVar8);
  sub_main_0048AF80(a0,*(undefined1 *)((int)param_1 + 0xb));
  sub_main_0012FE04(a0,uVar6);
  iVar9 = 0;
  uVar3 = 0;
  do {
    uVar7 = uVar3;
    if (0x20 <= uVar3) {
      uVar7 = 0x1f;
    }
    uVar3 = uVar3 + 1;
    if (((uint)(*(byte *)&param_1[5]) & 1 << (uVar7 & 0xff)) != 0) {
      iVar9 = iVar9 + 1;
    }
  } while ((int)uVar3 < 6);
  iVar10 = sub_main_0030093C( 0x3A000004,iVar9);
  if (iVar10 < 0x100) {
    iVar9 = iVar10;
  }
  uVar3 = 0;
  if (0xff < iVar10) {
    iVar9 = 0xff;
  }
  uVar7 = 0;
  do {
    if (((uint)(*(byte *)&param_1[5]) & 1 << (uVar7 & 0xff)) != 0) {
      uVar6 = 0;
      switch(uVar3) {
      case 0:
        break;
      case 1:
        uVar6 = 1;
        break;
      case 2:
        uVar6 = 2;
        break;
      case 3:
        uVar6 = 5;
        break;
      case 4:
        uVar6 = 3;
        break;
      case 5:
        uVar6 = 4;
        break;
      default:
        goto LAB_001efbf8;
      }
      sub_main_003B4DF0(a0,uVar6,iVar9);
    }
LAB_001efbf8:
    uVar3 = uVar3 + 1;
    if (6 <= (int)uVar3) {
      return a0;
    }
    uVar7 = uVar3;
    if (0x20 <= uVar3) {
      uVar7 = 0x1f;
    }
  } while( true );
}

