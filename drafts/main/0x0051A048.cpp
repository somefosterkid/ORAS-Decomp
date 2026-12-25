//@flags: O2
//! 0x0051A048 sub_main_0051A048
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBB0(...);
extern "C" void sub_main_001CA078(...);
extern "C" int sub_main_001CA1C8(...);
extern "C" int sub_main_001CACAC(...);
extern "C" int sub_main_001CAE9C(...);
extern "C" void sub_main_001D1208(...);
extern "C" int sub_main_004F2E5C(...);
extern int data_0051A290;
extern int data_0051A294;
extern int data_0051A298;
extern int data_0051A29C;
static int sub_main_0051A048_body(int *param_1, int *param_2, uint param_3, s32 k0) {
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined1 *pcVar10;
  char *pcVar11;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined4 auStack_38 [3];
  undefined1 auStack_2c [8];
  
  piVar9 = (int *)param_1[3];
  pcVar11 = *(char **)(*param_1 + 0x10);
  uStack_58 = 0;
  iVar5 = data_0051A290;
  if (((param_3 & 1) != 0) && ((param_3 & 0xff000) == 0x4000)) {
    iVar6 = param_2[4];
    uVar1 = piVar9[2];
    iVar5 = data_0051A294;
    if ((iVar6 + 0xbU <= uVar1) && (iVar5 = data_0051A298, uVar1 <= (uint)param_2[1])) {
      uVar4 = iVar6 - 1;
      if (0 < iVar6) {
        puVar8 = (undefined1 *)((uVar1 - iVar6) + *param_2 + uVar4);
        puVar7 = (undefined1 *)(param_2[3] + uVar4);
        puVar2 = puVar7 + 1;
        puVar3 = puVar8 + 1;
        if ((uVar4 & 1) == 0) {
          *puVar8 = *puVar7;
          puVar2 = puVar7;
          puVar3 = puVar8;
        }
        for (iVar5 = iVar6 >> 1; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar3[-1] = puVar2[-1];
          puVar2 = puVar2 + -2;
          puVar3 = puVar3 + -2;
          *puVar3 = *puVar2;
        }
      }
      puVar2 = (undefined1 *)*param_2;
      *puVar2 = 0;
      pcVar10 = puVar2 + 2;
      puVar2[1] = *pcVar11;
      iVar6 = piVar9[2] - iVar6;
      iVar5 = iVar6 + -3;
      if (*pcVar11 == '\x01') {
        sub_main_0015EBB0(pcVar10,iVar5,0xff);
      }
      else {
        if (*piVar9 == 0) {
          return data_0051A29C;
        }
        if ((param_2[5] & 1U) != 0) {
          sub_main_004F2E5C(pcVar10 + iVar6 + -0xb,3);
          iVar5 = iVar6 + -0xb;
        }
        sub_main_001D1208(*piVar9,pcVar10,auStack_2c,iVar5);
        iVar6 = iVar5;
        pcVar11 = (char *)(pcVar10);
        if (0 < iVar5) {
          do {
            if (*pcVar11 == '\0') {
              *pcVar11 = -1;
            }
            iVar6 = iVar6 + -1;
            pcVar11 = pcVar11 + 1;
          } while (iVar6 != 0);
        }
        if ((param_2[5] & 1U) != 0) {
          iVar5 = iVar5 + 8;
        }
      }
      pcVar10[iVar5] = '\0';
      iVar5 = sub_main_001CA1C8(&uStack_58,param_1[2]);
      if ((((iVar5 == 0) &&
           (iVar5 = sub_main_001CACAC(auStack_54,*param_2,piVar9[2],uStack_58,param_2[5]),
           iVar5 == 0)) &&
          (iVar5 = (*(code *)**(undefined4 **)param_1[1])
                             ((undefined4 *)param_1[1],auStack_54,param_3 & 0xffffbfff | 0x10000),
          iVar5 == 0)) &&
         (iVar5 = sub_main_001CAE9C(auStack_38,*param_2,param_2[1],uStack_4c,uStack_58), iVar5 == 0)
         ) {
        *(undefined4 *)param_2[2] = auStack_38[0];
      }
      sub_main_001CA078(uStack_58,k0);
      return iVar5;
    }
  }
  return iVar5;
}

extern "C" int sub_main_0051A048(int *param_1,int *param_2,uint param_3) {
    return sub_main_0051A048_body(param_1, param_2, param_3, 0);
}

