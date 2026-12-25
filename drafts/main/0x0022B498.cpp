//! 0x0022B498 sub_main_0022B498
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(undefined4 *param_1);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178FC0(...);
extern "C" ushort sub_main_0018530C(...);
extern "C" int sub_main_002342F8(...);
extern "C" int sub_main_00250058(void);
extern "C" void sub_main_0029F56C(...);
extern "C" undefined4 * sub_main_002A1348(undefined4 *param_1,undefined4 *param_2);
extern "C" int sub_main_002A8FB4(void);
extern "C" int sub_main_002AF54C(void);
extern "C" int sub_main_0056CA48(...);
extern "C" int sub_main_0056CDC4(...);
extern "C" void sub_main_00578290(...);
extern u8 data_005988E4[];
extern u32 data_00598A7C[];
extern u32 data_00598AC4[];
extern u32 data_00598ACC[];
extern u8 data_005D52A4[];
extern undefined4 data_005D52F4[];
extern u8 data_005D66D0[];
extern u8 data_0060EF28[];
extern u8 data_006699D4[];
extern u8 data_006699FC[];
extern u8 data_0066AB78[];
extern "C" void sub_main_0022B498(u8 *param_1)
{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *puStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *puStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *puStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *puStack_2c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68[15];
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_38;
  undefined4 uStack_68_s;
  
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x80) + 0x2c))(*(int **)(param_1 + 0x80));
  uVar2 = ((undefined4)data_005D66D0);
  iVar11 = 0;
  {
    undefined4 uStack_74;
    undefined4 uStack_70;
    uint uStack_6c[2];
    undefined4 uStack_68[15];
    undefined4 uStack_58;
    undefined4 uStack_48;
    undefined4 uStack_38;
    if (iVar3 == 0) {
      puVar5 = &uStack_68[0];
      uStack_64 = *data_00598A7C;
      uStack_60 = data_00598A7C[1];
      puStack_5c = ((int *)"");
      uStack_68[0] = ((undefined4)data_005D66D0);
    }
    else {
      uVar4 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(((int)data_0066AB78),3,uVar4);
      if (iVar3 != 0) {
        iVar11 = *(int *)(iVar3 + 0xc);
      }
      iVar3 = sub_main_00171FCC(*(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(param_1 + 0x88));
      if (iVar3 == 0) {
        uStack_64 = *(undefined4 *)(data_005988E4 + 0x198);
        uStack_60 = *(undefined4 *)(data_005988E4 + 0x19c);
        uStack_68[0] = uVar2;
        puStack_5c = ((int *)"");
        sub_main_00178FC0(param_1,&uStack_68_s);
        return;
      }
        iVar11 = sub_main_002AF54C();
      iVar3 = sub_main_001712AC(((int)data_0066AB78),0,uVar4);
      if (*(char *)(iVar3 + 0x12) != '\0') {
        uStack_64 = *data_00598A7C;
        uStack_60 = data_00598A7C[1];
        puStack_5c = ((int *)"");
        uStack_68[0] = uVar2;
        sub_main_00178FC0(param_1,&uStack_68[0]);
        return;
      }
      iVar3 = sub_main_002A8FB4();
      if (iVar3 == 0) {
        if (*(uint *)(param_1 + 0x128) < 0x191) {
          sub_main_0029F56C(param_1,0x32);
          uStack_64 = *data_00598AC4;
          uStack_60 = data_00598AC4[1];
          puStack_5c = ((int *)"");
          uStack_68[0] = uVar2;
          sub_main_00178FC0(param_1,&uStack_68[0]);
          return;
        }
        puVar5 = &uStack_48;
        uStack_44 = *data_00598A7C;
        uStack_40 = data_00598A7C[1];
        puStack_3c = ((int *)"");
        uStack_48 = uVar2;
      }
      else {
        iVar3 = sub_main_00250058();
        iVar3 = *(int *)(iVar3 + 0x3c);
        sub_main_0018530C(iVar3);
        sVar1 = *(ushort *)(iVar3 + 0x14);
        if (sVar1 == 0x80) {
          uStack_64 = *data_00598A7C;
          uStack_60 = data_00598A7C[1];
          uStack_68[0] = uVar2;
          puStack_5c = ((int *)"");
          sub_main_00178FC0(param_1,&uStack_68[0]);
          return;
        }
        if (sVar1 == 4 || sVar1 == 8) {
          iVar11 = sub_main_002AF54C();
          iVar3 = ((int)data_006699FC);
          if (iVar11 != 0) {
            iVar11 = sub_main_00171F48();
            if (iVar11 == 0) {
              puVar5 = (undefined4 *)(iVar3 + 0xc);
            }
            else {
              puVar5 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar11 * 4);
            }
            uStack_70 = *puVar5;
            puVar5 = (undefined4 *)sub_main_002A1348(&uStack_68[0],&uStack_70);
            *(undefined4 * *)puVar5 = data_005D52F4;
            iVar3 = sub_main_0056CDC4(&uStack_68[0]);
            if (iVar3 == 0) {
              sub_main_0029F56C(param_1,0x32);
              uStack_44 = *data_00598AC4;
              uStack_40 = data_00598AC4[1];
              puStack_3c = ((int *)"");
              uStack_48 = uVar2;
              sub_main_00178FC0(param_1,&uStack_48);
              puVar5 = &uStack_68[0];
  LAB_0022b840:
              _ZN22Unk_main_Base_002A146CD1Ev(puVar5);
              return;
            }
            _ZN22Unk_main_Base_002A146CD1Ev(&uStack_68[0]);
            uVar4 = sub_main_00171F48();
            iVar3 = sub_main_001712AC(((int)data_0066AB78),4,uVar4);
            uStack_74 = *(undefined4 *)(*(int *)(iVar3 + 0x1c) + 0x58);
            uVar4 = sub_main_00171F48();
            iVar3 = sub_main_001712AC(((int)data_0066AB78),4,uVar4);
            iVar11 = sub_main_002342F8(*(undefined4 *)(iVar3 + 0x1c),&uStack_74);
            iVar3 = ((int)data_006699D4);
            if (iVar11 == 0) {
              iVar11 = sub_main_00171F48();
              if (iVar11 == 0) {
                piVar6 = (int *)(iVar3 + 0xc);
              }
              else {
                piVar6 = (int *)(*(int *)(iVar3 + 8) + iVar11 * 4);
              }
              iVar3 = *piVar6;
              if (*(char *)(iVar3 + 0x30) == '\0') {
                *(undefined1 *)(iVar3 + 0x30) = 1;
                sub_main_00578290(*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28));
              }
              pbVar12 = *(byte **)(iVar3 + 0x24);
              if (*(char *)(iVar3 + 0x30) == '\0') {
                *(undefined1 *)(iVar3 + 0x30) = 1;
                sub_main_00578290(*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28));
              }
              uVar4 = ((undefined4)data_005D52A4);
              if (*(byte **)(iVar3 + 0x28) != pbVar12) {
                do {
                  iVar11 = *(int *)(*(int *)(iVar3 + 4) + (uint)*pbVar12 * 4);
                  if (iVar11 != 0) {
                    pbVar7 = *(byte **)(param_1 + 0x11c);
                    iVar8 = (int)*(byte **)(param_1 + 0x120) - (int)pbVar7;
                    if (0 < iVar8) {
                      do {
                        iVar9 = iVar8 / 2;
                        pbVar10 = pbVar7 + iVar9;
                        if (*pbVar10 < *pbVar12) {
                          iVar9 = (iVar8 - iVar9) + -1;
                          pbVar7 = pbVar10 + 1;
                        }
                        iVar8 = iVar9;
                      } while (0 < iVar9);
                    }
                    if ((pbVar7 == *(byte **)(param_1 + 0x120)) || (*pbVar12 < *pbVar7)) {
                      uStack_6c[0] = *(uint *)(iVar11 + 8) | *(int *)(data_0060EF28 + 0x1c) << 0x16;
                      puVar5 = (undefined4 *)sub_main_002A1348(&uStack_48,uStack_6c);
                      *puVar5 = uVar4;
                      iVar11 = sub_main_0056CA48(&uStack_48);
                      if (iVar11 == 0) {
                        if (400 < *(uint *)(param_1 + 0x128)) {
                          uStack_34 = *data_00598A7C;
                          uStack_30 = data_00598A7C[1];
                          puStack_2c = ((int *)"");
                          uStack_38 = uVar2;
                          sub_main_00178FC0(param_1,&uStack_38);
                          _ZN22Unk_main_Base_002A146CD1Ev(&uStack_48);
                          return;
                        }
                        sub_main_0029F56C(param_1,0x32);
                        uStack_64 = *(undefined4 *)(data_005988E4 + 0x1e0);
                        uStack_60 = *(undefined4 *)(data_005988E4 + 0x1e4);
                        uStack_68[0] = uVar2;
                        puStack_5c = ((int *)"");
                        sub_main_00178FC0(param_1,&uStack_68[0]);
                        puVar5 = &uStack_48;
                        goto LAB_0022b840;
                      }
                      _ZN22Unk_main_Base_002A146CD1Ev(&uStack_48);
                    }
                  }
                  pbVar12 = pbVar12 + 1;
                  if (*(char *)(iVar3 + 0x30) == '\0') {
                    *(undefined1 *)(iVar3 + 0x30) = 1;
                    sub_main_00578290(*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28));
                  }
                } while (*(byte **)(iVar3 + 0x28) != pbVar12);
              }
              puVar5 = &uStack_58;
              uStack_54 = *data_00598ACC;
              uStack_50 = data_00598ACC[1];
              puStack_4c = ((int *)"");
              uStack_58 = uVar2;
            }
            else {
              sub_main_0029F56C(param_1,0x32);
              puVar5 = &uStack_68[0];
              uStack_64 = *data_00598AC4;
              uStack_60 = data_00598AC4[1];
              puStack_5c = ((int *)"");
              uStack_68[0] = uVar2;
            }
            goto LAB_0022b5e8;
          }
          if (400 < *(uint *)(param_1 + 0x128)) {
            puVar5 = &uStack_48;
            uStack_44 = *data_00598A7C;
            uStack_40 = data_00598A7C[1];
            uStack_48 = uVar2;
            puStack_3c = ((int *)"");
            goto LAB_0022b5e8;
          }
        }
        else if (400 < *(uint *)(param_1 + 0x128)) {
          uStack_44 = *(undefined4 *)(data_005988E4 + 0x198);
          uStack_40 = *(undefined4 *)(data_005988E4 + 0x19c);
          uStack_48 = uVar2;
          puStack_3c = ((int *)"");
          sub_main_00178FC0(param_1,&uStack_48);
          return;
        }
        sub_main_0029F56C(param_1,0x32);
        puVar5 = &uStack_68[0];
        uStack_64 = *(undefined4 *)(data_005988E4 + 0x1e0);
        uStack_60 = *(undefined4 *)(data_005988E4 + 0x1e4);
        puStack_5c = ((int *)"");
        uStack_68[0] = uVar2;
      }
    }
  }
LAB_0022b5e8:
  sub_main_00178FC0(param_1,puVar5);
  return;
}

