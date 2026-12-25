//! 0x004FF980 sub_main_004FF980
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(int param_1,code *param_2,int param_3,int param_4);
extern "C" undefined4 sub_main_00184910(u32 size);
extern "C" undefined4 * sub_main_0018B1A0(undefined4 *param_1,undefined4 param_2);
extern "C" uint * sub_main_001FBDFC(uint *param_1);
extern "C" undefined4 * sub_main_002281B8(undefined4 *param_1,undefined4 param_2,undefined4 param_3);
extern "C" void sub_main_0028D1F8(undefined4 param_1,undefined4 param_2);
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" void sub_main_004F2DCC(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined8 sub_main_004FFFFE(int *param_1);
extern "C" undefined8 sub_main_0050003A(void);
extern "C" void sub_main_0050004E(void);
extern "C" undefined8 sub_main_0050005E(int param_1);
extern "C" void sub_main_0052FDCC(int param_1);
extern undefined4 * data_004FFFB8;
extern int data_004FFFBC;
extern undefined4 data_004FFFC0;
extern int data_004FFFC8;
extern int data_004FFFD0;
extern undefined4 * data_004FFFD4;
extern undefined4 * data_004FFFD8;
extern undefined4 data_004FFFDC;
extern undefined4 * data_004FFFE4;
extern undefined4 data_004FFFE8;
extern u32 * data_004FFFEC;
extern undefined4 * data_004FFFF4;
extern int data_004FFFF8;
extern undefined4 data_00500004;
extern int data_00500008;
extern undefined4 * data_0050000C;
extern int data_00500014;
extern int data_00500018;
extern int data_0050001C;
extern int data_00500020;
extern int data_00500024;
extern undefined4 * data_0050002C;
extern undefined4 * data_00500034;
extern int data_00500038;
extern u32 * data_00500044;
extern int data_0050005C;
extern int data_00500090;
extern undefined4 * data_00500094;
extern int data_00500098;
extern undefined4 * data_0050009C;
extern int data_005000A4;
extern int data_005000AC;
extern undefined4 * data_005000B0;
extern int data_005000B4;
extern undefined4 * data_005000BC;
extern int data_005000C0;
extern undefined4 data_005000C4;
extern undefined4 * data_005000CC;
extern undefined4 data_005000D0;
extern undefined4 * data_005000D8;
extern undefined4 data_005000DC;
extern int data_005000E0;
extern undefined4 * data_005000E8;
extern int data_005000F0;
extern int data_005000F4;
extern undefined4 * data_005000FC;
extern undefined4 data_00500100;
extern int data_00500200;
extern undefined4 * data_00500204;
extern "C" undefined8 sub_main_004FF980(void)
{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined2 *puVar9;
  uint uVar10;
  
  uVar6 = data_004FFFC0;
  puVar1 = data_004FFFB8;
  *data_004FFFB8 = data_004FFFBC;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  sub_main_0018B1A0(data_004FFFC8,0x20000000,uVar6);
  sub_main_0018B1A0(data_004FFFD0,0x40000000,data_004FFFC0);
  puVar1 = data_004FFFD4;
  *data_004FFFD4 = 0;
  puVar1[1] = 0;
  puVar1[-0x18] = puVar1;
  puVar1[-0x17] = 0;
  uVar6 = data_004FFFDC;
  puVar3 = data_004FFFD8;
  data_004FFFD8[2] = puVar1 + 6;
  *puVar3 = uVar6;
  *(undefined1 *)(puVar3 + 1) = 0;
  puVar1[2] = puVar3;
  uVar6 = data_004FFFE8;
  puVar3 = data_004FFFE4;
  puVar8 = data_004FFFE4 + 0x270;
  data_004FFFE4[0x271] = 0;
  puVar3[0x272] = uVar6;
  *puVar3 = 1;
  puVar3[0x270] = 1;
  do {
    puVar3[puVar3[0x270]] = puVar3[puVar3[0x270] + -1] * data_004FFFEC;
    uVar10 = *puVar8 + 1;
    *puVar8 = uVar10;
    puVar5 = data_004FFFF4;
  } while (uVar10 < 0x270);
  *data_004FFFF4 = data_004FFFF8;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  uVar6 = data_004FFFC0;
  puVar5[4] = 0;
  sub_main_0018B1A0(sub_main_004FFFFE,0x20000000,uVar6);
  uVar7 = data_00500004;
  uVar6 = data_004FFFC0;
  *(undefined1 *)((int)puVar1 + -0x1f5) = 1;
  sub_main_0018B1A0(uVar7,1,uVar6);
  puVar3 = (undefined4 *)sub_main_0018B1A0(data_00500008,1,data_004FFFC0);
  *puVar3 = data_0050000C;
  *(undefined1 *)(puVar3 + 0xb) = 2;
  sub_main_0010018C(data_0050001C,data_00500018,data_00500014,4);
  sub_main_001FBDFC(data_00500024,data_00500020,data_004FFFC0);
  puVar3 = data_0050002C;
  *data_0050002C = 0;
  puVar3[2] = 0xffffffff;
  uVar6 = data_004FFFC0;
  puVar3[1] = 0;
  puVar3 = data_00500034;
  *data_00500034 = data_00500038;
  puVar3[1] = 0;
  iVar4 = sub_main_0018B1A0(puVar3 + 4,0x800000,uVar6);
  sub_main_003016E0(iVar4 + 0x34,0x78);
  sub_main_003016E0(iVar4 + 0xac,0x78);
  *(undefined4 *)(iVar4 + 0x30) = 0;
  *(undefined4 *)(iVar4 + 0x124) = 0;
  iVar4 = sub_main_0018B1A0(iVar4 + 300,0x800000);
  sub_main_003016E0(iVar4 + 0x34,0x78);
  sub_main_003016E0(iVar4 + 0xac,0x78);
  *(undefined4 *)(iVar4 + 0x30) = 0;
  *(undefined4 *)(iVar4 + 0x124) = 0;
  *(undefined4 *)(iVar4 + -0x104) = *(undefined4 *)(iVar4 + 0x28);
  uVar2 = (**(code **)(*(int *)(iVar4 + -300) + 8))(iVar4 + -300);
  *(undefined1 *)(iVar4 + -0x100) = uVar2;
  *(undefined4 *)(iVar4 + -0xfc) = *(undefined4 *)(iVar4 + 0x30);
  sub_00145334(iVar4 + -0xf8,iVar4 + 0x34,0x78);
  sub_00145334(iVar4 + -0x80,iVar4 + 0xac,0x78);
  *(undefined4 *)(iVar4 + -8) = *(undefined4 *)(iVar4 + 0x124);
  puVar3 = sub_main_0050003A;
  *(undefined4 *)(iVar4 + -0x134) = 0;
  sub_main_0028D1F8(puVar3,iVar4 + -0x13c);
  if (1 < (uint)puVar1[-0x5f]) {
    sub_main_0052FDCC(iVar4 + -0x13c);
  }
  *data_00500044 = _sub_main_00500048;
  uVar6 = sub_main_0050004E;
  puVar1[-0x15] = puVar1[-0x42];
  puVar3 = sub_main_0050004E;
  sub_main_0050004E[1] = 0;
  puVar1[-0x3e] = puVar3;
  *puVar3 = uVar6;
  sub_main_002281B8(sub_main_0050005E,data_0050005C,100);
  sub_main_002281B8(data_00500090,0x4ffe60,1);
  puVar3 = data_00500094;
  puVar5 = data_00500094 + 1;
  *data_00500094 = data_00500098;
  *puVar5 = data_0050009C;
  uVar10 = 0;
  *(undefined1 *)(puVar3 + 0x10) = 0;
  iVar4 = 0;
  do {
    uVar10 = uVar10 + 2;
    puVar5[iVar4 + 1] = 0;
    puVar5[iVar4 + 2] = 0;
    iVar4 = iVar4 + 2;
  } while (uVar10 < 0xe);
  *(undefined1 *)(puVar3 + 0x10) = 1;
  puVar3[0x11] = 0;
  uVar6 = data_004FFFC0;
  *sub_main_0050003A = data_005000A4;
  sub_main_0018B1A0(data_005000AC,2,uVar6);
  puVar5 = data_005000B0;
  *data_005000B0 = data_005000B4;
  puVar5[1] = 0;
  *(undefined1 *)((int)puVar5 + 0xd) = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  puVar3 = sub_main_0050003A;
  puVar5[2] = 0;
  sub_main_0028D1F8(puVar3,puVar5);
  if (1 < (uint)puVar1[-0x5f]) {
    if (puVar1[-0x5f] == 0xffffffff) {
      sub_main_004F2DCC();
    }
    uVar6 = sub_main_00184910(puVar1[-0x5f]);
    puVar5[2] = uVar6;
    uVar10 = 0;
    if (puVar1[-0x5f] != 0) {
      do {
        if ((undefined1 *)(puVar5[2] + uVar10) != (undefined1 *)0x0) {
          *(undefined1 *)(puVar5[2] + uVar10) = *(undefined1 *)((int)puVar5 + 0xd);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)puVar1[-0x5f]);
    }
  }
  uVar6 = data_005000C4;
  puVar3 = data_005000BC;
  *data_005000BC = data_005000C0;
  puVar3[2] = uVar6;
  puVar3[3] = 0;
  puVar3[4] = 0;
  *(undefined1 *)((int)puVar3 + 0xd) = 2;
  puVar3[10] = uVar6;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  *(undefined1 *)((int)puVar3 + 0x2d) = 2;
  puVar3[0x12] = uVar6;
  puVar3[0x13] = 0;
  puVar3[0x14] = 0;
  *(undefined1 *)((int)puVar3 + 0x4d) = 2;
  puVar3[0x1a] = 0;
  *(undefined1 *)(puVar3 + 1) = 2;
  uVar6 = data_005000D0;
  puVar5 = data_005000CC;
  data_005000CC[4] = 0x4ffe84;
  puVar5[3] = 0x4ffe84;
  *puVar5 = uVar6;
  puVar5[1] = 0;
  puVar3 = sub_main_0050003A;
  puVar5[2] = 0;
  sub_main_0028D1F8(puVar3,puVar5);
  if (1 < (uint)puVar1[-0x5f]) {
    if (puVar1[-0x5f] == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar6 = sub_main_00184910(puVar1[-0x5f] << 2);
    puVar5[2] = uVar6;
    uVar10 = 0;
    if (puVar1[-0x5f] != 0) {
      do {
        puVar3 = (undefined4 *)(puVar5[2] + uVar10 * 4);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = puVar5[4];
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)puVar1[-0x5f]);
    }
  }
  uVar6 = data_005000DC;
  puVar5 = data_005000D8;
  *data_005000D8 = data_005000E0;
  puVar5[1] = 0;
  *(short *)((int)puVar5 + 0xe) = (short)uVar6;
  *(short *)(puVar5 + 3) = (short)uVar6;
  puVar3 = sub_main_0050003A;
  puVar5[2] = 0;
  sub_main_0028D1F8(puVar3,puVar5);
  if (1 < (uint)puVar1[-0x5f]) {
    if (puVar1[-0x5f] == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffe);
    }
    uVar6 = sub_main_00184910(puVar1[-0x5f] << 1);
    puVar5[2] = uVar6;
    uVar10 = 0;
    if (puVar1[-0x5f] != 0) {
      do {
        puVar9 = (undefined2 *)(puVar5[2] + uVar10 * 2);
        if (puVar9 != (undefined2 *)0x0) {
          *puVar9 = *(undefined2 *)((int)puVar5 + 0xe);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)puVar1[-0x5f]);
    }
  }
  puVar3 = data_005000E8;
  *data_005000E8 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  sub_main_0010018C(data_005000F4,data_005000F0,0x1c0,0x10);
  uVar6 = data_00500100;
  puVar5 = data_005000FC;
  *data_005000FC = data_00500100;
  puVar5[1] = 0;
  *(undefined1 *)((int)puVar5 + 0xd) = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  puVar3 = sub_main_0050003A;
  puVar5[2] = 0;
  sub_main_0028D1F8(puVar3,puVar5);
  if (1 < (uint)puVar1[-0x5f]) {
    if (puVar1[-0x5f] == 0xffffffff) {
      sub_main_004F2DCC();
    }
    uVar7 = sub_main_00184910(puVar1[-0x5f]);
    puVar5[2] = uVar7;
    uVar10 = 0;
    if (puVar1[-0x5f] != 0) {
      do {
        if ((undefined1 *)(puVar5[2] + uVar10) != (undefined1 *)0x0) {
          *(undefined1 *)(puVar5[2] + uVar10) = *(undefined1 *)((int)puVar5 + 0xd);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)puVar1[-0x5f]);
    }
  }
  puVar5 = data_00500204;
  puVar3 = sub_main_0050003A;
  *data_00500204 = uVar6;
  puVar5[1] = 0;
  *(undefined1 *)((int)puVar5 + 0xd) = 2;
  *(undefined1 *)(puVar5 + 3) = 2;
  puVar5[2] = 0;
  sub_main_0028D1F8(puVar3,puVar5);
  if (1 < (uint)puVar1[-0x5f]) {
    if (puVar1[-0x5f] == 0xffffffff) {
      sub_main_004F2DCC();
    }
    uVar6 = sub_main_00184910(puVar1[-0x5f]);
    puVar5[2] = uVar6;
    uVar10 = 0;
    if (puVar1[-0x5f] != 0) {
      do {
        if ((undefined1 *)(puVar5[2] + uVar10) != (undefined1 *)0x0) {
          *(undefined1 *)(puVar5[2] + uVar10) = *(undefined1 *)((int)puVar5 + 0xd);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)puVar1[-0x5f]);
    }
  }
  return ((ulonglong)(data_00500200) << 32 | (ulonglong)(u32)(puVar5));
}

