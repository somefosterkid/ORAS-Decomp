//! 0x002BD834 sub_main_002BD834
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_main_002BAEE4(...);
extern "C" uint * sub_main_002BAFF0(...);
extern "C" u32 sub_main_002BB110(...);
extern "C" int sub_main_002BB438(int param_1,uint param_2);
extern "C" undefined4 sub_main_002BD1D4(int param_1, uint param_2, uint param_3, s32);
extern "C" int sub_main_002C25B4(...);
extern "C" int sub_main_002C2640(...);
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1, uint param_2, s32);
extern u32 data_002BD8F8[];
extern "C" undefined4 sub_main_002BD834(int param_1,void *param_2,undefined4 param_3,uint param_4)
{
  byte bVar1;
  ushort uVar2;
  uint *pbVar4;
  uint *pbVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  uint uVar3;
  
  uVar2 = sub_main_002BAEE4(param_2,0, param_3, param_4);
  {
    uint auStack_c8 [33];
    byte bStack_41;
    if (*(ushort *)(param_1 + 0x34) != uVar2) {
      *(ushort *)(param_1 + 0x34) = uVar2;
      bVar1 = sub_main_002BB110(param_2,2);
      pbVar4 = sub_main_002BAFF0(param_2,4);
      pbVar5 = sub_main_002BAFF0(param_2,0x10);
      puVar6 = (uint *)sub_main_002BAFF0(param_2,0x1c);
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      sub_main_003016E0(auStack_c8 + 2,0x80, 0);
      uVar3 = (uint)bVar1;
      for (uVar7 = uVar3; uVar7 != 0; uVar7 = uVar7 - 1) {
        if (*pbVar5 != 0) {
          (&bStack_41)[*pbVar5] = *pbVar4;
          bVar1 = *pbVar5;
          param_4 = puVar6[1];
          auStack_c8[(uint)bVar1 * 2] = *puVar6;
          auStack_c8[(uint)bVar1 * 2 + 1] = param_4;
        }
        pbVar5 = pbVar5 + 1;
        pbVar4 = pbVar4 + 1;
        puVar6 = puVar6 + 2;
      }
      iStack_2c = param_1 + 0x160;
      sub_main_002C25B4();
      uVar7 = 0;
      if (uVar3 != 0) {
        do {
          uVar10 = (uint)*(ushort *)(param_1 + uVar7 * 2 + 6);
          iVar8 = param_1 + uVar7 * 0x18;
          if (uVar10 != 0) {
            param_4 = (uint)(&bStack_41)[uVar7 + 1];
          }
          if (uVar10 != 0 && param_4 != uVar10) {
            *(undefined1 *)(iVar8 + 0x3c) = 0;
            sub_main_002BD1D4(param_1,0,*(undefined2 *)(iVar8 + 0x42), 0);
          }
          uVar7 = uVar7 + 1 & 0xff;
        } while (uVar7 < uVar3);
      }
      uVar7 = 0;
      if (uVar3 != 0) {
        do {
          uVar10 = uVar7 + 1 & 0xff;
          if ((&bStack_41)[uVar7 + 1] != 0) {
            *(undefined1 *)(param_1 + uVar7 * 0x18 + 0x3c) = 2;
            iVar8 = sub_main_002BB438(*data_002BD8F8,(&bStack_41)[uVar7 + 1]);
            if (iVar8 == 0) {
              if ((uVar2 = (ushort)(&bStack_41)[uVar7 + 1]) != 0) {
                if (uVar2 == 0xffff) goto LAB_002bd8b8;
                iStack_30 = param_1 + 0x160;
                sub_main_002C25B4();
                uVar9 = 0;
                do {
                  if (*(ushort *)(param_1 + uVar9 * 2 + 6) == uVar2) {
                    sub_main_002C2640(iStack_30);
                    if (uVar9 != 0xffffffff) goto LAB_002bd8b8;
                    goto LAB_002bd884;
                  }
                  uVar9 = uVar9 + 1 & 0xff;
                } while (uVar9 < 0x10);
                sub_main_002C2640(iStack_30);
              }
  LAB_002bd884:} else {
              sub_main_002BD1D4(param_1,(&bStack_41)[uVar7 + 1],uVar10, 0);}
              iVar8 = 0;
          }
  LAB_002bd8b8:
          iVar11 = param_1 + uVar7 * 0x18;
          iVar8 = uVar7 * 2;
          *(ushort *)(iVar11 + 0x40) = (ushort)(&bStack_41)[uVar7 + 1];
          *(short *)(iVar11 + 0x42) = (short)uVar10;
          uVar10 = auStack_c8[uVar7 * 2 + 3];
          uVar7 = uVar7 + 1 & 0xff;
          *(uint *)(iVar11 + 0x48) = auStack_c8[iVar8 + 2];
          *(uint *)(iVar11 + 0x4c) = uVar10;
        } while (uVar7 < uVar3);
      }
      sub_main_002C2640(iStack_2c);
    }
  }
  return 1;
}

