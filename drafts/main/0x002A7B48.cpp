//! 0x002A7B48 sub_main_002A7B48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" short * sub_main_001001E0(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" undefined4 * sub_main_0018627C(void* obj);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" void sub_main_002A9DB0(...);
extern "C" void sub_main_002ABDF4(void);
extern "C" ushort * sub_main_002B30B4(...);
extern "C" short * sub_main_002B31A0(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_0056CDC4(...);
extern u8 data_002A7D58[];
extern int data_002A7D5C;
extern undefined4 data_002A7D60[];
extern int data_002A7D64;
extern u8 data_002A7D68;
extern u8 data_002A7D6C;
extern int data_004AE464;
extern int data_004AE468;
extern "C" int sub_main_002A7B48(u8 *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  int iStack_24;
  undefined4 uStack_20;
  
  iVar1 = (**(code **)(*param_2 + 0xc))(param_2);
  if (iVar1 == 6) {
    if ((*(char *)&param_2[8]) == '\0') {
      return 0;
    }
    uVar6 = sub_main_00171F48();
    iVar1 = sub_main_001712AC(data_002A7D64,4,uVar6);
    sub_main_001001E0((short *)(param_1 + 0x9ac),*(short **)(*(int *)(iVar1 + 0x28) + 0x90),0x80);
    *(undefined2 *)(data_002A7D68 + param_1) = 0;
    uVar6 = sub_main_00171F48();
    iVar1 = sub_main_001712AC(data_002A7D64,4,uVar6);
    sub_main_001001E0(param_1 + 0xaac,*(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x98),0x80);
    *(undefined2 *)(data_002A7D6C + param_1) = 0;
    uVar6 = sub_main_00171F48();
    iVar1 = sub_main_001712AC(data_002A7D64,4,uVar6);
    iVar5 = *(int *)(iVar1 + 0x28);
    sub_main_0017F3C8(auStack_48);
    iVar1 = *(int *)(*(int *)(iVar5 + 0xd4) + 8);
    while (iVar1 != *(int *)(iVar5 + 0xd4)) {
      sub_main_002B31A0(auStack_28,auStack_48,iVar1 + 0x10);
      sub_main_002B30B4(auStack_30,auStack_28,data_004AE464);
      sub_main_002B31A0(auStack_38,auStack_30,iVar1 + 0x18);
      sub_main_002B30B4(auStack_40,auStack_38,data_004AE468);
      sub_main_0017F424(auStack_48,auStack_40);
      sub_main_0018627C(auStack_40);
      sub_main_0018627C(auStack_38);
      sub_main_0018627C(auStack_30);
      sub_main_0018627C(auStack_28);
      iVar2 = *(int *)(iVar1 + 0xc);
      if (*(int *)(iVar1 + 0xc) == 0) {
        iVar2 = *(int *)(iVar1 + 4);
        if (iVar1 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar1 = iVar2;
            iVar2 = *(int *)(iVar1 + 4);
          } while (iVar1 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar1 + 0xc) != iVar2) {
          iVar1 = iVar2;
        }
      }
      else {
        do {
          iVar1 = iVar2;
          iVar2 = *(int *)(iVar1 + 8);
        } while (*(int *)(iVar1 + 8) != 0);
      }
    }
    sub_main_001001E0(param_1 + 0x1ac,uStack_44,0x400);
    *(undefined2 *)(param_1 + 0x9aa) = 0;
    sub_main_0018627C(auStack_48);
    return 1;
  }
  if (iVar1 != 0xd) {
    return iVar1;
  }
  if (*(char *)(data_002A7D58 + 10) == '\x02') {
    sub_main_002ABDF4();
  }
  if ((param_2 == (int *)0x0) || (iVar1 = (**(code **)(*param_2 + 0xc))(param_2), iVar1 != 0xd)) {
    param_2 = (int *)0x0;
  }
  iVar1 = data_002A7D5C;
  iVar7 = param_2[0xe];
  iVar5 = data_002A7D5C;
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    piVar3 = (int *)(iVar1 + 0xc);
  }
  else {
    piVar3 = (int *)(*(int *)(iVar1 + 8) + iVar2 * 4);
  }
  if (iVar7 != *piVar3) {
    iVar2 = param_2[10];
    iVar1 = sub_main_00171F48();
    if (iVar1 == 0) {
      piVar3 = (int *)(iVar5 + 0xc);
    }
    else {
      piVar3 = (int *)(*(int *)(iVar5 + 8) + iVar1 * 4);
    }
    if (iVar2 != *piVar3) {
      return *piVar3;
    }
  }
  iVar1 = sub_main_004ACCE8(param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  uStack_2c = *(undefined4 *)(param_1 + 0x20);
  puVar4 = (undefined4 *)sub_main_002A1348(auStack_28,&uStack_2c);
  *(undefined4 * *)puVar4 = data_002A7D60;
  iVar1 = sub_main_0056CDC4(auStack_28);
  if (iVar1 != 0) {
    iVar5 = sub_main_0056CDC4(auStack_28);
    iVar1 = 0;
    if (iVar5 != 0) {
      iVar1 = iStack_24;
    }
    if ((*(ushort *)(iVar1 + 0x98) & 0xff) != 4) {
      iVar5 = sub_main_0056CDC4(auStack_28);
      if (iVar5 != 0) {
        iVar1 = iStack_24;
      } else {
        iVar1 = 0;
      }
      if ((*(ushort *)(iVar1 + 0x98) & 0xff) != 5) goto LAB_002a7b50;
    }
    *(undefined4 *)(param_1 + 0xbd4) = uStack_20;
  }
LAB_002a7b50:
  sub_main_002A9DB0(param_1);
  iVar1 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_28);
  return iVar1;
}

