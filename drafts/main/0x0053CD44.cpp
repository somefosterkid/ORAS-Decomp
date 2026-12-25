//! 0x0053CD44 sub_main_0053CD44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017119C(...);
extern "C" int sub_main_00171FCC(int, int);
extern "C" void sub_main_001732E4(int);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_001765A8(int, int *);
extern "C" void sub_main_00178FC0(int, undefined4 *);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0017F378(...);
extern "C" undefined4 *sub_main_0018627C(int *);
extern "C" int sub_main_0018E458(int *, int);
extern "C" int sub_main_002FF288(int, int);
extern "C" undefined4 *sub_main_003016E0(int, int);
extern "C" void sub_main_0053BFE8(...);
extern undefined4 data_0053D1B8;
extern int data_0053D1BC[];
extern undefined4 data_0053D1C0;
extern int data_0053D1C8;
extern u32 data_0053D1CC[];
extern undefined4 data_0053D1D4;
extern "C" void sub_main_0053CD44(int param_1)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_44 [2];
  undefined4 uStack_3c;
  int iStack_38;
  int aiStack_34 [2];
  int iStack_2c;
  int aiStack_28 [2];
  
  iVar3 = sub_main_0017F058();
  iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0x68));
  piVar2 = data_0053D1BC;
  uVar6 = data_0053D1B8;
  if (iVar3 == 0) {
    uStack_68 = data_0053D1C0;
    uVar6 = sub_main_00173464(&iStack_50,&uStack_68);
    sub_main_0053BFE8(param_1,uVar6);
    return;
  }
  if (!(*(char *)(param_1 + 0x90) == '\x02')) {
    if (*(char *)(param_1 + 0x408) != '\0') {
      iStack_50 = *(int *)(param_1 + 0xb8);
      uStack_4c = *(undefined4 *)(param_1 + 0xbc);
      uStack_48 = *(undefined4 *)(param_1 + 0xc0);
      sub_main_0053BFE8(param_1,&iStack_50);
      return;
    }
    *(int *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) + 1;
    sub_main_0017119C(&iStack_50);
    aiStack_44[0] = *piVar2;
    iStack_64 = param_1 + 0x280;
    uVar4 = (**(code **)(iStack_50 + 0x18))(&iStack_50,&iStack_64,aiStack_44,1);
    *(undefined4 *)(param_1 + 0x3d8) = uVar4;
    bVar1 = true;
  } else {
    iVar3 = sub_main_0017F378(*(undefined4 *)(param_1 + 0x104),data_0053D1C8);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_1 + 0xfc);
      sub_main_0017119C(&iStack_38);
      iStack_2c = *piVar2;
      iStack_64 = param_1 + 0x280;
      uVar4 = (**(code **)(iStack_38 + 0x18))(&iStack_38,&iStack_64,&iStack_2c,1);
      *(undefined4 *)(param_1 + 0x3d8) = uVar4;
      sub_main_003016E0(param_1 + 0x298,0x140);
      iStack_64 = 0;
      sub_main_001765A8(param_1 + 0x100,&iStack_64);
      sub_main_002FF288(param_1 + 0x298,iStack_64);
      sub_main_001732E4(iStack_64);
      sub_main_0017119C(&iStack_38);
      aiStack_28[0] = *piVar2;
      iStack_2c = param_1 + 0x280;
      uVar4 = (**(code **)(iStack_38 + 0x18))(&iStack_38,&iStack_2c,aiStack_28,1);
      *(undefined4 *)(param_1 + 0x3d8) = uVar4;
      *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_1 + 0x108);
      sub_main_0017119C(&iStack_38);
      iStack_2c = *piVar2;
      iStack_64 = param_1 + 0x280;
      uVar4 = (**(code **)(iStack_38 + 0x18))(&iStack_38,&iStack_64,&iStack_2c,1);
      *(undefined4 *)(param_1 + 0x3d8) = uVar4;
      uStack_68 = *(undefined4 *)(param_1 + 0x290);
      iStack_64 = *(int *)(param_1 + 0x294);
      (**(code **)(**(int **)(param_1 + 0x3ec) + 0xc))(*(int **)(param_1 + 0x3ec),param_1 + 0x280,0)
      ;
      uStack_3c = uVar6;
      uVar6 = sub_main_00173464(&uStack_48,&uStack_3c);
      sub_main_0053BFE8(param_1,uVar6);
      return;
    }
    bVar7 = *(int *)(param_1 + 0x284) == 0;
    if (!bVar7) {
      *(undefined4 *)(param_1 + 0x284) = 0;
      sub_main_0017119C(aiStack_44);
      iStack_38 = *piVar2;
      iStack_64 = param_1 + 0x280;
      uVar4 = (**(code **)(aiStack_44[0] + 0x18))(aiStack_44,&iStack_64,&iStack_38,1);
      *(undefined4 *)(param_1 + 0x3d8) = uVar4;
    }
    iVar3 = sub_main_0018E458(&iStack_50,param_1 + 0x138);
    iVar3 = sub_main_0017F378(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(param_1 + 0x104));
    sub_main_0018627C(&iStack_50);
    if (iVar3 != 1) {
      sub_main_003016E0(param_1 + 0x298,0x140);
      iStack_64 = 0;
      sub_main_001765A8(param_1 + 0x100,&iStack_64);
      sub_main_002FF288(param_1 + 0x298,iStack_64);
      sub_main_001732E4(iStack_64);
      sub_main_0017119C(aiStack_44);
      aiStack_34[0] = *piVar2;
      iStack_38 = param_1 + 0x280;
      uVar4 = (**(code **)(aiStack_44[0] + 0x18))(aiStack_44,&iStack_38,aiStack_34,1);
      *(undefined4 *)(param_1 + 0x3d8) = uVar4;
    }
    iVar5 = *(int *)(param_1 + 0x108);
    bVar8 = *(int *)(param_1 + 0x128) == iVar5;
    if (!bVar8) {
      *(int *)(param_1 + 0x288) = iVar5;
      sub_main_0017119C(aiStack_44);
      iStack_38 = *piVar2;
      iStack_64 = param_1 + 0x280;
      uVar4 = (**(code **)(aiStack_44[0] + 0x18))(aiStack_44,&iStack_64,&iStack_38,1);
      *(undefined4 *)(param_1 + 0x3d8) = uVar4;
    }
    bVar1 = *(uint *)(param_1 + 0xfc) < *(uint *)(param_1 + 0x134) ||
            *(uint *)(param_1 + 0x134) - *(uint *)(param_1 + 0xfc) <
            (uint)(*(uint *)(param_1 + 0xf8) <= *(uint *)(param_1 + 0x130));
    if (bVar8 && (iVar3 == 1 && bVar7)) goto LAB_0053cf54;
  }
  uStack_68 = *(undefined4 *)(param_1 + 0x290);
  iStack_64 = *(int *)(param_1 + 0x294);
  (**(code **)(**(int **)(param_1 + 0x3ec) + 0xc))(*(int **)(param_1 + 0x3ec),param_1 + 0x280,0);
LAB_0053cf54:
  if (bVar1) {
    uStack_68 = uVar6;
    uVar6 = sub_main_00173464(&iStack_50,&uStack_68);
    sub_main_0053BFE8(param_1,uVar6);
    return;
  }
  uStack_5c = *data_0053D1CC;
  uStack_58 = data_0053D1CC[1];
  puStack_54 = ((int *)"");
  uStack_60 = data_0053D1D4;
  sub_main_00178FC0(param_1,&uStack_60);
  return;
}

