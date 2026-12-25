//! 0x0051A2A0 sub_main_0051A2A0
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
extern "C" int sub_main_001CD3EC(...);
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(...);
extern int data_0051A350;
extern int data_0051A354;
extern int data_0051A358;
extern "C" int sub_main_0051A2A0(int *param_1,undefined4 *param_2,uint param_3)
{
  uint param_3_c = param_3;
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  
  pbVar6 = (byte *)0x0;
  iVar8 = param_1[3];
  pbVar7 = *(byte **)(*param_1 + 0x10);
  {
    undefined4 auStack_54 [5];
    byte *pbStack_64;
    uint auStack_60 [3];
    int auStack_40 [8];
    auStack_54[0] = 0;
    if (((param_3_c & 2) == 0) || ((param_3_c & 0xff000) != 0x4000)) {
      return data_0051A350;
    }
    iVar1 = sub_main_001CA1C8(auStack_54,param_1[2]);
    pbVar2 = pbStack_64;
    if (((iVar1 == 0) &&
        (iVar1 = sub_main_001CACAC(auStack_40,param_2[3],param_2[4],auStack_54[0],param_2[5]),
        pbVar2 = pbStack_64, iVar1 == 0)) &&
       (iVar1 = (*(code *)**(undefined4 **)param_1[1])
                          ((undefined4 *)param_1[1],auStack_40,param_3_c & 0xffffbfff | 0x10000),
       pbVar2 = pbStack_64, iVar1 == 0)) {
      iVar1 = sub_main_001CD3EC(auStack_40[2]);
      auStack_60[0] = (int)(iVar1 + 7 + ((uint)(iVar1 + 7 >> 0x1f) >> 0x1d)) >> 3;
      if ((uint)param_2[1] < auStack_60[0]) {
        iVar1 = sub_main_001CF648(&pbStack_64, auStack_60[0], param_1[2]);
        pbVar2 = pbStack_64;
        if (iVar1 != 0) { pbStack_64 = pbVar2; sub_main_001CF630(pbVar6,param_1[2]); sub_main_001CA078(auStack_54[0],0); return iVar1; }
      }
      else {
        pbStack_64 = (byte *)*param_2;
        pbVar2 = pbVar6;
      }
      pbVar6 = pbVar2;
      iVar1 = sub_main_001CAE9C(auStack_60,pbStack_64,auStack_60[0],auStack_40[2],auStack_54[0]);
      pbVar2 = pbStack_64;
      if (((iVar1 == 0) && (iVar1 = data_0051A358, *(int *)(iVar8 + 8) - 1U == auStack_60[0])) &&
         ((9 < auStack_60[0] && (pbVar5 = pbStack_64 + auStack_60[0], *pbStack_64 == *pbVar7)))) {
        pbVar4 = pbStack_64 + 1;
        iVar3 = 1;
        pbStack_64 = pbVar4;
        if (1 < (int)(pbVar5 + (1 - (int)pbVar4))) {
          do {
            if (*pbStack_64 == 0) break;
            pbVar2 = pbStack_64;
            if ((pbVar7[1] & ~*pbStack_64) != 0) { pbStack_64 = pbVar2; sub_main_001CF630(pbVar6,param_1[2]); sub_main_001CA078(auStack_54[0],0); return iVar1; }
            iVar3 = iVar3 + 1;
            pbStack_64 = pbStack_64 + 1;
          } while (iVar3 < (int)(pbVar5 + (1 - (int)pbVar4)));
        }
        pbVar2 = pbStack_64;
        if ((7 < (int)pbStack_64 - (int)pbVar4) && (pbStack_64 != pbVar5)) {
          if ((param_2[5] & 1) != 0) {
            uVar9 = *(uint *)(iVar8 + 0xc) & 0xfffffffe;
            iVar1 = -8;
            *(uint *)(iVar8 + 0xc) = uVar9;
            do {
              if (pbStack_64[iVar1] != 3) break;
              if (pbStack_64[iVar1 + 1] != 3) {
                iVar1 = iVar1 + 1;
                break;
              }
              iVar1 = iVar1 + 2;
            } while (iVar1 < 0);
            if (iVar1 == 0) {
              *(uint *)(iVar8 + 0xc) = uVar9 | 1;
              iVar1 = data_0051A358;
              { pbStack_64 = pbVar2; sub_main_001CF630(pbVar6,param_1[2]); sub_main_001CA078(auStack_54[0],0); return iVar1; }
            }
          }
          pbVar2 = pbStack_64 + 1;
          auStack_60[0] = (int)pbVar5 - (int)pbVar2;
          iVar1 = data_0051A354;
          if (auStack_60[0] <= (uint)param_2[1]) {
            *(uint *)param_2[2] = auStack_60[0];
            pbVar7 = (byte *)*param_2;
            uVar9 = (int)pbVar5 - (int)pbVar2;
            if (0 < (int)uVar9) {
              pbVar5 = pbVar7 + -1;
              if ((uVar9 & 1) != 0) {
                *pbVar7 = *pbVar2;
                pbStack_64 = pbVar2;
                pbVar5 = pbVar7;
              }
              for (iVar8 = (int)uVar9 >> 1; iVar8 != 0; iVar8 = iVar8 + -1) {
                pbVar5[1] = pbStack_64[1];
                pbStack_64 = pbStack_64 + 2;
                pbVar5 = pbVar5 + 2;
                *pbVar5 = *pbStack_64;
              }
            }
            iVar1 = 0;
          }
        }
      }
    }
    pbStack_64 = pbVar2;
    sub_main_001CF630(pbVar6,param_1[2]);
    sub_main_001CA078(auStack_54[0],0);
  }
  return iVar1;
}

