//! DllBattleMatch:0x0001561C sub_DllBattleMatch_0001561C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_DllBattleMatch_000001C4(int, int);
extern "C" int sub_DllBattleMatch_0000023C(void);
extern "C" int sub_DllBattleMatch_000003D4(int);
extern "C" undefined4 sub_DllBattleMatch_000003DC(void);
extern "C" int sub_DllBattleMatch_000003E4(int, int);
extern "C" undefined4 sub_DllBattleMatch_0000059C(void);
extern "C" s32 sub_DllBattleMatch_000005AC(int, int);
extern "C" int sub_DllBattleMatch_000005CC(...);
extern "C" int sub_DllBattleMatch_000005D4(int);
extern "C" int sub_DllBattleMatch_000005DC(void);
extern "C" int sub_DllBattleMatch_00000614(void);
extern "C" int sub_DllBattleMatch_0000061C(...);
extern "C" int sub_DllBattleMatch_00000624(int, int);
extern "C" int sub_DllBattleMatch_0000062C(int, int, int);
extern "C" int sub_DllBattleMatch_00000634(...);
extern "C" int sub_DllBattleMatch_0000063C(...);
extern "C" int sub_DllBattleMatch_00000644(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006C4(void);
extern "C" undefined4 sub_DllBattleMatch_000006D4(int);
extern "C" int sub_DllBattleMatch_00000744(int);
extern "C" int sub_DllBattleMatch_000007C4(int);
extern "C" int sub_DllBattleMatch_000007D4(...);
extern "C" int sub_DllBattleMatch_00000914(int, int, int);
extern "C" int sub_DllBattleMatch_00000A9C(...);
extern "C" int sub_DllBattleMatch_00000AA4(...);
extern "C" int sub_DllBattleMatch_00000ACC(void);
extern "C" s32 sub_DllBattleMatch_00000CA4(...);
extern "C" uint sub_DllBattleMatch_00000CAC(...);
extern "C" s32 sub_DllBattleMatch_0000C61C(int param_1);
extern "C" int sub_DllBattleMatch_0000E74C(int param_1,int param_2);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern int data_000171BC;
extern "C" bool sub_DllBattleMatch_0001561C(int param_1)
{
  int iVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  bool bVar12;
  undefined4 uStack_20[5];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0:
    iVar9 = **(int **)(*(int *)(param_1 + 4) + 0x1c);
    iVar11 = sub_DllBattleMatch_000007D4(&data_000171BC + iVar9,0);
    iVar9 = sub_DllBattleMatch_000007C4(iVar9 + 0x129a0);
    if (iVar11 == iVar9) {
      uVar10 = 1;
    }
    else {
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x77,1);
      iVar9 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar9 + 0xd0) = 0;
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar9 + 0xcc));
      uVar10 = 0xc;
    }
    break;
  case 1:
    if (*(int *)(param_1 + 100) == 0) goto code_r0x000156d8;
    uVar10 = 2;
    break;
  case 2:
    sub_DllBattleMatch_00000614();
    uVar10 = sub_DllBattleMatch_0000059C();
    uStack_18 = 0x14;
    uStack_20[0] = 0x1ed40;
    uStack_1c = 0;
    iVar9 = sub_DllBattleMatch_0000061C(*(undefined4 *)(param_1 + 0x6c),uVar10,&uStack_20[0]);
    if (iVar9 != 1) goto code_r0x000156d8;
code_r0x00015744:
    uVar10 = 4;
    break;
  case 3:
    iVar9 = sub_DllBattleMatch_00000624
                      (*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x78));
    if (iVar9 != 0) goto code_r0x00015744;
