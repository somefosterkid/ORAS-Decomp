//! 0x00513788 sub_main_00513788
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0019CA58(...);
extern "C" int sub_main_0019CC70(int *, int *, int, int);
extern "C" void sub_main_00513788(int *param_1,int *param_2,undefined4 param_3,uint param_4,int param_5)
{
  int *param_1_c = param_1;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  bool bVar9;
  int *apiStack_38 [5];
  
  uVar6 = 0;
  iVar8 = 0;
  puVar7 = (uint *)(param_2 + param_4);
  if (0 < (int)param_4) {
    do {
      iVar1 = sub_main_0019CA58(param_2,param_3,param_4,*param_2 * param_5);
      uVar2 = iVar1 + uVar6;
      bVar9 = uVar2 < uVar6;
      if (bVar9) {
        uVar6 = 1;
      }
      if (!bVar9) {
        uVar6 = 0;
      }
      if (*puVar7 + uVar2 < uVar2) {
        uVar6 = uVar6 + 1;
      }
      iVar8 = iVar8 + 1;
      *puVar7 = *puVar7 + uVar2;
      param_2 = param_2 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar8 < (int)param_4);
  }
  apiStack_38[0] = param_1_c;
  apiStack_38[1] = param_2;
  apiStack_38[2] = param_1_c;
  apiStack_38[3] = param_1_c;
  iVar8 = sub_main_0019CC70(param_1_c,param_2,param_3,param_4);
  if (0 < (int)param_4) {
    piVar3 = apiStack_38[iVar8 + uVar6 * 2];
    piVar4 = piVar3 + -1;
    piVar5 = param_1_c + -1;
    if ((param_4 & 1) != 0) {
      *param_1_c = *piVar3;
      piVar4 = piVar3;
      piVar5 = param_1_c;
    }
    {
        iVar8 = (int)param_4 >> 1;
        if (iVar8 != 0) {
            for (;;) {
              piVar5[1] = piVar4[1];
              piVar4 = piVar4 + 2;
              piVar5 = piVar5 + 2;
              *piVar5 = *piVar4;
                iVar8 = iVar8 + -1;
                if (!(iVar8 != 0)) break;
            }
        }
    }
  }
  return;
}

