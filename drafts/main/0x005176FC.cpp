//@flags: O2
//! 0x005176FC sub_main_005176FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005BC584[];
extern "C" undefined4 sub_main_005176FC(uint *param_1,uint *param_2,uint param_3)
{
  uint uVar1;
  uint uVar2;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar11;
  uint auStack_168[73];
  int iStack_48;
  uint *puStack_44;
  uint uStack_3c;
  uint *puStack_38;
  int iStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint uStack_28;
  
  puStack_2c = param_2;
  puStack_30 = param_1;
  uStack_28 = param_3 >> 6;
  auStack_168[0x44] = param_1[4];
  uVar1 = param_1[5];
  auStack_168[0x46] = param_1[6];
  uVar2 = param_1[7];
  puStack_44 = param_2;
  do {
    uint uVar10;
    uint uVar6;
    uint uVar4;
    uint uVar3;
    iVar9 = 0;
    do {
      uVar3 = *puStack_44;
      auStack_168[iVar9] =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      uVar3 = puStack_44[1];
      iVar8 = iVar9 + 4;
      auStack_168[iVar9 + 1] =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      uVar3 = puStack_44[2];
      auStack_168[iVar9 + 2] =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      uVar3 = puStack_44[3];
      puStack_44 = puStack_44 + 4;
      auStack_168[iVar9 + 3] =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      iVar9 = iVar8;
    } while (iVar8 < 0x10);
    uVar10 = *puStack_30;
    uVar3 = puStack_30[1];
    uVar4 = puStack_30[2];
    uVar6 = puStack_30[3];
    if (0 < 0x40 - iVar8) {
      puVar7 = auStack_168 + 0xe;
      iStack_48 = 0x40 - iVar8;
      do {
        uStack_3c = *puVar7;
        puStack_38 = (uint *)puVar7[-0xd];
        iVar9 = iStack_48 + -1;
        iStack_48 = iVar9;
        puVar7[2] = (((uint)puStack_38 >> 7 | (int)puStack_38 << 0x19) ^
                     ((uint)puStack_38 >> 0x12 | (int)puStack_38 << 0xe) ^ (uint)puStack_38 >> 3) +
                    ((uStack_3c >> 0x11 | uStack_3c << 0xf) ^ (uStack_3c >> 0x13 | uStack_3c << 0xd)
                    ^ uStack_3c >> 10) + puVar7[-0xe] + puVar7[-5];
        puVar7 = puVar7 + 1;
      } while (iVar9 != 0);
    }
    iStack_48 = 0;
    do {
      uint uVar5;
      iVar9 = iStack_48;
      iVar11 = *(int *)(((int)data_005BC584) + iStack_48 * 4) + auStack_168[iStack_48] +
               ((auStack_168[0x44] >> 6 | auStack_168[0x44] << 0x1a) ^
                (auStack_168[0x44] >> 0xb | auStack_168[0x44] << 0x15) ^
               (auStack_168[0x44] >> 0x19 | auStack_168[0x44] << 7)) +
               ((uVar1 ^ auStack_168[0x46]) & auStack_168[0x44] ^ auStack_168[0x46]) + uVar2;
      uVar6 = uVar6 + iVar11;
      iStack_34 = ((int)data_005BC584) + iStack_48 * 4;
      puStack_38 = auStack_168 + iStack_48;
      iVar8 = auStack_168[iStack_48 + 1] + *(int *)(iStack_34 + 4) +
              ((auStack_168[0x44] ^ uVar1) & uVar6 ^ uVar1) +
              ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
              (uVar6 >> 0x19 | uVar6 * 0x80)) + auStack_168[0x46];
      uVar5 = uVar4 + iVar8;
      uVar4 = ((uVar10 | uVar3) & uVar4 | uVar10 & uVar3) +
              ((uVar10 >> 2 | uVar10 << 0x1e) ^ (uVar10 >> 0xd | uVar10 << 0x13) ^
              (uVar10 >> 0x16 | uVar10 << 10)) + iVar11;
      iVar11 = ((uVar6 ^ auStack_168[0x44]) & uVar5 ^ auStack_168[0x44]) +
               ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
               (uVar5 >> 0x19 | uVar5 * 0x80)) +
               auStack_168[iStack_48 + 2] + *(int *)(iStack_34 + 8) + uVar1;
      uVar2 = (uVar4 & uVar10 | (uVar4 | uVar10) & uVar3) +
              ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
              (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar8;
      uVar3 = uVar3 + iVar11;
      iVar8 = ((uVar3 >> 6 | uVar3 * 0x4000000) ^ (uVar3 >> 0xb | uVar3 * 0x200000) ^
              (uVar3 >> 0x19 | uVar3 * 0x80)) + ((uVar5 ^ uVar6) & uVar3 ^ uVar6) +
              auStack_168[iStack_48 + 3] + *(int *)(iStack_34 + 0xc) + auStack_168[0x44];
      auStack_168[0x42] = uVar10 + iVar8;
      uVar1 = (uVar2 & uVar4 | (uVar2 | uVar4) & uVar10) +
              ((uVar2 >> 2 | uVar2 * 0x40000000) ^ (uVar2 >> 0xd | uVar2 * 0x80000) ^
              (uVar2 >> 0x16 | uVar2 * 0x400)) + iVar11;
      iVar11 = ((uVar3 ^ uVar5) & auStack_168[0x42] ^ uVar5) +
               ((auStack_168[0x42] >> 6 | auStack_168[0x42] * 0x4000000) ^
                (auStack_168[0x42] >> 0xb | auStack_168[0x42] * 0x200000) ^
               (auStack_168[0x42] >> 0x19 | auStack_168[0x42] * 0x80)) +
               auStack_168[iStack_48 + 4] + *(int *)(iStack_34 + 0x10) + uVar6;
      uVar6 = uVar4 + iVar11;
      uVar10 = (uVar1 & uVar2 | (uVar1 | uVar2) & uVar4) +
               ((uVar1 >> 2 | uVar1 * 0x40000000) ^ (uVar1 >> 0xd | uVar1 * 0x80000) ^
               (uVar1 >> 0x16 | uVar1 * 0x400)) + iVar8;
      iVar8 = ((auStack_168[0x42] ^ uVar3) & uVar6 ^ uVar3) +
              ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
              (uVar6 >> 0x19 | uVar6 * 0x80)) +
              auStack_168[iStack_48 + 5] + *(int *)(iStack_34 + 0x14) + uVar5;
      auStack_168[0x46] = uVar2 + iVar8;
      uVar2 = (uVar10 & uVar1 | (uVar10 | uVar1) & uVar2) +
              ((uVar10 >> 2 | uVar10 * 0x40000000) ^ (uVar10 >> 0xd | uVar10 * 0x80000) ^
              (uVar10 >> 0x16 | uVar10 * 0x400)) + iVar11;
      iVar11 = ((uVar6 ^ auStack_168[0x42]) & auStack_168[0x46] ^ auStack_168[0x42]) +
               ((auStack_168[0x46] >> 6 | auStack_168[0x46] * 0x4000000) ^
                (auStack_168[0x46] >> 0xb | auStack_168[0x46] * 0x200000) ^
               (auStack_168[0x46] >> 0x19 | auStack_168[0x46] * 0x80)) +
               auStack_168[iStack_48 + 6] + *(int *)(iStack_34 + 0x18) + uVar3;
      uVar4 = uVar1 + iVar11;
      uVar3 = (uVar2 & uVar10 | (uVar2 | uVar10) & uVar1) +
              ((uVar2 >> 2 | uVar2 * 0x40000000) ^ (uVar2 >> 0xd | uVar2 * 0x80000) ^
              (uVar2 >> 0x16 | uVar2 * 0x400)) + iVar8;
      auStack_168[0x42] =
           ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
           (uVar4 >> 0x19 | uVar4 * 0x80)) + ((auStack_168[0x46] ^ uVar6) & uVar4 ^ uVar6) +
           auStack_168[iStack_48 + 7] + *(int *)(iStack_34 + 0x1c) + auStack_168[0x42];
      auStack_168[0x44] = uVar10 + auStack_168[0x42];
      uVar1 = (uVar3 & uVar2 | (uVar3 | uVar2) & uVar10) +
              ((uVar3 >> 2 | uVar3 * 0x40000000) ^ (uVar3 >> 0xd | uVar3 * 0x80000) ^
              (uVar3 >> 0x16 | uVar3 * 0x400)) + iVar11;
      iVar8 = ((auStack_168[0x44] >> 6 | auStack_168[0x44] * 0x4000000) ^
               (auStack_168[0x44] >> 0xb | auStack_168[0x44] * 0x200000) ^
              (auStack_168[0x44] >> 0x19 | auStack_168[0x44] * 0x80)) +
              ((uVar4 ^ auStack_168[0x46]) & auStack_168[0x44] ^ auStack_168[0x46]) +
              auStack_168[iStack_48 + 8] + *(int *)(iStack_34 + 0x20) + uVar6;
      uVar6 = uVar2 + iVar8;
      auStack_168[0x42] =
           (uVar1 & uVar3 | (uVar1 | uVar3) & uVar2) +
           ((uVar1 >> 2 | uVar1 * 0x40000000) ^ (uVar1 >> 0xd | uVar1 * 0x80000) ^
           (uVar1 >> 0x16 | uVar1 * 0x400)) + auStack_168[0x42];
      auStack_168[0x46] =
           auStack_168[0x46] +
           ((auStack_168[0x44] ^ uVar4) & uVar6 ^ uVar4) +
           ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
           (uVar6 >> 0x19 | uVar6 * 0x80)) + auStack_168[iStack_48 + 9] + *(int *)(iStack_34 + 0x24)
      ;
      uVar2 = (auStack_168[0x42] & uVar1 | (auStack_168[0x42] | uVar1) & uVar3) +
              ((auStack_168[0x42] >> 2 | auStack_168[0x42] * 0x40000000) ^
               (auStack_168[0x42] >> 0xd | auStack_168[0x42] * 0x80000) ^
              (auStack_168[0x42] >> 0x16 | auStack_168[0x42] * 0x400)) + iVar8;
      uVar3 = uVar3 + auStack_168[0x46];
      iVar8 = *(int *)(iStack_34 + 0x28) + auStack_168[iStack_48 + 10] +
              ((uVar3 >> 6 | uVar3 * 0x4000000) ^ (uVar3 >> 0xb | uVar3 * 0x200000) ^
              (uVar3 >> 0x19 | uVar3 * 0x80)) +
              ((uVar6 ^ auStack_168[0x44]) & uVar3 ^ auStack_168[0x44]) + uVar4;
      uVar10 = uVar1 + iVar8;
      auStack_168[0x46] =
           auStack_168[0x46] +
           ((uVar2 >> 2 | uVar2 * 0x40000000) ^ (uVar2 >> 0xd | uVar2 * 0x80000) ^
           (uVar2 >> 0x16 | uVar2 * 0x400)) +
           (uVar2 & auStack_168[0x42] | (uVar2 | auStack_168[0x42]) & uVar1);
      uVar1 = (auStack_168[0x46] & uVar2 | (auStack_168[0x46] | uVar2) & auStack_168[0x42]) +
              ((auStack_168[0x46] >> 2 | auStack_168[0x46] * 0x40000000) ^
               (auStack_168[0x46] >> 0xd | auStack_168[0x46] * 0x80000) ^
              (auStack_168[0x46] >> 0x16 | auStack_168[0x46] * 0x400)) + iVar8;
      auStack_168[0x44] =
           *(int *)(iStack_34 + 0x2c) + auStack_168[iStack_48 + 0xb] +
           ((uVar3 ^ uVar6) & uVar10 ^ uVar6) +
           ((uVar10 >> 6 | uVar10 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 * 0x200000) ^
           (uVar10 >> 0x19 | uVar10 * 0x80)) + auStack_168[0x44];
      auStack_168[0x42] = auStack_168[0x42] + auStack_168[0x44];
      auStack_168[0x44] =
           auStack_168[0x44] +
           (uVar1 & auStack_168[0x46] | (uVar1 | auStack_168[0x46]) & uVar2) +
           ((uVar1 >> 2 | uVar1 * 0x40000000) ^ (uVar1 >> 0xd | uVar1 * 0x80000) ^
           (uVar1 >> 0x16 | uVar1 * 0x400));
      iVar8 = ((uVar10 ^ uVar3) & auStack_168[0x42] ^ uVar3) +
              ((auStack_168[0x42] >> 6 | auStack_168[0x42] * 0x4000000) ^
               (auStack_168[0x42] >> 0xb | auStack_168[0x42] * 0x200000) ^
              (auStack_168[0x42] >> 0x19 | auStack_168[0x42] * 0x80)) +
              *(int *)(iStack_34 + 0x30) + auStack_168[iStack_48 + 0xc] + uVar6;
      uVar2 = uVar2 + iVar8;
      uVar6 = iVar8 + (auStack_168[0x44] & uVar1 | (auStack_168[0x44] | uVar1) & auStack_168[0x46])
                      + ((auStack_168[0x44] >> 2 | auStack_168[0x44] * 0x40000000) ^
                         (auStack_168[0x44] >> 0xd | auStack_168[0x44] * 0x80000) ^
                        (auStack_168[0x44] >> 0x16 | auStack_168[0x44] * 0x400));
      iVar8 = uVar3 + *(int *)(iStack_34 + 0x34) + auStack_168[iStack_48 + 0xd] +
                      ((auStack_168[0x42] ^ uVar10) & uVar2 ^ uVar10) +
                      ((uVar2 >> 6 | uVar2 * 0x4000000) ^ (uVar2 >> 0xb | uVar2 * 0x200000) ^
                      (uVar2 >> 0x19 | uVar2 * 0x80));
      auStack_168[0x46] = auStack_168[0x46] + iVar8;
      uVar4 = ((uVar6 | auStack_168[0x44]) & uVar1 | uVar6 & auStack_168[0x44]) +
              ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
              (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar8;
      iVar8 = *(int *)(iStack_34 + 0x38) + auStack_168[iStack_48 + 0xe] +
              ((uVar2 ^ auStack_168[0x42]) & auStack_168[0x46] ^ auStack_168[0x42]) +
              ((auStack_168[0x46] >> 6 | auStack_168[0x46] * 0x4000000) ^
               (auStack_168[0x46] >> 0xb | auStack_168[0x46] * 0x200000) ^
              (auStack_168[0x46] >> 0x19 | auStack_168[0x46] * 0x80)) + uVar10;
      uVar1 = uVar1 + iVar8;
      uVar3 = ((uVar4 | uVar6) & auStack_168[0x44] | uVar4 & uVar6) +
              ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
              (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar8;
      iStack_48 = iStack_48 + 0x10;
      iVar9 = auStack_168[0x42] +
              *(int *)(iStack_34 + 0x3c) + auStack_168[iVar9 + 0xf] +
              ((uVar1 >> 6 | uVar1 * 0x4000000) ^ (uVar1 >> 0xb | uVar1 * 0x200000) ^
              (uVar1 >> 0x19 | uVar1 * 0x80)) + ((auStack_168[0x46] ^ uVar2) & uVar1 ^ uVar2);
      auStack_168[0x44] = auStack_168[0x44] + iVar9;
      uVar10 = iVar9 + (uVar3 & uVar4 | (uVar3 | uVar4) & uVar6) +
                       ((uVar3 >> 2 | uVar3 * 0x40000000) ^ (uVar3 >> 0xd | uVar3 * 0x80000) ^
                       (uVar3 >> 0x16 | uVar3 * 0x400));
    } while (iStack_48 < 0x40);
    *puStack_30 = *puStack_30 + uVar10;
    puStack_30[1] = puStack_30[1] + uVar3;
    auStack_168[0x44] = auStack_168[0x44] + puStack_30[4];
    puStack_30[2] = puStack_30[2] + uVar4;
    uVar1 = uVar1 + puStack_30[5];
    auStack_168[0x46] = auStack_168[0x46] + puStack_30[6];
    uVar2 = uVar2 + puStack_30[7];
    puStack_30[3] = uVar6 + puStack_30[3];
    puStack_30[4] = auStack_168[0x44];
    puStack_30[5] = uVar1;
    puStack_30[6] = auStack_168[0x46];
    puStack_30[7] = uVar2;
    uStack_28 = uStack_28 - 1;
  } while (uStack_28 != 0);
  return 0;
}

