//! 0x002762E4 sub_main_002762E4
#include "types.h"
struct Unk_Stream;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_00163CD0(undefined1 *);
extern "C" int sub_main_001712AC(...);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_00173214(int *, int, int);
extern "C" undefined4 sub_main_00173244(void);
extern "C" int sub_main_0017660C(undefined4 *, undefined1 *);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *);
extern "C" int *sub_main_001792E0(int);
extern "C" int sub_main_001797E4(undefined1 *, undefined4 *, int);
extern "C" undefined4 sub_main_00179A88(Unk_Stream *s);
extern "C" void sub_main_00179A9C(undefined1 *, int *);
extern "C" int sub_main_002048A0(int, int);
extern "C" char sub_main_00253ACC(int, int);
extern "C" int sub_main_0029F604(u8 *);
extern "C" void sub_main_002A59C8(undefined1 *);
extern u8 data_005988E4[];
extern u32 data_00598AF4[];
extern int data_005D5754[];
extern u8 data_005D66D0[];
extern int data_005DA7C0[];
extern u32 *data_00612A44;
extern u8 data_006699FC[];
extern u8 data_0066AB78[];
extern "C" void sub_main_0033A728();
extern "C" void sub_main_002762E4(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iStack_94; u8 *iStack_94_p;
  undefined1 auStack_90 [64];
  undefined4 uStack_50[3];
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *puStack_24;
  
  iVar2 = sub_main_002048A0(0x20,0);
  uVar1 = ((undefined4)data_005D66D0);
  if (iVar2 != 0) {
    int *piVar4;
    undefined4 uVar3;
    uVar3 = sub_main_00173244();
    piVar4 = (int *)sub_main_001792E0(iVar2);
    *(int * *)piVar4 = data_005DA7C0;
    sub_main_00173214(piVar4,uVar3,4);
    *(int * *)piVar4 = data_005D5754;
    if (piVar4[3] != 0) {
      undefined4 uStack_98;
      int *piStack_9c;
      undefined4 uStack_a0;
      bool bVar9;
      uint *puVar8;
      uint uVar7;
      undefined4 *puVar6;
      int iVar5;
      sub_main_00179A9C(auStack_90,piVar4);
      sub_main_002A59C8(auStack_90);
      puVar8 = (uint *)(piVar4 + 1);
      do {
        uVar7 = *puVar8 - 1;
        bVar9 = (bool)((void)(puVar8), 1);
      } while (!bVar9);
      *puVar8 = uVar7;
      bVar9 = uVar7 == 0;
      if (bVar9) {
        uVar7 = (uint)*(byte *)(piVar4 + 2);
      }
      if (bVar9 && uVar7 == 0) {
        *(undefined1 *)(piVar4 + 2) = 1;
        (**(code **)(*piVar4 + 4))(piVar4);
      }
      iVar2 = ((int)data_006699FC);
      iVar5 = sub_main_00171F48();
      if (iVar5 == 0) {
        puVar6 = (undefined4 *)(iVar2 + 0xc);
      }
      else {
        puVar6 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar5 * 4);
      }
      uStack_a0 = *puVar6;
      sub_main_001797E4(auStack_90,&uStack_a0,4);
      uStack_34 = *(undefined4 *)(param_1 + 0x80);
      sub_main_001797E4(auStack_90,&uStack_34,4);
      uVar3 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(((int)data_0066AB78),4,uVar3);
      if (*(char *)(*(int *)(iVar2 + 0x18) + 0x75) != '\0') {
        uVar3 = sub_main_00171F48();
        iVar2 = sub_main_001712AC(((int)data_0066AB78),4,uVar3);
        sub_main_00253ACC(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(param_1 + 0x6c));
      }
      piVar4 = *(int **)(param_1 + 0x6c);
      uVar3 = sub_main_00179A88((Unk_Stream *)auStack_90);
      uStack_98 = *data_00612A44;
      piStack_9c = &iStack_94;
      uStack_a0 = ((undefined4)&sub_main_0033A728);
      iStack_94_p = param_1;
      (**(code **)(*piVar4 + 0x6c))(&uStack_40,piVar4,uVar3,0);
      uStack_50[0] = uStack_40;
      uStack_50[1] = uStack_3c;
      uStack_50[2] = uStack_38;
      auStack_44[0] = 0;
      iVar2 = sub_main_0017660C(uStack_50,auStack_44);
      if (iVar2 != 0) {
        uStack_2c = *(undefined4 *)(data_005988E4 + 0x210);
        uStack_28 = *(undefined4 *)(data_005988E4 + 0x214);
        puStack_24 = ((int *)"");
        uStack_30 = uVar1;
        sub_main_00178FC0(param_1,&uStack_30);
        sub_main_00163CD0(auStack_90);
        return;
      }
      uStack_2c = *(undefined4 *)(data_005988E4 + 0x250);
      uStack_28 = *(undefined4 *)(data_005988E4 + 0x254);
      puStack_24 = ((int *)"");
      uStack_30 = uVar1;
      sub_main_00178FC0(param_1,&uStack_30);
      sub_main_0029F604(param_1);
      piVar4 = (int *)(param_1 + 4);
      do {
        bVar9 = (bool)((void)(piVar4), 1);
      } while (!bVar9);
      *piVar4 = *piVar4 + 1;
      sub_main_00163CD0(auStack_90);
      return;
    }
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  uStack_2c = *data_00598AF4;
  uStack_28 = data_00598AF4[1];
  puStack_24 = ((int *)"");
  uStack_30 = uVar1;
  sub_main_00178FC0(param_1,&uStack_30);
  return;
}

