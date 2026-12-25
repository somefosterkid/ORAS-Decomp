//! 0x0027AA7C sub_main_0027AA7C
#include "types.h"
#include "Unk_main_vtable_005DA780.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_0066AB78[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 sub_main_0017100C(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0027B284(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" bool sub_main_0056CBA8(int param_1);
extern int data_005D50D4;
extern int data_00669A04;
extern int data_00669A08;
extern int data_0066ADD0;
extern "C" void sub_main_0027AA7C(u8 *param_1)
{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  
  cVar1 = *(char *)(param_1 + 0x38);
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      if (*(int *)(param_1 + 0x1c) != 0) {
        *(undefined1 *)(param_1 + 4) = 3;
        *(undefined4 *)(param_1 + 0xdc) = 0;
        return;
      }
      uVar3 = sub_main_00171F48();
      iVar4 = sub_main_001712AC( data_0066AB78,4,uVar3);
      if (*(short *)(*(int *)(iVar4 + 0x40) + 0x14) == 0x10) {
        iVar4 = sub_main_00171F48();
        if (iVar4 == 0) {
          puVar7 = (undefined4 *)&data_00669A08;
        }
        else {
          puVar7 = (undefined4 *)(data_00669A04 + iVar4 * 4);
        }
        *(undefined4 *)(param_1 + 0x1c) = *puVar7;
        *(undefined1 *)(param_1 + 4) = 3;
        *(undefined4 *)(param_1 + 0xdc) = 0;
        return;
      }
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if (*(int *)(param_1 + 0x60) == -0x7ff9fffa) {
      iVar4 = sub_main_00171F48();
      if (iVar4 == 0) {
        puVar5 = (undefined *)( 0xE8BD83F0);
      }
      else {
        puVar5 = (undefined *)(data_0066ADD0 + iVar4 * 0xd8);
      }
      iVar4 = *(int *)(puVar5 + 0x74);
      iVar6 = sub_main_00171F48();
      if (iVar6 == 0) {
        puVar5 = (undefined *)( 0xE8BD83F0);
      }
      else {
        puVar5 = (undefined *)(data_0066ADD0 + iVar6 * 0xd8);
      }
      iVar4 = *(int *)(param_1 + 0xdc) + (uint)(*(int *)(puVar5 + 0x6c) + iVar4) / 100;
    }
    else {
      iVar4 = *(int *)(param_1 + 0xdc) + 1;
    }
    *(int *)(param_1 + 0xdc) = iVar4;
    iVar4 = sub_main_00171F48();
    if (iVar4 == 0) {
      puVar5 = (undefined *)( 0xE8BD83F0);
    }
    else {
      puVar5 = (undefined *)(data_0066ADD0 + iVar4 * 0xd8);
    }
    iVar4 = *(int *)(puVar5 + 0x74);
    iVar6 = sub_main_00171F48();
    if (iVar6 == 0) {
      puVar5 = (undefined *)( 0xE8BD83F0);
    }
    else {
      puVar5 = (undefined *)(data_0066ADD0 + iVar6 * 0xd8);
    }
    if (*(uint *)(param_1 + 0xdc) < (uint)(*(int *)(puVar5 + 0x6c) + iVar4) / 100) {
      uStack_34 = *(undefined4 *)(param_1 + 0xd8);
      puVar7 = sub_main_002A1348((Unk_main_vtable_005DA780 *)auStack_30,&uStack_34);
      *(int * *)puVar7 = &data_005D50D4;
      bVar2 = sub_main_0056CBA8((int)auStack_30);
      if (!bVar2) {
        *(undefined1 *)(param_1 + 4) = 6;
        _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
        return;
      }
      sub_main_0017100C(param_1 + 0x28);
      *(undefined1 *)(param_1 + 4) = 0;
      sub_main_0027B284(param_1,*(undefined4 *)(param_1 + 0xc));
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_30);
    }
    else {
      *(undefined1 *)(param_1 + 4) = 8;
    }
  }
                    /* WARNING: Read-only address (ram,0x00669a04) is written */
                    /* WARNING: Read-only address (ram,0x0066add0) is written */
  return;
}

