//! 0x001680AC sub_main_001680AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0012BB30(int *param_1,int param_2,int param_3,int param_4);
extern "C" void sub_main_001680AC(u8 *param_1,int *param_2,int param_3)
{
  int *param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  if (*(int *)(param_1 + 200) == 0) {
    iVar1 = **(int **)(*(int *)(param_1 + 0xbc) + 8);
    uVar2 = (**(code **)(*param_2_c + 0x1c))(param_2_c);
    uVar2 = sub_main_0012BB30(param_2_c,iVar1 << 2,uVar2,1);
    *(undefined4 *)(param_1 + 200) = uVar2;
    uVar6 = **(uint **)(*(int *)(param_1 + 0xbc) + 8);
    piVar7 = *(int **)(*(int *)(param_1 + 0x10) + 0x10);
    if (param_3 != 0) {
      uVar5 = 0;
      if (uVar6 != 0) {
        do {
          puVar3 = *(uint **)(*(int *)(param_1 + 0xbc) + 8);
          uVar4 = *puVar3;
          if (uVar5 < uVar4) {
            puVar3 = puVar3 + uVar5 * 8 + 1;
          }
          if (uVar4 <= uVar5) {
            puVar3 = (uint *)0x0;
          }
          uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(*(int **)(param_1 + 0x10),puVar3);
          *(undefined4 *)(*(int *)(param_1 + 200) + uVar5 * 4) = uVar2;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar6);
      }
    } else {
      uVar5 = 0;
      if (uVar6 != 0) {
        do {
          puVar3 = *(uint **)(*(int *)(param_1 + 0xbc) + 8);
          uVar4 = *puVar3;
          if (uVar5 < uVar4) {
            puVar3 = puVar3 + uVar5 * 8 + 1;
          }
          if (uVar4 <= uVar5) {
            puVar3 = (uint *)0x0;
          }
          uVar2 = (**(code **)(*piVar7 + 0x30))(piVar7,puVar3,1);
          *(undefined4 *)(*(int *)(param_1 + 200) + uVar5 * 4) = uVar2;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar6);
        return;
      }
    }
  }
  return;
}

