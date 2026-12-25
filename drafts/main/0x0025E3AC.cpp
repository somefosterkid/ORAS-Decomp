//! 0x0025E3AC sub_main_0025E3AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(...);
extern "C" void sub_main_00238F30(...);
extern "C" undefined4 sub_main_00241230(...);
extern "C" void sub_main_00242638(...);
extern "C" void sub_main_00244C2C(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004ACCE8(int param_1);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" int sub_main_0056CD10(...);
extern u8 data_00669B30[];
extern undefined4 data_005D52E4[];
extern u8 data_0066AB78[];
extern u32 data_00598BA4[];
extern int data_006699E8;
extern u32 data_0025E5A8[];
extern int data_0025E5AC;
extern undefined4 data_00612A40;
extern "C" void sub_main_0025E3AC(u8 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_a8[84];
  int iStack_a4;
  undefined1 auStack_98 [4];
  undefined4 auStack_94 [2];
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 4))(*(int **)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  auStack_94[0] = *(undefined4 *)(data_00669B30 + 4);
  puVar1 = (undefined4 *)sub_main_002A1348(auStack_a8,auStack_94);
  *(undefined4 * *)puVar1 = data_005D52E4;
  iVar2 = sub_main_0056CD10(auStack_a8);
  if (iVar2 != 0) {
    iVar3 = sub_main_0056CD10(auStack_a8);
    if (iVar3 != 0) {
      iVar2 = iStack_a4;
    } else {
      iVar2 = 0;
    }
    iVar2 = sub_main_004ACCE8(iVar2);
    if (iVar2 != 0) {
      iVar3 = sub_main_0056CD10(auStack_a8);
      iVar2 = iStack_a4;
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      sub_main_00244C2C(&iStack_44,iVar2,0);
      if (iStack_44 == 0) {
        sub_main_0053B058(auStack_98);
        while (iStack_88 != 0) {
          if (*(int *)(iStack_8c + 0x1C) == 4) {
            sub_main_00238F30(auStack_98,0);
            iVar3 = sub_main_0056CD10(auStack_a8);
            iVar2 = iStack_a4;
            if (iVar3 == 0) {
              iVar2 = 0;
            }
            *(undefined1 *)(iVar2 + 0x87) = 3;
            iVar3 = sub_main_00171F48();
            if (iVar3 == 0) {
              *(undefined4 *)(data_0066AB78 + 0xc) = 3;
            }
            else {
              *(undefined4 *)(*(int *)(data_0066AB78 + 8) + iVar3 * 4) = 3;
            }
            if ((code *)*data_00598BA4 == (code *)0x0) {
              uStack_40 = 0;
            }
            else {
              uStack_40 = (*(code *)*data_00598BA4)();
            }
            sub_main_00242638(&uStack_28,iVar2,iVar2 + 0x80,&uStack_40);
            uStack_1c = uStack_28;
            uStack_18 = uStack_24;
            uStack_14 = uStack_20;
            _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_1c);
            break;
          }
          sub_main_00238F30(auStack_98,0);
        }
        sub_main_0053B0D0(auStack_98);
      }
    }
  }
  uVar4 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(data_006699E8,4,uVar4);
  sub_main_00241230(*(undefined4 *)(iVar2 + 0x40),0x10,0);
  uStack_34 = *data_0025E5A8;
  uStack_30 = data_0025E5A8[1];
  puStack_2c = &data_0025E5AC;
  uStack_38 = data_00612A40;
  sub_main_00178FC0(param_1,&uStack_38);
  sub_main_00163BAC(&uStack_50);
  *(undefined4 *)(param_1 + 0x40) = uStack_50;
  *(undefined4 *)(param_1 + 0x44) = uStack_4c;
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_a8);
  return;
}

