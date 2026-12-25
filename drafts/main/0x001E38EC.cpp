//! 0x001E38EC sub_main_001E38EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_main_0011CA10(...);
extern "C" int sub_main_0011CA2C(...);
extern "C" undefined8 sub_main_00128E4C(...);
extern "C" undefined4 sub_main_0012BB4C(int, int, int);
extern "C" ulonglong sub_main_0016FACC(int, int, int, int);
extern "C" void sub_main_001EFA04(int, undefined4 *, int, int);
extern "C" int sub_main_0036F060(void* obj);
extern "C" int sub_main_0048AF80(int);
extern "C" undefined4 * sub_main_001E38EC(int param_1)
{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStack_a8 [24];
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  sub_main_0011CA2C(&puStack_90,*(undefined4 *)(param_1 + 0xb70),0xb9,1);
  iVar9 = sub_main_0011CA10(&puStack_90,iVar10);
  if (iVar9 != 0) {
    uVar2 = sub_main_0012BB4C(*(undefined4 *)(param_1 + 0xb70),iVar9,0xfffffffc);
    *(undefined4 *)(param_1 + 100) = uVar2;
    uVar14 = sub_main_00128E4C(&puStack_90,iVar10,uVar2);
    uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 != 0) goto LAB_001e39cc;
  }
  uVar2 = 0;
LAB_001e39cc:
  sub_main_0036F060(&puStack_90);
  *(int *)(param_1 + 0x58) = iVar10;
  if (*(int *)(param_1 + 0xab0) == 2) {
    *(undefined4 *)(param_1 + 0x50) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  iVar9 = *(int *)(param_1 + 100);
  uVar3 = 0;
  iVar10 = 0;
  do {
    iVar5 = sub_main_0048AF80(*(undefined2 *)(iVar9 + 2));
    uVar1 = *(undefined2 *)(iVar9 + iVar5 * 2 + 4);
    sub_main_0011CA2C(auStack_a8,*(undefined4 *)(param_1 + 0xb70),0xb8,1);
    iVar5 = sub_main_0011CA10(auStack_a8,uVar1);
    if (iVar5 == 0) {
LAB_001e5328:
      uVar2 = 0;
    }
    sub_main_0036F060(auStack_a8);
    uVar11 = 0;
    if (0 < (int)uVar3) {
      do {
        uVar8 = uStack_30 & 0xffff;
        uVar6 = (uint)**(ushort **)(param_1 + uVar11 * 4 + 0x5c);
        bVar13 = SBORROW4(uVar6,uVar8);
        iVar5 = uVar6 - uVar8;
        if (uVar6 != uVar8) {
          uVar11 = uVar11 + 1;
          bVar13 = SBORROW4(uVar3,uVar11);
          iVar5 = uVar3 - uVar11;
        }
      } while ((uVar6 != uVar8 && uVar3 != uVar11) && iVar5 < 0 == bVar13);
    }
    if (uVar11 == uVar3) {
      if (iVar10 < 0x32) {
        uVar11 = 0;
        if ((int)uVar3 < 1) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar3 & 1;
          if (uVar6 != 0) {
            do {
              if (((uStack_24 & 0xffff) != 0) &&
                 ((uint)*(ushort *)(*(int *)(param_1 + uVar11 * 4 + 0x5c) + 0xc) ==
                  (uStack_24 & 0xffff))) goto LAB_001e5430;
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < (int)uVar6);
          }
        }
        uVar11 = uVar6;
        if ((int)uVar11 < (int)uVar3) {
          uVar6 = uStack_24 & 0xffff;
          do {
            if (uVar6 != 0) {
              iVar5 = param_1 + uVar11 * 4;
              if (*(ushort *)(*(int *)(iVar5 + 0x5c) + 0xc) == uVar6) break;
              if (*(ushort *)(*(int *)(iVar5 + 0x60) + 0xc) == uVar6) {
                uVar11 = uVar11 + 1;
                break;
              }
            }
            uVar11 = uVar11 + 2;
          } while ((int)uVar11 < (int)uVar3);
        }
LAB_001e5430:
        if (uVar11 != uVar3) {
          iVar10 = iVar10 + 1;
          goto LAB_001e5468;
        }
      }
      puVar7 = *(uint **)(param_1 + uVar3 * 4 + 0x5c);
      uVar3 = uVar3 + 1;
      *puVar7 = uStack_30;
      puVar7[1] = uStack_2c;
      puVar7[2] = uStack_28;
      puVar7[3] = uStack_24;
    }
LAB_001e5468:
    if (uVar3 == 2) {
      return (undefined4 *)(uint)(0x31 < iVar10);
    }
  } while( true );
}

