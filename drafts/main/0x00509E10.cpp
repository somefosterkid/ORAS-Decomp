//@flags: O2
//! 0x00509E10 sub_main_00509E10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern int * data_0062C454;
extern "C" void sub_main_00509E10(int param_1,undefined1 *param_2)
{
  int param_1_c2 = param_1;
  int param_1_c = param_1_c2;
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  piVar1 = data_0062C454;
  sub_main_0015EBE0(param_2,*data_0062C454);
  iVar2 = ((int)0x13A04001);
  iVar8 = 0xfe - *piVar1;
  if (0 <= iVar8) {
    piVar9 = (int *)(((int)0x13A04001) + 0x400);
    iVar10 = ((int)0x13A04001) + -0x400;
    do {
      iVar4 = *piVar1;
      iVar11 = *(int *)(iVar2 + (uint)(*(byte *)(param_1_c + iVar8) ^ param_2[iVar4 + -1]) * 4);
      uVar7 = iVar4 - 1;
      if (!(iVar11 == 0xff)) {
        for (; 0 < (int)uVar7; uVar7 = uVar7 - 1) {
          iVar4 = piVar9[uVar7];
          if (iVar4 == 0xff) {
            bVar3 = param_2[uVar7 - 1];
          }
          else {
            for (iVar4 = iVar4 + iVar11; 0xFF <= iVar4;
                iVar4 = ((int)(iVar4 - 0xffU) >> 8) + (iVar4 - 0xffU & 0xff)) {
            }
            bVar3 = (byte)*(undefined4 *)(iVar10 + iVar4 * 4) ^ param_2[uVar7 - 1];
          }
          param_2[uVar7] = bVar3;
        }
        for (iVar11 = *piVar9 + iVar11; 0xFF <= iVar11;
            iVar11 = ((int)(iVar11 - 0xffU) >> 8) + (iVar11 - 0xffU & 0xff)) {
        }
        *param_2 = (char)*(undefined4 *)(iVar10 + iVar11 * 4);
      }
      else {
        if (0 < (int)uVar7) {
          puVar5 = param_2 + uVar7;
          puVar6 = puVar5;
          if ((uVar7 & 1) != 0) {
            *puVar5 = puVar5[-1];
            puVar6 = puVar5 + -1;
          }
          for (iVar11 = (int)uVar7 >> 1; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar6 = puVar6[-1];
            puVar6[-1] = puVar6[-2];
            puVar6 = puVar6 + -2;
          }
        }
        *param_2 = 0;
      }
      iVar8 = iVar8 + -1;
    } while (0 <= iVar8);
  }
  return;
}

