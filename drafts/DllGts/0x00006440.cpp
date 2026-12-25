//! DllGts:0x00006440 sub_DllGts_00006440
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000203E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(...);
extern "C" undefined4 sub_DllGts_00000194(...);
extern "C" int sub_DllGts_0000019C(...);
extern "C" int sub_DllGts_000001A4(...);
extern "C" int sub_DllGts_000001AC(...);
extern "C" int sub_DllGts_000001B4(...);
extern "C" undefined4 * sub_DllGts_000001C4(...);
extern "C" int sub_DllGts_000005FC(...);
extern "C" undefined4 sub_DllGts_00000604(...);
extern "C" longlong sub_DllGts_0000060C(...);
extern "C" int sub_DllGts_00000614(...);
extern "C" int sub_DllGts_0000061C(...);
extern "C" int sub_DllGts_00000624(...);
extern "C" undefined4 sub_DllGts_0000062C(...);
extern "C" int sub_DllGts_00000634(...);
extern "C" int sub_DllGts_0000063C(...);
extern "C" int sub_DllGts_00000644(...);
extern "C" int sub_DllGts_0000064C(...);
extern "C" int sub_DllGts_00000654(...);
extern "C" void sub_DllGts_00000FC4(...);
extern "C" int sub_DllGts_0000F2B4(...);
extern "C" int sub_DllGts_0000F4FC(...);
extern "C" int sub_DllGts_000114F4(...);
extern "C" int sub_DllGts_0001157C(...);
extern "C" int * sub_DllGts_00011638(...);
extern "C" int sub_DllGts_00011840(...);
extern "C" int sub_DllGts_00011988(...);
extern undefined4 data_00006A58;
extern undefined4 data_00006A5C[];
extern undefined4 data_00006A60;
extern undefined4 data_00006A64;
extern int data_00006A68;
extern undefined4 data_00006A6C;
extern int data_00006A70;
extern int data_00006A74;
extern int data_00006A78;
extern "C" undefined4 sub_DllGts_00006440(Unk_DllGts_vtable_000203E8 *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  longlong lVar16;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0[57];
  undefined1 auStack_1cc [4];
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [16];
  undefined1 auStack_1ac [20];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [52];
  undefined4 auStack_154 [2];
  undefined4 uStack_14c;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  sub_DllGts_000005FC();
  uVar3 = sub_DllGts_00000604();
  param_1->m_e0 = 0;
  lVar16 = sub_DllGts_0000060C(*(undefined4 *)((*(int *)&param_1->m_10) + 0x20));
  uVar6 = data_00006A58;
  if (lVar16 == 0) {
    puStack_1e0 = data_00006A5C;
    iVar4 = sub_DllGts_00000614(&puStack_1d8);
    iVar4 = sub_DllGts_0000061C(iVar4 + 0xc,0);
    uStack_134 = 0;
    uStack_130 = 0;
    uStack_12c = 0;
    iVar4 = sub_DllGts_00011840(iVar4 + 0x20,0,&uStack_134);
    sub_DllGts_0000018C(uStack_134);
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    iVar4 = sub_DllGts_00011840(iVar4 + 0x14,0,&uStack_128);
    sub_DllGts_0000018C(uStack_128);
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    uVar1 = data_00006A64;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    uVar5 = data_00006A60;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    *(undefined4 *)(iVar4 + 0x38) = uVar1;
    *(u16 *)(iVar4 + 0x3c) = (u16)uVar5;
    *(undefined1 *)(iVar4 + 0x3e) = 1;
    *(undefined4 *)(iVar4 + -0x48) = data_00006A68;
    sub_DllGts_00000FC4((undefined4 *)(iVar4 + -0x48));
    uStack_1d0[0] = ((u32)(((u16)((ulonglong)(uStack_1d0[0]) >> 16))) << 16 | (u32)(u16)(300));
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uVar5 = sub_DllGts_00011840(auStack_154,0,&uStack_140);
    sub_DllGts_000001AC(auStack_1ac,uVar5);
    auStack_154[0] = uVar6;
    sub_DllGts_0000018C(uStack_14c);
    sub_DllGts_0000018C(uStack_140);
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uVar5 = sub_DllGts_00011840(auStack_154,0,&uStack_140);
    sub_DllGts_000001AC(auStack_198,uVar5);
    auStack_154[0] = uVar6;
    sub_DllGts_0000018C(uStack_14c);
    sub_DllGts_0000018C(uStack_140);
    iVar4 = sub_DllGts_00000624(uVar3);
    uVar6 = sub_DllGts_0000062C(uVar3);
    sub_DllGts_000001B4(auStack_1cc);
    if (iVar4 != 0) {
      sub_DllGts_00000634(auStack_1cc,iVar4,uVar6);
    }
    sub_DllGts_0000063C(*(undefined4 *)((*(int *)&param_1->m_14) + 0xc),&puStack_1e0);
    sub_DllGts_0001157C(&puStack_1e0);
  }
  else {
    puStack_1e0 = (undefined4 *)0x0;
    puStack_1dc = (undefined4 *)0x0;
    uStack_1d0[0] = data_00006A6C;
    puStack_1d8 = (undefined4 *)0x0;
    iVar4 = sub_DllGts_00000614(auStack_1bc);
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
    iVar4 = sub_DllGts_00011840(iVar4 + 8,0,&uStack_d4);
    sub_DllGts_0000018C(uStack_d4);
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    iVar4 = sub_DllGts_00011840(iVar4 + 0x14,0,&uStack_c8);
    sub_DllGts_0000018C(uStack_c8);
    iVar4 = sub_DllGts_0000061C(iVar4 + 0x18,0);
    *(undefined4 *)(iVar4 + 0x20) = 0;
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    iVar4 = sub_DllGts_0000F4FC(iVar4 + 0x40);
    *(undefined4 *)(iVar4 + -0x88) = data_00006A70;
    *(undefined4 *)(iVar4 + -0x80) = 0;
    *(undefined4 *)(iVar4 + -0x7c) = 0;
    *(undefined4 *)(iVar4 + -0x78) = 0;
    uVar5 = sub_DllGts_00000194(auStack_30,&data_00006A74);
    sub_DllGts_0000019C(iVar4 + -0x74,uVar5);
    sub_DllGts_000001A4(auStack_30);
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uVar5 = sub_DllGts_00011840(auStack_60,3,&uStack_4c);
    sub_DllGts_000001AC(iVar4 + -0x6c,uVar5);
    auStack_60[0] = uVar6;
    sub_DllGts_0000018C(uStack_58);
    sub_DllGts_0000018C(uStack_4c);
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uVar5 = sub_DllGts_00011840(auStack_60,3,&uStack_4c);
    sub_DllGts_000001AC(iVar4 + -0x58,uVar5);
    auStack_60[0] = uVar6;
    sub_DllGts_0000018C(uStack_58);
    sub_DllGts_0000018C(uStack_4c);
    *(undefined2 *)(iVar4 + -0x44) = 0x5a;
    puStack_3c = (undefined4 *)0x0;
    puStack_38 = (undefined4 *)0x0;
    uStack_34 = 0;
    sub_DllGts_00011638(iVar4 + -0x20,&puStack_3c);
    puVar14 = puStack_38;
    for (puVar12 = puStack_3c; puVar12 != puVar14; puVar12 = puVar12 + 2) {
      (**(code **)*puVar12)(puVar12);
    }
    sub_DllGts_0000018C(puStack_3c);
    sub_DllGts_000001B4(iVar4 + -0x40);
    *(undefined4 *)(iVar4 + -0x10) = 0;
    *(undefined4 *)(iVar4 + -0xc) = 0;
    *(undefined2 *)(iVar4 + -4) = 0;
    *(undefined1 *)(iVar4 + -2) = 0;
    *(undefined4 *)(iVar4 + -8) = 0;
    uVar6 = sub_DllGts_0000F4FC(&uStack_d0);
    sub_DllGts_00000644(iVar4,uVar6);
    sub_DllGts_000114F4(&uStack_d0);
    iVar4 = sub_DllGts_00000624(uVar3);
    uVar6 = sub_DllGts_0000062C(uVar3);
    sub_DllGts_000001B4(auStack_188);
    if (iVar4 != 0) {
      sub_DllGts_00000634(auStack_188,iVar4,uVar6);
    }
    uStack_1c8 = sub_DllGts_0000060C(*(undefined4 *)((*(int *)&param_1->m_10) + 0x20));
    puVar12 = puStack_1dc;
    iVar4 = data_00006A78;
    uStack_1c0 = 0x50;
    if (puStack_1dc == puStack_1d8) {
      iVar7 = (int)((longlong)((int)puStack_1d8 - (int)puStack_1e0) * (longlong)data_00006A78 +
                    ((ulonglong)(uint)((int)puStack_1d8 - (int)puStack_1e0) << 0x20) >> 0x20);
      uVar10 = (int)puStack_1dc - (int)puStack_1e0;
      iVar11 = (int)((longlong)(int)uVar10 * (longlong)data_00006A78 + ((ulonglong)uVar10 << 0x20)
                    >> 0x20);
      puStack_1d4 = &uStack_1d0[0];
      if ((uint)((iVar11 >> 7) - (iVar11 >> 0x1f)) < (uint)((iVar7 >> 7) - (iVar7 >> 0x1f))) {
        puVar14 = puVar12;
        puVar9 = puStack_1dc + 0x3e;
        puVar13 = puVar12;
        if (puStack_1dc != (undefined4 *)0x0) {
          puVar9 = puStack_1dc + -0x3e;
          puStack_1dc = puStack_1dc + 0x3e;
          sub_DllGts_0000F2B4(puVar12,puVar9);
          puVar9 = puStack_1dc;
        }
        while (puStack_1dc = puVar9, puVar12 != puVar13 + -0x3e) {
          sub_DllGts_0000064C(puVar14 + -0x3e);
          puVar14 = puVar14 + -0x3e;
          puVar9 = puStack_1dc;
          puVar13 = puVar13 + -0x3e;
        }
        sub_DllGts_0000064C(puVar12,puStack_1d4);
      }
      else {
        iVar7 = (int)((longlong)(int)uVar10 * (longlong)data_00006A78 + ((ulonglong)uVar10 << 0x20)
                     >> 0x20);
        uVar8 = (iVar7 >> 7) - (iVar7 >> 0x1f);
        uVar10 = uVar8 + (uVar8 >> 1) + (uVar8 >> 3);
        if (uVar10 < uVar8 + 0x20) {
          uVar10 = uVar8 + 0x20;
        }
        puVar9 = (undefined4 *)sub_DllGts_000001C4(uVar10 * 0xf8);
        puVar14 = puVar9;
        for (puVar13 = puStack_1e0; puVar13 != puVar12; puVar13 = puVar13 + 0x3e) {
          if (puVar14 != (undefined4 *)0x0) {
            sub_DllGts_0000F2B4(puVar14,puVar13);
          }
          puVar14 = puVar14 + 0x3e;
        }
        iVar4 = (int)((longlong)((int)puVar12 - (int)puStack_1e0) * (longlong)iVar4 +
                      ((ulonglong)(uint)((int)puVar12 - (int)puStack_1e0) << 0x20) >> 0x20);
        if (puVar9 + ((iVar4 >> 7) - (iVar4 >> 0x1f)) * 0x3e != (undefined4 *)0x0) {
          sub_DllGts_0000F2B4(puVar9 + ((iVar4 >> 7) - (iVar4 >> 0x1f)) * 0x3e,puStack_1d4);
        }
        puVar2 = puStack_1dc;
        iVar4 = (int)((longlong)((int)puVar12 - (int)puStack_1e0) * (longlong)data_00006A78 +
                      ((ulonglong)(uint)((int)puVar12 - (int)puStack_1e0) << 0x20) >> 0x20);
        puVar14 = puVar9 + ((iVar4 >> 7) - (iVar4 >> 0x1f)) * 0x3e;
        puVar13 = puStack_1dc;
        for (; puStack_1dc = puVar13, puVar12 != puVar2; puVar12 = puVar12 + 0x3e) {
          puVar14 = puVar14 + 0x3e;
          if (puVar14 != (undefined4 *)0x0) {
            sub_DllGts_0000F2B4(puVar14,puVar12);
          }
          puVar13 = puStack_1dc;
        }
        iVar4 = (int)((longlong)((int)puVar13 - (int)puStack_1e0) * (longlong)data_00006A78 +
                      ((ulonglong)(uint)((int)puVar13 - (int)puStack_1e0) << 0x20) >> 0x20);
        for (puVar12 = puStack_1e0; puVar12 != puVar13; puVar12 = puVar12 + 0x3e) {
          (**(code **)*puVar12)(puVar12);
        }
        sub_DllGts_0000018C(puStack_1e0);
        puStack_1d8 = puVar9 + uVar10 * 0x3e;
        puStack_1e0 = puVar9;
        puStack_1dc = puVar9 + ((iVar4 >> 7) - (iVar4 >> 0x1f)) * 0x3e + 0x3e;
      }
    }
    else {
      puVar12 = puStack_1dc + 0x3e;
      bVar15 = puStack_1dc != (undefined4 *)0x0;
      puStack_1dc = puVar12;
      if (bVar15) {
        sub_DllGts_0000F2B4();
      }
    }
    sub_DllGts_00000654(*(undefined4 *)((*(int *)&param_1->m_14) + 0xc),&puStack_1e0);
    puVar14 = puStack_1dc;
    puVar12 = puStack_1e0;
    puVar13 = puStack_1e0;
    if (puStack_1e0 != puStack_1dc) {
      do {
        (**(code **)*puVar13)(puVar13);
        puVar13 = puVar13 + 0x3e;
      } while (puVar13 != puVar14);
      uVar10 = (int)puVar14 - (int)puVar12;
      iVar4 = (int)((longlong)(int)uVar10 * (longlong)data_00006A78 + ((ulonglong)uVar10 << 0x20) >>
                   0x20);
      puStack_1dc = puStack_1dc + ((iVar4 >> 7) - (iVar4 >> 0x1f)) * -0x3e;
    }
    sub_DllGts_00011988(&uStack_1d0[0]);
    puVar14 = puStack_1dc;
    for (puVar12 = puStack_1e0; puVar12 != puVar14; puVar12 = puVar12 + 0x3e) {
      (**(code **)*puVar12)(puVar12);
    }
    sub_DllGts_0000018C(puStack_1e0);
  }
  return 7;
}

