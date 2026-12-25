//! 0x00134AD8 sub_main_00134AD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005A3F38[];
extern u32 data_006173BC[];
extern "C" void sub_main_00140A38(...);
extern "C" void sub_main_00141A4C(int, int, uint *);
extern "C" void sub_main_00141DE4(...);
extern "C" int sub_main_00142C0C(code *, int);
extern "C" undefined4 sub_main_00149D7C(code * *);
extern "C" void sub_main_00154814(...);
extern "C" void sub_main_00154E2C(int, uint *);
extern "C" void sub_main_00157C10(...);
extern "C" void sub_main_00157C28(int, int, int);
extern "C" uint sub_main_00164A34(...);
extern "C" void sub_main_0016E04C(code *, int, int);
extern "C" int sub_main_0016E1EC(code * *, int);
extern "C" void sub_main_00134AD8(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  code *pcStack_44;
  uint uStack_40;
  code *pcStack_38;
  code *pcStack_30;
  int iStack_2c;
  uint *puStack_28;
  
  sub_main_00149D7C(&pcStack_30);
  if (pcStack_30 != (code *)0x0) {
    uint uStack_48;
    pcStack_44 = pcStack_30;
    bVar1 = *(byte *)(iStack_2c + 0xc);
    uStack_48 = *puStack_28;
    iVar9 = ((int)data_005A3F38) + (uint)bVar1 * 0x14;
    uVar2 = *(ushort *)(iStack_2c + 8);
    uVar7 = (uint)uVar2;
    uVar6 = *(uint *)(iVar9 + 0xc) & 0xffff;
    do {
      bVar10 = uVar6 == 0;
      bVar11 = uVar7 != uVar6;
      bVar12 = uVar6 <= uVar7;
      if (!bVar10 && uVar6 < uVar7) {
        uVar6 = ((uint)0xFFFF) & uVar6 << 1;
      }
    } while ((bVar10 || bVar12) && (!bVar10 && bVar11));
    uVar3 = *(ushort *)(iStack_2c + 10);
    uVar8 = (uint)uVar3;
    uVar7 = *(uint *)(iVar9 + 0xc) & 0xffff;
    do {
      bVar10 = uVar7 == 0;
      bVar11 = uVar8 != uVar7;
      bVar12 = uVar7 <= uVar8;
      if (!bVar10 && uVar7 < uVar8) {
        uVar7 = ((uint)0xFFFF) & uVar7 << 1;
      }
    } while ((bVar10 || bVar12) && (!bVar10 && bVar11));
    if ((((param_4 != 0) ||
         (bVar5 = *(byte *)(iStack_2c + 0xd) & 3, param_4 = ((int)0x2010000),
         (*(byte *)(iStack_2c + 0xd) & 3) == 0)) || (param_4 = ((int)0x2020000), bVar5 == 1)) ||
       (param_4 = ((int)0x2030000), bVar5 == 2)) {
         uint uStack_34;
         code *pcStack_3c;
      uStack_40 = 0;
      uStack_34 = 0;
      if (*data_006173BC == '\0') {
        uVar8 = param_4 & 0xffff0000;
        switch (uVar8) {
        case 0x2010000:
            {
          sub_main_00142C0C(pcStack_30,uStack_48);
          uStack_40 = sub_main_00164A34(pcStack_44);
            }
            break;
        case 0x2020000:
        case 0x2030000:
            {
          pcStack_3c = (code *)0x0;
          sub_main_0016E1EC(&pcStack_3c,0);
          if (pcStack_3c == (code *)0x0) {
            *param_1 = 0;
            param_1[1] = 0;
            *(undefined2 *)(param_1 + 2) = 0;
            *(undefined2 *)((int)param_1 + 10) = 0;
            *(undefined2 *)(param_1 + 3) = 0;
            *(undefined2 *)((int)param_1 + 0xe) = 0;
            return;
          }
          uVar8 = (*pcStack_3c)(param_4 & 0x30000,((int)0x101),uStack_34,uStack_48);
          if (uVar8 != 0) {
            sub_main_0016E04C(pcStack_44,uVar8,uStack_48);
            uStack_40 = sub_main_00164A34(uVar8);
            uStack_34 = uVar8 | (param_4 & 0x30000) >> 0x10;
          }
            }
            break;
        }
      }
      else {
        sub_main_00154E2C(1,&uStack_34);
        sub_main_00140A38(((undefined4)0xDE1),uStack_34);
        pcStack_3c = pcStack_44;
        if (*(char *)(iVar9 + 0x10) == '\0') {
          uStack_40 = *(uint *)(iVar9 + 4);
          pcStack_3c = *(code **)(iVar9 + 8);
          pcStack_38 = pcStack_44;
          pcStack_44 = (code *)0x0;
          uStack_48 = uVar7;
          sub_main_00141DE4(param_4 | 0xde1,0,uStack_40,uVar6);
        }
        else {
          pcStack_44 = (code *)0x0;
          uStack_40 = uStack_48;
          uStack_48 = uVar7;
          sub_main_00154814(param_4 | 0xde1,0,*(undefined4 *)(iVar9 + 4),uVar6);
        }
        uVar4 = ((undefined4)0xDE1);
        sub_main_00157C10(((undefined4)0xDE1),((int)0x8501));
        sub_main_00157C28(uVar4,((int)0x813A),((int)0xFFFFFC18));
        uStack_48 = 0;
        sub_main_00141A4C(uVar4,((int)0x6790),&uStack_48);
        uStack_40 = sub_main_00164A34(uStack_48);
      }
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      *(undefined2 *)(param_1 + 3) = 0;
      *(undefined2 *)((int)param_1 + 0xe) = 0;
      *param_1 = uStack_34;
      param_1[1] = uStack_40;
      param_1[2] = ((u32)(uVar3) << 16 | (u32)(u16)(uVar2));
      param_1[3] = uVar6 & 0xffff | uVar7 << 0x10;
      *(byte *)(param_1 + 4) = bVar1;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  return;
}

