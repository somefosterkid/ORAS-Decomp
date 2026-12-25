//! 0x002616C8 sub_main_002616C8
#include "types.h"
struct Unk_StreamBuf;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00170C48(undefined4 *);
extern "C" undefined4 *sub_main_00173254(undefined1 *);
extern "C" undefined4 *sub_main_0017328C(void*);
extern "C" undefined4 sub_main_001797F0(Unk_StreamBuf *b, u32 data, u32 len, u32 flag);
extern "C" undefined4 sub_main_0017D6A0(undefined4 *, char *);
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_00204958(...);
extern "C" int sub_main_00205560(undefined1 *, int);
extern "C" undefined4 *sub_main_00205618(undefined1 *);
extern "C" int sub_main_00217A94(u8 *, undefined1 *);
extern "C" void sub_main_002619D4(u8 *, undefined1 *);
extern "C" void sub_main_00263F4C(u8 *, int, undefined1 *, undefined4 *, int);
extern "C" undefined4 sub_main_002AF268(int, undefined1 *, undefined4 *);
extern "C" int sub_main_004AAAA8(...);
extern "C" undefined4 sub_main_0052B818(undefined4 *, int *);
extern u8 data_006124E0[];
extern undefined4 data_002619CC;
extern "C" void sub_main_002616C8(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_d8 [104];
  undefined4 uStack_70;
  char cStack_6c;
  undefined1 *puStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int aiStack_5c [7];
  int iStack_40;
  char acStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = sub_main_0017F058();
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  sub_main_0017E9BC(iVar3 + 0x58);
  sub_main_00173254(auStack_60);
  sub_main_001797F0((Unk_StreamBuf *)auStack_60,param_3,param_4,0xffffffff);
  puStack_68 = auStack_60;
  uStack_70 = data_002619CC;
  do {
    bVar1 = (bool)((void)(aiStack_5c), 1);
  } while (!bVar1);
  cStack_6c = '\0';
  uVar9 = 0;
  uVar10 = 0;
  iStack_64 = 0;
  aiStack_5c[0] = aiStack_5c[0] + 1;
  sub_main_0017D6A0(&uStack_70,acStack_3c);
  sub_main_0052B818(&uStack_70,&iStack_40);
  if ((uint)(*(int *)(puStack_68 + 0x10) - iStack_64) < 8) {
    cStack_6c = '\x01';
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(puStack_68 + 0x18) + *(int *)(puStack_68 + 0xc) + iStack_64);
    uVar9 = *puVar4;
    uVar10 = puVar4[1];
    iStack_64 = iStack_64 + 8;
  }
  if (cStack_6c == '\0') {
    sub_main_00205560(auStack_d8,param_2);
    iVar2 = ((int)data_006124E0);
    sub_main_00204958(&uStack_38,auStack_d8,*(int *)(((int)data_006124E0) + 0x164) + 0x34,iStack_40);
    iVar5 = sub_main_00217A94(param_1 + 0x34,auStack_d8);
    if (iVar5 == 0) {
      iVar5 = sub_main_00217A94(param_1 + 0x50,auStack_d8);
    }
    if (iVar5 == 0) {
      for (piVar8 = (int *)**(int **)(param_1 + 0x48); piVar8 != (int *)*(int *)(param_1 + 0x48);
          piVar8 = (int *)*piVar8) {
        { int sb0 = iVar2 + 0x58; iVar6 = sub_main_004AAAA8(piVar8 + 3,*(int *)(sb0 + 0x10C) + 0x34,0);
        if (iVar6 == iStack_40) {
          if ((piVar8 != (int *)0xfffffff8) &&
             (uVar7 = sub_main_004AAAA8(auStack_d8,*(int *)(sb0 + 0x10C) + 0x2c,0), (uVar7 & 2) == 0
             )) {
            sub_main_002619D4(param_1,auStack_d8);
          }
          break;
        } }
      }
    }
    if (acStack_3c[0] == '\0') {
      if (iVar5 != 0) {
        uStack_30 = 0;
        uStack_2c = 0;
        sub_main_002AF268(iVar5,auStack_d8,&uStack_30);
      }
      uStack_38 = uVar9;
      uStack_34 = uVar10;
      sub_main_00263F4C(param_1,1,auStack_d8,&uStack_38,0);
    }
    else if ((acStack_3c[0] == '\x01') && (iVar5 != 0)) {
      uStack_38 = uVar9;
      uStack_34 = uVar10;
      sub_main_002AF268(iVar5,auStack_d8,&uStack_38);
    }
    sub_main_00205618(auStack_d8);
  }
  sub_main_00170C48(&uStack_70);
  sub_main_0017328C(auStack_60);
  sub_main_0017EA10(iVar3 + 0x58);
  return;
}

