//! 0x0016861C sub_main_0016861C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005A55FC;
extern u8 data_005A459C[];
extern u8 data_005A45A5[];
extern u8 data_006173F0[];
extern "C" undefined4 sub_main_0016861C(uint *param_1,int param_2,uint param_3)
{
  uint *param_1_c = param_1;
  byte bVar1;
  byte bVar2;
  u8 *iVar3;
  u8 *iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  iVar4 = data_006173F0;
  iVar3 = data_005A459C;
  if (param_2 + param_3 <= *param_1_c) {
    iVar6 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1d)) >> 3;
    uVar5 = 8 - param_2 % 8;
    if (uVar5 >= param_3) {
      if (9 <= param_3) {
        do {
          do {
          } while (*(code **)(iVar4 + 0x6c) == (code *)0x0);
          (**(code **)(iVar4 + 0x6c))(&data_005A55FC);
        } while( true );
      }
      uVar8 = 0;
      uVar5 = 0;
      bVar2 = *(byte *)(data_005A459C + param_3) >> (param_2 % 8 & 0xffU);
    }
    bVar1 = *(byte *)(param_1_c[3] + iVar6);
    if ((bVar1 & bVar2) == 0) {
      iVar7 = uVar8 - 1;
      *(byte *)(param_1_c[3] + iVar6) = bVar2 | bVar1;
      iVar6 = iVar6 + 1;
      if (iVar7 != -1) {
        do {
          bVar9 = iVar7 != 0;
          iVar7 = iVar7 + -1;
          *(undefined1 *)(param_1_c[3] + iVar6) = 0xff;
          iVar6 = iVar6 + 1;
        } while (bVar9);
      }
      if (uVar5 != 0) {
        bVar2 = *(byte *)(param_1_c[3] + iVar6);
        if ((bVar2 & *(byte *)(iVar3 + uVar5)) != 0) {
          do {
            do {
            } while (*(code **)(iVar4 + 0x6c) == (code *)0x0);
            (**(code **)(iVar4 + 0x6c))(&data_005A55FC);
          } while( true );
        }
        *(byte *)(param_1_c[3] + iVar6) = bVar2 | *(byte *)(iVar3 + uVar5);
      }
      return 1;
    }
  }
  return 0;
}

