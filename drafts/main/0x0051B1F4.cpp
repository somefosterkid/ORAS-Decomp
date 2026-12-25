//! 0x0051B1F4 sub_main_0051B1F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA078(...);
extern "C" int sub_main_001CA1C8(...);
extern "C" int sub_main_001CACAC(...);
extern "C" int sub_main_001CAE9C(...);
extern "C" int sub_main_001CDCC8(...);
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(...);
extern "C" int sub_main_0051B1F4(u8 *param_1,undefined4 *param_2,uint param_3)
{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 auStack_5c [3];
  uint auStack_50 [5];
  char *pcStack_40;
  int auStack_3c [7];
  uint auStack_50_s [4];
  
  iVar8 = *(int *)(param_1 + 0xc);
  pcStack_40 = (char *)0x0;
  auStack_5c[0] = 0;
  if (((param_3 & 2) == 0) || ((param_3 & 0xff000) != 0x4000)) {
    return 0x2725;
  }
  iVar1 = sub_main_001CA1C8(auStack_5c,*(undefined4 *)(param_1 + 8));
  if (((((iVar1 != 0) ||
        (iVar1 = sub_main_001CACAC(auStack_3c,param_2[3],param_2[4],auStack_5c[0],param_2[5]),
        iVar1 != 0)) ||
       (iVar1 = (**(code **)**(undefined4 **)(param_1 + 4))
                          (*(undefined4 **)(param_1 + 4),auStack_3c,param_3 & 0xffffbfff | 0x10000),
       iVar1 != 0)) ||
      (((*(int *)(auStack_3c[2] + 8) != 0 && ((**(uint **)(auStack_3c[2] + 4) & 0xf) != 0xc)) &&
       (iVar1 = sub_main_001CDCC8(auStack_3c[2],iVar8 + 0xc,auStack_3c[2],auStack_5c[0]), iVar1 != 0)))) ||
     (((iVar1 = sub_main_001CF648(&pcStack_40, *(undefined4 *)(iVar8 + 8), *(undefined4 *)(param_1 + 8)), pcVar3 = pcStack_40, iVar1 != 0
       || (iVar1 = sub_main_001CAE9C(auStack_50,pcStack_40,*(undefined4 *)(iVar8 + 8),auStack_3c[2],
                                     auStack_5c[0]), iVar1 != 0)) ||
      (iVar1 = 0x2719, auStack_50[0] < 3)))) { sub_main_001CA078(auStack_5c[0]); sub_main_001CF630(pcStack_40,*(undefined4 *)(param_1 + 8)); return iVar1; }
  uVar2 = 1;
  if (*pcVar3 != 'j') {
    if (*pcVar3 != 'k') { sub_main_001CA078(auStack_5c[0]); sub_main_001CF630(pcStack_40,*(undefined4 *)(param_1 + 8)); return iVar1; }
    uVar7 = auStack_50[0] - 2;
    if (1 < uVar7) {
      do {
        if (pcVar3[uVar2] == -0x46) {
          uVar2 = uVar2 + 1;
          break;
        }
        if (pcVar3[uVar2] != -0x45) { sub_main_001CA078(auStack_5c[0]); sub_main_001CF630(pcStack_40,*(undefined4 *)(param_1 + 8)); return iVar1; }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar7);
    }
    if (uVar7 <= uVar2) { sub_main_001CA078(auStack_5c[0]); sub_main_001CF630(pcStack_40,*(undefined4 *)(param_1 + 8)); return iVar1; }
  }
  if ((pcVar3[auStack_50_s[0] - 1] == -0x34) &&
     ((uint)(byte)pcVar3[auStack_50[0] - 2] == (*(uint *)(iVar8 + 4) | 0x30))) {
    uVar7 = (auStack_50_s[0] - uVar2) - 2;
    if ((uint)param_2[1] < uVar7) {
      iVar1 = 0x271b;
    }
    pcVar3 = pcVar3 + uVar2;
    if (uVar7 <= (uint)param_2[1]) {
      *(uint *)param_2[2] = uVar7;
      pcVar5 = (char *)*param_2;
      if (uVar7 != 0) {
        pcVar4 = pcVar3 + -1;
        pcVar6 = pcVar5 + -1;
        if ((uVar7 & 1) != 0) {
          *pcVar5 = *pcVar3;
          pcVar4 = pcVar3;
          pcVar6 = pcVar5;
        }
        for (auStack_50_s[0] = uVar7 >> 1; auStack_50_s[0] != 0; auStack_50_s[0] = auStack_50_s[0] - 1) {
          pcVar6[1] = pcVar4[1];
          pcVar4 = pcVar4 + 2;
          pcVar6 = pcVar6 + 2;
          *pcVar6 = *pcVar4;
        }
      }
      iVar1 = 0;
    }
  }
  sub_main_001CA078(auStack_5c[0]);
  sub_main_001CF630(pcStack_40,*(undefined4 *)(param_1 + 8));
  return iVar1;
}

