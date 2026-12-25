//! 0x00105BF0 sub_main_00105BF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00301034(...);
extern "C" int sub_main_00304974(...);
extern "C" int * sub_main_00304E9C(...);
extern "C" undefined4 * sub_main_00305406(...);
extern "C" int * sub_main_003054A4(...);
extern "C" int sub_main_0030551C(...);
extern "C" int sub_main_003055D4(...);
extern "C" int sub_main_003055E6(...);
extern "C" undefined4 sub_main_0030560E(...);
extern "C" int sub_main_003056C4(...);
extern "C" undefined4 sub_main_003057F4(...);
extern "C" uint sub_main_00105BF0(u8 *param_1)
{
  u8 *param_1_c2 = param_1;
  u8 *param_1_c = param_1_c2;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  bool bVar9;
  int iStack_244;
  int *piStack_23c;
  int *piStack_238;
  int iStack_230;
  u8 *iStack_22c;
  
  *(undefined4 *)(param_1_c + 0x24) = 0;
  *(undefined4 *)(param_1_c + 0x20) = 0;
  *(undefined4 *)(param_1_c + 0x28) = 0;
  sub_main_003055D4(param_1_c);
  bVar9 = -1 < *(int *)(param_1_c + 4) << 0x1d;
  do {
    if (bVar9) goto LAB_00105d90;
    iVar1 = sub_main_0030551C(param_1_c);
    bVar9 = true;
} while (iVar1 == 0);
  iVar1 = *(int *)(param_1_c + 8) + *(int *)(param_1_c + 0xc) * 2;
  {
    int iStack_248;
    int iStack_240;
    int iStack_234;
    int iStack_228;
    undefined4 uStack_224;
    undefined4 uStack_220;
    int iStack_21c;
    undefined1 auStack_218 [516];
    if (*(int *)(param_1_c + 0x18) == *(int *)(param_1_c + 0x1c)) {
      uStack_224 = sub_main_0030560E(param_1_c);
      uStack_220 = 4;
      piVar2 = (int *)sub_main_00304E9C(&uStack_224,&uStack_220);
      iVar6 = *piVar2;
      *(int *)(param_1_c + 0x4c) = iVar6;
      piStack_23c = (int *)(param_1_c + 0x34);
      if (iVar6 == *(int *)(param_1_c + 0xc)) {
        *(int *)(param_1_c + 0x4c) = *(int *)(param_1_c + 0xc) + -1;
      }
      sub_main_003057F4(*(undefined4 *)(param_1_c + 0x14),
                        *(int *)(param_1_c + 0x18) + *(int *)(param_1_c + 0x4c) * -2);
      iVar7 = 0;
      sub_main_00304974(param_1_c + 0x40,piStack_23c);
      piStack_238 = (int *)sub_main_003054A4(param_1_c + 0x2c);
      iVar6 = sub_main_003055E6();
      iStack_22c = param_1_c + 0x30;
      if (iVar6 == 0) {
        iStack_240 = *(int *)(param_1_c + 8) + *(int *)(param_1_c + 0x4c) * 2;
        iStack_234 = 0;
        iStack_244 = *(int *)(param_1_c + 0x3c);
        iStack_248 = *(int *)(param_1_c + 0x38);
        puVar8 = auStack_218;
        for (;;) { if (iStack_240 == iVar1) break; 
          iStack_228 = iVar1 - iStack_240 >> 1;
          iVar3 = (int)puVar8 - (int)auStack_218;
          iStack_21c = 0x200 - iVar3;
          iVar6 = iStack_240;
          puVar4 = (undefined4 *)sub_main_00305406(&iStack_228,&iStack_21c);
          iStack_230 = sub_main_003056C4(iStack_22c,puVar8,1,*puVar4);
          if (iStack_230 < 0) goto LAB_00105d90;
          if (iStack_230 == 0) break;
          iVar7 = iStack_230 + iVar7;
          iStack_230 = iVar3 + iStack_230;
          iVar6 = (**(code **)(*piStack_238 + 0x10))
                            (piStack_238,&iStack_248,auStack_218,auStack_218 + iStack_230,&iStack_234,
                             iVar6,iVar1,&iStack_240);
          if (iVar6 == 1) {
            iVar6 = iStack_230 - (iStack_234 - (int)auStack_218);
            sub_main_00301034(auStack_218,iStack_234,iVar6);
            puVar8 = auStack_218 + iVar6;
          }
          else {
            if (iVar6 != 0) goto LAB_00105d90;
            puVar8 = auStack_218;
          }
        }
        piStack_23c[2] = iStack_244;
        piStack_23c[1] = iStack_248;
        *(int *)(param_1_c + 0x1c) = iStack_240;
        *(int *)(param_1_c + 0x18) = *(int *)(param_1_c + 8) + *(int *)(param_1_c + 0x4c) * 2;
        *(int *)(param_1_c + 0x14) = *(int *)(param_1_c + 8);
  LAB_00105d7a:
        if (iVar7 != 0) {
          *piStack_23c = *piStack_23c + iVar7;
          goto LAB_00105d86;
        }
      }
      else {
        iVar7 = sub_main_003056C4(iStack_22c,*(int *)(param_1_c + 8) + *(int *)(param_1_c + 0x4c) * 2,2,
                                  (iVar1 - *(int *)(param_1_c + 8) >> 1) - *(int *)(param_1_c + 0x4c));
        if ((u32)(-1) < (u32)iVar7) {
          iVar1 = *(int *)(param_1_c + 8);
          iVar6 = *(int *)(param_1_c + 0x4c) * 2;
          *(int *)(param_1_c + 0x18) = iVar1 + iVar6;
          *(int *)(param_1_c + 0x1c) = iVar6 + iVar7 * 2 + iVar1;
          *(int *)(param_1_c + 0x14) = iVar1;
          goto LAB_00105d7a;
        }
      }
  LAB_00105d90:
      uVar5 = 0xffffffff;
    }
    else {
  LAB_00105d86:
      uVar5 = (uint)**(ushort **)(param_1_c + 0x18);
    }
  }
  return uVar5;
}