code_r0x000156d8:
    uVar10 = 0xb;
    break;
  default:
    goto LAB_00015acc;
  case 5:
    sub_DllBattleMatch_0000062C(*(undefined4 *)(param_1 + 0x70),0,5);
    uVar10 = 6;
    break;
  case 6:
    if (*(char *)(param_1 + 0x74) != '\x01') goto LAB_00015acc;
    uVar10 = 7;
    *(undefined1 *)(param_1 + 0x74) = 0;
    break;
  case 7:
    iVar11 = **(int **)(param_1 + 8);
    iVar9 = **(int **)(*(int *)(param_1 + 4) + 0x1c);
    uVar10 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000003E4(uVar10,1);
    sub_DllBattleMatch_00000914(iVar9 + 0x3994,1,0);
    sub_DllBattleMatch_00000634(&data_000171BC + iVar11,0);
    sub_DllBattleMatch_0000063C(&data_000171BC + iVar11,5);
    sub_DllBattleMatch_00000644(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined1 *)(param_1 + 0x50) = 1;
    uVar10 = 8;
    break;
  case 8:
    iVar9 = sub_DllBattleMatch_000003D4(*(undefined4 *)(param_1 + 8));
    if (iVar9 != 0) {
      if (iVar9 != 1) {
        *(undefined1 *)(param_1 + 0x50) = 0;
      }
      goto LAB_00015acc;
    }
    *(undefined1 *)(param_1 + 0x50) = 0;
    uVar10 = sub_DllBattleMatch_000003DC();
    sub_DllBattleMatch_000003E4(uVar10,0);
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x70,1);
    iVar9 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar9 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar9 + 0xcc),0);
    uVar10 = 0xc;
    break;
  case 9:
    **(undefined1 **)(param_1 + 0x1c) = 3;
    iVar9 = sub_DllBattleMatch_0000E74C(param_1,0xff);
    if (iVar9 == 0) {
      uVar10 = sub_DllBattleMatch_000006C4();
      sub_DllBattleMatch_00000A9C(&uStack_20[0]);
      uVar10 = sub_DllBattleMatch_000006D4(uVar10);
      iVar9 = sub_DllBattleMatch_00000AA4(uVar10,&uStack_20[0]);
      if (iVar9 == 0) {
        sub_DllBattleMatch_000003DC();
        sub_DllBattleMatch_00000ACC();
        goto code_r0x000159a0;
      }
      cVar3 = sub_DllBattleMatch_00000CA4(&uStack_20[0]);
      bVar2 = *(byte *)(*(int *)(param_1 + 0x1c) + 0x14);
      cVar3 = cVar3 + (char)bVar2 / '\x02';
      iVar9 = (int)cVar3;
      if (((bVar2 & 1) != 0) && (uVar7 = sub_DllBattleMatch_00000CAC(&uStack_20[0]), 0x1d < uVar7)) {
        iVar9 = (int)(char)(cVar3 + '\x01');
      }
      if (iVar9 < 0) {
        cVar3 = (char)iVar9 + '\x18';
code_r0x00015944:
        iVar9 = (int)cVar3;
      }
      else if (0x17 < iVar9) {
        cVar3 = (char)iVar9 + -0x18;
        goto code_r0x00015944;
      }
      cVar3 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x21);
      iVar11 = (int)cVar3;
      cVar4 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x22);
      iVar8 = (int)cVar4;
      if (cVar3 != '\0' || cVar4 != '\0') {
        if (iVar11 < iVar8) {
          if ((iVar9 < iVar11) || (iVar8 < iVar9)) {
code_r0x000159a0:
            sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x78,1);
            iVar9 = *(int *)(param_1 + 0x14);
            *(undefined1 *)(iVar9 + 0xd0) = 0;
            sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar9 + 0xcc));
            uVar10 = 0xc;
            break;
          }
        }
        else {
          bVar12 = SBORROW4(iVar11,iVar9);
          iVar1 = iVar11 - iVar9;
          if (iVar9 < iVar11) {
            bVar12 = SBORROW4(iVar9,iVar8);
            iVar1 = iVar9 - iVar8;
            iVar11 = iVar8;
          }
          if (iVar11 != iVar9 && iVar1 < 0 == bVar12) goto code_r0x000159a0;
        }
      }
      uVar10 = 10;
    }
    else {
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x58,1);
      iVar9 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar9 + 0xd0) = 0;
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar9 + 0xcc));
      uVar10 = 0xc;
    }
    break;
  case 10:
    iVar9 = sub_DllBattleMatch_00000744(*(undefined4 *)(param_1 + 0x68));
    uVar5 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x20);
    if (((uVar5 & 0xff) == 0) ||
       (sVar6 = sub_DllBattleMatch_0000C61C(param_1),
       iVar11 = (int)(short)(uVar5 & 0xff) * (int)sVar6, iVar11 - iVar9 != 0 && iVar9 <= iVar11)) {
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 0x1d;
      }
      *(undefined1 *)(param_1 + 0x3c) = 1;
      goto code_r0x00015b0c;
    }
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x79,1);
    iVar9 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar9 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar9 + 0xcc),0);
    uVar10 = 0xc;
    break;
  case 0xb:
    sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x1d,1);
    iVar9 = *(int *)(param_1 + 0x14);
    *(undefined1 *)(iVar9 + 0xd0) = 0;
    sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar9 + 0xcc));
    *(undefined4 *)(param_1 + 0x38) = 0xc;
    goto LAB_00015acc;
  case 0xc:
    uVar10 = *(undefined4 *)(param_1 + 0x5c);
    sub_DllBattleMatch_000005D4(uVar10);
    sub_DllBattleMatch_0000023C();
    iVar9 = sub_DllBattleMatch_000005DC();
    if (iVar9 != 4) goto LAB_00015acc;
    sub_DllBattleMatch_000001C4(uVar10,1);
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 3;
    }
    *(undefined1 *)(param_1 + 0x3c) = 1;
    *(undefined1 *)(param_1 + 0x4a) = 7;
code_r0x00015b0c:
    uVar10 = 0xd;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar10;
LAB_00015acc:
  return *(char *)(param_1 + 0x3c) == '\x01';
}

