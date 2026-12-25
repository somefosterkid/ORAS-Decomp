//@flags: O2
//! DllGts:0x000054E0 sub_DllGts_000054E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_0000018C(...);
extern "C" int sub_DllGts_000001DC(...);
extern "C" int sub_DllGts_00000204(...);
extern "C" int sub_DllGts_0000045C(...);
extern "C" int sub_DllGts_000004E4(...);
extern "C" int sub_DllGts_0000057C(...);
extern "C" int sub_DllGts_00000584(...);
extern "C" int sub_DllGts_0000058C(...);
extern "C" undefined4 sub_DllGts_00000594(...);
extern "C" int sub_DllGts_0000059C(...);
extern "C" int sub_DllGts_000005A4(...);
extern "C" int sub_DllGts_000005AC(...);
extern "C" undefined4 sub_DllGts_000005B4(...);
extern "C" int sub_DllGts_000005BC(...);
extern "C" int sub_DllGts_00010654(...);
extern "C" int sub_DllGts_0001090C(...);
extern "C" void sub_DllGts_000054E0(u8 *param_1,u8 *param_2)
{
  ushort uVar1;
  ushort uVar2;
  u8 iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uStack_80;
  undefined8 uStack_60;
  undefined4 uStack_3c;
  
  {
    undefined4 auStack_98[2];
    undefined1 auStack_90 [16];
    auStack_98[0] = *(undefined4 *)(param_2 + 0x10);
    auStack_98[1] = *(undefined4 *)(param_2 + 0x14);
    iVar3 = sub_DllGts_00000584(auStack_90,param_2 + 0x18,auStack_98[1],auStack_98,0x20290);
  }
  iVar3 = sub_DllGts_00000584(iVar3 + 0x20,param_2 + 0x30);
  *(undefined4 *)(iVar3 + -0x30) = 0x201d0;
  {
    int aiStack_44[2];
    undefined4 uStack_38;
    undefined4 uStack_48;
    int aiStack_34 [6];
    undefined4 uStack_4c;
    aiStack_44[0] = 0;
    aiStack_44[1] = 0;
    uStack_3c = 0;
    uStack_38 = (undefined4)((ulonglong)uStack_60 >> 0x20);
    sub_DllGts_0001090C(aiStack_44, 0, 0);
    uStack_48 = (undefined4)uStack_60;
    sub_DllGts_00010654(aiStack_44,aiStack_44[0],&uStack_48,&uStack_38);
    sub_DllGts_0000057C(*(int *)(param_1 + 0x14) + 0x20,aiStack_44[0],aiStack_44[1] - aiStack_44[0]);
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0x18);
    (**(code **)*puVar4)(puVar4,*(int *)(param_1 + 0x14) + 0x20);
    aiStack_34[0] = 0;
    aiStack_34[1] = 0;
    aiStack_34[2] = 0;
    sub_DllGts_0001090C(aiStack_34,0,0);
    uStack_38 = (undefined4)((ulonglong)uStack_80 >> 0x20);
    uStack_4c = (undefined4)uStack_80;
    sub_DllGts_00010654(aiStack_34,aiStack_34[0],&uStack_4c,&uStack_38);
    iVar3 = aiStack_34[0];
    sub_DllGts_0000058C(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1f0),aiStack_34[0] + 0x44);
    *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(iVar3 + 0x40);
    uVar5 = *(undefined4 *)(iVar3 + 0x94);
    *(undefined4 *)(param_1 + 0x548) = *(undefined4 *)(iVar3 + 0x90);
    *(undefined4 *)(param_1 + 0x54c) = uVar5;
    uVar1 = *(ushort *)(iVar3 + 0x34);
    uVar2 = *(ushort *)(iVar3 + 0x36);
    iVar3 = sub_DllGts_00000204(0x1008,*(undefined4 *)(param_1 + 0x30),1);
    if (iVar3 != 0) {
      sub_DllGts_000004E4(iVar3,0x1008, 0);
    }
    uVar5 = sub_DllGts_00000594(0x40000,*(undefined4 *)(param_1 + 0x30));
    sub_DllGts_0000059C(iVar3,(uint)uVar1 << 0x18 | (uint)uVar2 << 0x10,uVar5,0x40000);
    sub_DllGts_000005A4(uVar5);
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24);
    s32 afret0 = sub_DllGts_000005AC(*(undefined2 *)(iVar3 + 0x1006),*(undefined2 *)(iVar3 + 0x1004));
    uVar5 = sub_DllGts_000005B4(afret0);
    sub_DllGts_000005BC(uVar6,0x3f,uVar5);
    sub_DllGts_000005BC(uVar6,0x40,uVar5);
    _ZdlPv(iVar3);
    sub_DllGts_0000045C(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24),0x52);
    *(undefined1 *)(param_1 + 0xe0) = 1;
    sub_DllGts_0000018C(aiStack_34[0]);
    sub_DllGts_0000018C(aiStack_44[0]);
  }
  {
    undefined1 auStack_70 [16];
    iVar3 = sub_DllGts_000001DC(auStack_70);
  }
  sub_DllGts_000001DC(iVar3 + -0x20);
  return;
}

