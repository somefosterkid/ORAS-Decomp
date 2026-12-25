//! 0x001E419C sub_main_001E419C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010FC54(...);
extern "C" int sub_main_001235A8(...);
extern "C" int * sub_main_0012B740(...);
extern "C" uint sub_main_0012C2D8(...);
extern "C" bool sub_main_0012FE04(...);
extern "C" undefined4 sub_main_0012FE30(...);
extern "C" int sub_main_0013FA78(...);
extern "C" undefined8 sub_main_0014F3C0(...);
extern "C" undefined4 sub_main_00164710(...);
extern "C" undefined2 sub_main_003A5F00(...);
extern "C" int * sub_main_003B274C(...);
extern "C" void sub_main_003B2A80(...);
extern "C" void sub_main_003B43EC(...);
extern "C" void sub_main_003B4A78(...);
extern "C" longlong sub_main_003B4DF0(...);
extern "C" int sub_main_003B5754(...);
extern "C" undefined8 sub_main_003B5764(...);
extern "C" undefined4 sub_main_003B6754(...);
extern "C" void sub_main_001E419C(u8 *param_1,undefined4 param_2,int *param_3)
{
  u8 *iVar1;
  int uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 auStack_80[6];
  ushort uStack_68;
  undefined1 uStack_66;
  ushort uStack_64;
  ushort uStack_62;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined4 auStack_5c[4];
  undefined1 uStack_4c;
  int iStack_48;
  u8 *iStack_44;
  undefined1 auStack_40 [16];
  u8 *iStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  
  iStack_44 = param_1 + *(int *)(param_1 + 0xaf4) * 0x118 + 0x68;
  if (*(char *)(param_1 + 0x839) == '\0') {
    iStack_48 = 3;
  }
  else if (*(char *)(param_1 + 0x839) == '\x01') {
    iStack_48 = 4;
  }
  else if (iStack_48 < 1) {
    return;
  }
  iVar7 = 0;
  iStack_30 = param_1;
  uStack_2c = param_2;
  piStack_28 = param_3;
  do {
    iVar1 = iStack_44 + iVar7 * 0x34;
    auStack_80[0] = 0xffffffff;
    auStack_80[1] = 0xffffffff;
    auStack_80[2] = 0xffffffff;
    auStack_80[3] = 3;
    auStack_80[4] = 0xffffffff;
    auStack_80[5] = 0xffffffff;
    iVar5 = 0;
    uStack_60 = 0xffff;
    uStack_64 = 1;
    uStack_68 = (ushort)((ushort)0x2D2);
    uStack_5e = 0xff;
    uStack_66 = 0;
    uStack_62 = 0xff;
    uStack_5d = 1;
    auStack_5c[0] = 0;
    auStack_5c[1] = 0;
    auStack_5c[2] = 0;
    auStack_5c[3] = 0xffff;
    uVar2 = 0;
    uStack_4c = 0;
    do {
      iVar6 = iVar5 + 1;
      uVar2 = uVar2 + 2;
      *(undefined2 *)((int)auStack_5c + iVar5 * 2) = 0xffff;
      iVar5 = iVar5 + 2;
      *(undefined2 *)((int)auStack_5c + iVar6 * 2) = 0xffff;
    } while (uVar2 < 6);
    sub_main_0010FC54(auStack_40,
                      (*(uint *)(iVar1 + 0x74) & 0x1f) +
                      (uint)*(byte *)(iVar1 + 0x7a) + (uint)*(ushort *)(iVar1 + 0x48));
    auStack_80[0] = sub_main_00164710(auStack_40);
    auStack_80[1] = 0;
    if ((*(byte *)(iVar1 + 0x62) & 1) == 0) {
      auStack_80[3] = 1;
    }
    else {
      auStack_80[3] = 2;
    }
    auStack_80[2] = 0xffffffff;
    { u8 *sb0 = iVar1 + 0x48; auStack_80[5] = 0;
    uStack_68 = *(ushort *)(sb0 + 0x0);
    uStack_66 = *(undefined1 *)(iVar1 + 0x78);
    uStack_64 = (ushort)*(byte *)(iVar1 + 0x7a);
    uStack_62 = (ushort)((uint)*(undefined4 *)(iVar1 + 0x74) >> 0x1e);
    uStack_5e = *(undefined1 *)(sb0 + 0x1B);
    auStack_5c[0] = ((u32)((ushort)((uint)(*(int *)(iVar1 + 0x74) << 0x16) >> 0x1b)) << 16 | (u32)(u16)((short)*(undefined4 *)(iVar1 + 0x74))) & 0xffff001f;
    auStack_5c[1] = ((u32)((ushort)((uint)(*(int *)(iVar1 + 0x74) << 7) >> 0x1b)) << 16 | (u32)(u16)((ushort)((uint)(*(int *)(iVar1 + 0x74) << 0x11) >> 0x1b)));
    auStack_5c[2] = ((u32)((ushort)((uint)(*(int *)(iVar1 + 0x74) << 0xc) >> 0x1b)) << 16 | (u32)(u16)((ushort)((uint)(*(int *)(iVar1 + 0x74) << 2) >> 0x1b)));
    auStack_80[4] = auStack_80[0];
    iVar5 = sub_main_0013FA78(0x10,piStack_28,1);
    if (iVar5 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)sub_main_003B274C(iVar5,piStack_28,auStack_80);
    }
    sub_main_003B5754(piVar8,*(undefined2 *)(sb0 + 0x18));
    sub_main_003B5764(piVar8,0,*(undefined2 *)(iVar1 + 0x22));
    sub_main_003B5764(piVar8,1,*(undefined2 *)(iVar1 + 0x6c));
    sub_main_003B5764(piVar8,2,*(undefined2 *)(iVar1 + 0x6e));
    sub_main_003B5764(piVar8,3,*(undefined2 *)(iVar1 + 0x70));
    sub_main_0014F3C0(piVar8,0,*(byte *)(iVar1 + 0x72) & 3);
    sub_main_0014F3C0(piVar8,1,(*(byte *)(iVar1 + 0x72) & 0xf) >> 2);
    sub_main_0014F3C0(piVar8,2,(*(byte *)(iVar1 + 0x72) & 0x3f) >> 4);
    sub_main_0014F3C0(piVar8,3,*(byte *)(iVar1 + 0x72) >> 6);
    uVar3 = sub_main_0012FE30(piVar8);
    sub_main_003B4A78(piVar8,*(undefined1 *)(iVar1 + 0x7b));
    sub_main_0012C2D8(piVar8,*(undefined1 *)(iVar1 + 0x73));
    sub_main_0012FE04(piVar8,uVar3);
    sub_main_003B4DF0(piVar8,0,*(undefined1 *)(sb0 + 0x1C));
    sub_main_003B4DF0(piVar8,1,*(undefined1 *)(sb0 + 0x1D));
    sub_main_003B4DF0(piVar8,2,*(undefined1 *)(sb0 + 0x1E));
    sub_main_003B4DF0(piVar8,5,*(undefined1 *)(sb0 + 0x1F)); }
    sub_main_003B4DF0(piVar8,3,*(undefined1 *)(iVar1 + 0x68));
    sub_main_003B4DF0(piVar8,4,*(undefined1 *)(iVar1 + 0x69));
    iVar5 = sub_main_001235A8(0x10,piStack_28);
    piVar4 = (int *)0x0;
    if (iVar5 != 0) {
      uVar3 = (**(code **)(*piStack_28 + 0x34))(piStack_28);
      piVar4 = (int *)sub_main_0012B740(iVar5,0xb,uVar3);
    }
    sub_main_003A5F00(piVar4,iVar1 + 0x4a);
    sub_main_003B43EC(piVar8,piVar4);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    sub_main_003B2A80(piVar8,*(undefined1 *)(iVar1 + 0x79));
    sub_main_003B6754(uStack_2c,piVar8);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))(piVar8);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < iStack_48);
  return;
}

