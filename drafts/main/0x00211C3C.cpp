//! 0x00211C3C sub_main_00211C3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 * sub_main_0017328C(...);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_00185DB8(...);
extern "C" int sub_main_0018B934(...);
extern "C" undefined4 * sub_main_002A2318(...);
extern "C" int sub_main_002A239C(...);
extern "C" int sub_main_002AE6EC(...);
extern "C" void sub_main_002AE88C(...);
extern undefined4 data_0059CFB8;
extern undefined4 data_005DA5B4;
extern "C" void sub_main_00211C3C(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar5;
  bool bVar6;
  uint uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  uVar1 = data_0059CFB8;
  {
    undefined4 uStack_68;
    uint uStack_70;
    undefined1 auStack_60 [4];
    undefined1 auStack_48 [16];
    uint uVar4;
    if ((*(int *)(param_1 + 100) == 0) && (*(int *)(param_1 + 0x90) != 0)) {
      uStack_64 = 1;
      auStack_60[0] = 0;
      uStack_5c = 0;
      uStack_68 = data_005DA5B4;
      uStack_58 = 0;
      uStack_54 = 0;
      iVar2 = sub_main_002AE6EC(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x68),
                                param_1 + 0x70,&uStack_68);
      if (iVar2 != 0) {
        iVar2 = sub_main_0017F058(param_1, 0);
        iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x3c));
        if (iVar2 != 0) {
          sub_main_0018B934(*(undefined4 *)(param_1 + 0x6c),&uStack_68);
          uStack_70 = 0x6f;
          uStack_6c = 1;
          sub_main_00178584(iVar2,2,0x10001,uVar1);
        }
        sub_main_00133948(param_1,5);
        _ZN31Unk_main_vtable_005D7688_MemberD1Ev(&uStack_68);
        return;
      }
      _ZN31Unk_main_vtable_005D7688_MemberD1Ev(&uStack_68);
    }
    uVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(*(int **)(param_1 + 0x40));
    sub_main_002A2318(auStack_48,uVar3);
    if (*(uint *)(param_1 + 100) < *(uint *)(param_1 + 0x68)) {
      do {
        uStack_38 = 0;
        uStack_30 = 0;
        (**(code **)(**(int **)(param_1 + 0x40) + 8))
                  (*(int **)(param_1 + 0x40),param_1 + 0x44,auStack_48);
        sub_main_002A239C(param_1 + 0x44,auStack_48);
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
        uVar4 = *(uint *)(param_1 + 0x30);
        uVar5 = *(uint *)(param_1 + 0x34);
        if ((uVar4 != 0 || uVar5 != 0) &&
           ((sub_main_00178848(&uStack_70),
            uVar5 < uStack_6c || uStack_6c - uVar5 < (uint)(uVar4 <= uStack_70) ||
            (uVar4 == uStack_70)))) break;
        uVar5 = *(uint *)(param_1 + 100);
        bVar6 = (uVar5 & 0x3f) == 0;
        uVar4 = 0;
        if (!bVar6) {
          uVar4 = *(uint *)(param_1 + 0x68);
        }
      } while ((bVar6 || uVar5 <= uVar4) && (!bVar6 && uVar4 != uVar5));
    }
    if (*(int *)(param_1 + 100) == *(int *)(param_1 + 0x68)) {
      sub_main_00185DB8(auStack_60,*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x50),
                        *(undefined4 *)(param_1 + 0x54), 0);
      iVar2 = sub_main_0017F058(param_1);
      iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x3c));
      if (iVar2 != 0) {
        sub_main_0018B934(*(undefined4 *)(param_1 + 0x6c),auStack_60);
        uStack_70 = 0x6f;
        uStack_6c = 1;
        sub_main_00178584(iVar2,2,0x10001,uVar1);
      }
      sub_main_00133948(param_1,5);
      if (*(int *)(param_1 + 0x90) != 0) {
        sub_main_002AE88C(*(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x68),param_1 + 0x70,
                          auStack_60);
      }
      _ZN31Unk_main_vtable_005D7688_MemberD1Ev(auStack_60);
    }
    else {
      sub_main_00133948(param_1,1);
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    sub_main_0017328C(auStack_48);
  }
  return;
}

