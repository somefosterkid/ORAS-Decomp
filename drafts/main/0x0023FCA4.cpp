//@flags: fpreg
//! 0x0023FCA4 sub_main_0023FCA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D50E0[];
extern u8 data_006124E0[];
extern u8 data_00669DC4[];
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(int);
extern "C" int *sub_main_00188828(int);
extern "C" int sub_main_002A182C(u8 *, undefined4 *);
extern "C" undefined4 sub_main_002A18CC(u8 *);
extern "C" int sub_main_002A362C(u8 *, undefined4 *);
extern "C" undefined4 sub_main_002A36CC(u8 *, int, undefined4 *, int);
extern "C" undefined4 sub_main_0023FCA4(u8 *param_1,int param_2,undefined4 param_3)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint ua_r5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_38;
  uint uStack_34;
  int iStack_30; u8 *iStack_30_p;
  int iStack_2c;
  undefined4 uStack_28;
  
  iVar7 = ((int)data_006124E0);
  iVar3 = ((int)data_00669DC4);
  uVar8 = 1;
  iStack_30_p = param_1;
  iStack_2c = param_2;
  uStack_28 = param_3;
  if (*(char *)(((int)data_006124E0) + 0xd) == '\0') {
LAB_0023fbe0:
    iStack_38 = iVar3 + 0xc;
  }
  else {
    piVar2 = (int *)sub_main_00188828(*(undefined4 *)(((int)data_006124E0) + 0x94));
    if (*piVar2 == 0) goto LAB_0023fbe0;
    iStack_38 = *(int *)(iVar3 + 8) + *piVar2 * 300;
  }
  iStack_38 = iStack_38 + 4;
  uStack_34 = ua_r5 & 0xffffff00 | 1;
  sub_main_0017E9BC();
  iVar3 = ((int)data_00669DC4);
  if (*(char *)(iVar7 + 0xd) != '\0') {
    piVar2 = (int *)sub_main_00188828(*(undefined4 *)(iVar7 + 0x94));
    if (*piVar2 != 0) {
      iVar3 = *(int *)(iVar3 + 8) + *piVar2 * 300;
      goto LAB_0023fb48;
    }
  }
  iVar3 = iVar3 + 0xc;
LAB_0023fb48:
  iVar7 = *(int *)(iVar3 + 0x34);
  uStack_58 = ((undefined4)data_005D50E0);
  iVar3 = 0;
  uStack_50 = 0;
  uStack_54 = 0x200;
  if (0 < iVar7) {
    do {
      iVar6 = ((int)data_00669DC4);
      if (*(char *)(((int)data_006124E0) + 0xd) == '\0') {
LAB_0023fbf0:
        iVar6 = iVar6 + 0xc;
      }
      else {
        piVar2 = (int *)sub_main_00188828(*(undefined4 *)(((int)data_006124E0) + 0x94));
        if (*piVar2 == 0) goto LAB_0023fbf0;
        iVar6 = *(int *)(iVar6 + 8) + *piVar2 * 300;
      }
      sub_main_0017E9BC(iVar6 + 4);
      if (iVar3 < *(int *)(iVar6 + 0x34)) {
        iVar5 = iVar6 + iVar3 * 8;
        uVar4 = *(uint *)(iVar5 + 0x3c);
        uStack_50 = uVar4 & 0xff000000 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    uVar4 & 0xff;
        uStack_54 = ((u32)(*(undefined2 *)(iVar5 + 0x3a)) << 16 | (u32)(u16)((undefined2)uStack_54));
      }
      sub_main_0017EA10(iVar6 + 4);
      iVar6 = sub_main_002A362C(param_1 + 0x284,&uStack_58);
      iVar5 = sub_main_002A182C(param_1 + 0x294,&uStack_58);
      if (iVar6 == 0 && iVar5 == 0) {
        uVar8 = 0;
      }
      else {
        piVar2 = (int *)(iStack_2c + 4);
        do {
          bVar1 = (bool)((void)(piVar2), 1);
        } while (!bVar1);
        *piVar2 = *piVar2 + 1;
        if (iVar5 == 0) {
          sub_main_002A36CC(param_1 + 0x284,iStack_2c,&uStack_58,uStack_28);
        }
        else {
          sub_main_002A18CC(param_1 + 0x294);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar7);
  }
  if ((char)uStack_34 != '\0') {
    sub_main_0017EA10(iStack_38);
  }
  return uVar8;
}

