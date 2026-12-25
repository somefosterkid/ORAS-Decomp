//! 0x004E96A4 sub_main_004E96A4
#include "types.h"
#include "main/Unk_main_003B3C70.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DE89C * _Z12sub_001235A8jPv(...);
extern "C" int _Z12sub_003B26D0P24Unk_main_vtable_005DE8D4S0_(...);
extern "C" bool sub_main_0012FE04(...);
extern "C" undefined4 sub_main_0012FE30(...);
extern "C" undefined8 sub_main_0014F3C0(...);
extern "C" Unk_main_003B3C70_Owner * sub_main_003B274C(...);
extern "C" void sub_main_003B2A80(...);
extern "C" void sub_main_003B3CF0(...);
extern "C" void sub_main_003B426C(...);
extern "C" void sub_main_003B4CC8(...);
extern "C" longlong sub_main_003B4DF0(...);
extern "C" int sub_main_003B5754(...);
extern "C" undefined8 sub_main_003B5764(...);
extern "C" int sub_main_004E99A4(...);
extern "C" int sub_main_004E96A4(s32 unused, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  Unk_main_vtable_005DE89C *pUVar1;
  Unk_main_003B3C70_Owner *o;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_a8[6];
  undefined2 uStack_a0;
  ushort uStack_9e;
  byte bStack_9b;
  byte bStack_94;
  byte bStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  undefined1 uStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  undefined2 auStack_8c [4];
  undefined1 auStack_84 [4];
  byte bStack_80;
  undefined1 uStack_7f;
  byte bStack_7e;
  undefined1 uStack_7d;
  undefined1 uStack_7c;
  byte bStack_7b;
  byte bStack_7a;
  undefined1 uStack_79;
  byte bStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  byte bStack_56;
  ushort uStack_54;
  ushort uStack_52;
  ushort uStack_50;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  iStack_74 = sub_main_004E99A4(param_1,param_2,auStack_a8);
  if (iStack_74 != 0) {
    iVar4 = 0;
    uVar3 = 0;
    do {
      iVar5 = iVar4 + 1;
      uVar3 = uVar3 + 2;
      *(undefined2 *)((int)&uStack_4c + iVar4 * 2) = 0xffff;
      iVar4 = iVar4 + 2;
      *(undefined2 *)((int)&uStack_4c + iVar5 * 2) = 0xffff;
    } while (uVar3 < 6);
    uStack_70 = auStack_a8[0];
    uStack_6c = 0;
    if ((bStack_7b & 0x40) == 0) {
      uStack_64 = 1;
    }
    else {
      uStack_64 = 2;
    }
    uStack_68 = 0xffffffff;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = uStack_a0;
    bStack_56 = bStack_93 >> 3;
    uStack_54 = (ushort)bStack_78;
    uStack_52 = (ushort)(((uint)bStack_93 << 0x1d) >> 0x1e);
    uStack_50 = (ushort)bStack_94;
    if ((bStack_9b & 1) == 0) {
      if ((bStack_9b & 2) == 0) {
        if ((bStack_9b & 4) == 0) {
          uVar3 = 0;
          uStack_4e = 0xff;
        }
        else {
          uStack_4e = 2;
        }
      }
      else {
        uStack_4e = 1;
      }
    }
    else {
      uStack_4e = 0;
    }
    uStack_4d = 0;
    uStack_3c = 0;
    uStack_4c = ((u32)(uStack_7f) << 16 | (u32)(u16)((ushort)bStack_80)) & 0x1f001f;
    uStack_48 = ((u32)(uStack_7c) << 16 | (u32)(u16)((ushort)bStack_7e)) & 0x1f001f;
    uStack_44 = ((u32)(uStack_7d) << 16 | (u32)(u16)((ushort)bStack_7b)) & 0x1f001f;
    uStack_40 = (uint)bStack_7a;
    pUVar1 = (Unk_main_vtable_005DE89C *)_Z12sub_001235A8jPv(0x10,uStack_28,uVar3);
    o = (Unk_main_003B3C70_Owner *)0x0;
    if (pUVar1 != (Unk_main_vtable_005DE89C *)0x0) {
      o = (Unk_main_003B3C70_Owner *)sub_main_003B274C(pUVar1,uStack_28,&uStack_70);
    }
    uVar2 = sub_main_0012FE30();
    sub_main_003B5754(o->unk_0,(uint)uStack_9e);
    sub_main_003B4DF0(o,0,uStack_92);
    sub_main_003B4DF0(o,1,uStack_91);
    sub_main_003B4DF0(o,2,uStack_90);
    sub_main_003B4DF0(o,5,uStack_8f);
    sub_main_003B4DF0(o,3,uStack_8e);
    sub_main_003B4DF0(o,4,uStack_8d);
    uVar3 = 0;
    do {
      sub_main_003B5764(o,uVar3 & 0xff,auStack_8c[uVar3]);
      sub_main_0014F3C0(o,uVar3 & 0xff,auStack_84[uVar3]);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    sub_main_003B4CC8(o);
    if ((bStack_7b & 0x20) != 0) {
      sub_main_003B426C(o);
    }
    sub_main_003B2A80(o,uStack_79);
    if ((bStack_9b & 8) != 0) {
      sub_main_003B3CF0(o,0x28);
    }
    sub_main_0012FE04(o,uVar2);
    _Z12sub_003B26D0P24Unk_main_vtable_005DE8D4S0_(uStack_2c,o);
    if (o != (Unk_main_003B3C70_Owner *)0x0) {
      (**(code **)(*(int *)o->unk_0 + 8))(o);
    }
  }
  return iStack_74;
}

