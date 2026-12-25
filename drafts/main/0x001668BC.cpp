//! 0x001668BC sub_main_001668BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001753A4(void);
extern "C" void sub_main_001753FC(int param_1, u8 *);
extern "C" int sub_main_001757C0(undefined4 param_1, uint *);
extern "C" int sub_main_0017A868(...);
extern "C" undefined4 * sub_main_0017B3BC(undefined4 *param_1);
extern int data_00166AA4;
extern int data_00166AA8;
extern undefined4 data_00166AAC;
extern "C" undefined4 sub_main_001668BC(u8 *param_1,int param_2,uint *param_3,int param_4)
{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = *param_3;
  if ((uVar6 & 0x1f) == 0) {
    uVar1 = param_2 * 0x1e4 + 0x1fU & 0xffffffe0;
    uVar10 = uVar6 + uVar1;
    if ((int)(uVar10 - param_4) < 1) {
      uVar9 = 0;
      uVar8 = (uint)((ulonglong)data_00166AA4 * (ulonglong)uVar1 + (ulonglong)data_00166AA4 >> 0x28)
      ;
      uVar7 = uVar6;
      if (uVar8 != 0) {
        do {
          if (uVar7 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = sub_main_001757C0(uVar7,(uint *)(param_1 + 0x6c));
          }
          sub_main_0017A868(param_1 + 0x80,param_1 + 0x84,iVar5 + 0xf4);
          uVar9 = uVar9 + 1;
          uVar7 = uVar7 + 0x1e4;
        } while (uVar9 < uVar8);
      }
      *(uint *)(param_1 + 0x6c) = uVar6;
      *(uint *)(param_1 + 0x70) = uVar1;
      *param_3 = uVar10;
      uVar4 = data_00166AAC;
      uVar6 = param_2 * 0x4c + 0x1fU & 0xffffffe0;
      if ((int)((uVar10 + uVar6) - param_4) < 1) {
        uVar7 = 0;
        uVar1 = (uint)((ulonglong)data_00166AA8 * (ulonglong)uVar6 + (ulonglong)data_00166AA8 >>
                      0x26);
        uVar8 = uVar10;
        if (uVar1 != 0) {
          do {
            puVar2 = (undefined4 *)0x0;
            if (uVar8 != 0) {
              puVar2 = (undefined4 *)sub_main_0017B3BC();
              puVar2[7] = 0;
              *puVar2 = uVar4;
              puVar2[8] = 0;
              puVar2[9] = 0;
              puVar2[10] = 0xffffffff;
              puVar2[0xb] = 0;
              puVar2[0xc] = 0;
              puVar2[0xd] = 0;
              puVar2[0xe] = 0;
              puVar2[0x11] = 0;
              puVar2[0x12] = 0;
            }
            sub_main_0017A868(param_1 + 0xa0,param_1 + 0xa4,puVar2 + 0x11);
            uVar7 = uVar7 + 1;
            uVar8 = uVar8 + 0x4c;
          } while (uVar7 < uVar1);
        }
        *(uint *)(param_1 + 0x98) = uVar10;
        *(uint *)(param_1 + 0x9c) = uVar6;
        *param_3 = uVar10 + uVar6;
        piVar3 = *(int **)(param_1 + 0x84);
        if (piVar3 != (int *)(param_1 + 0x84)) {
          do {
            ((u8 * *)piVar3)[0x34] = param_1 + 0x8c;
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)(param_1 + 0x84));
        }
        uVar4 = sub_main_001753A4();
        sub_main_001753FC(uVar4,param_1 + 0x8c);
        return 1;
      }
    }
  }
  return 0;
}

