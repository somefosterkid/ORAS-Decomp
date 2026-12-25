//! 0x001CAB44 sub_main_001CAB44
#include "types.h"
#include "main/Unk_main_flow_001CA364_A5.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00516E78(u8 *, int, int);
extern "C" int sub_main_001CAB44(u8 *param_1,int param_2,uint param_3,Unk_main_flow_001CA364_A5 *param_4)
{
  void *pvVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  
  pvVar1 = param_4->m_148;
  if (pvVar1 == (void *)0x0) {
    if (param_3 != 0) {
      uVar6 = *(int *)(param_1 + 8) + 1;
      if ((*(uint *)(param_1 + 0xc) < uVar6) &&
         (iVar2 = sub_main_00516E78(param_1,uVar6,1), iVar2 != 0)) {
        return (int)param_4->m_148;
      }
      if (*(int *)(param_1 + 0x10) == param_2) {
        uVar6 = 0;
        *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) = 0;
        while (uVar4 = *(int *)(*(int *)(param_1 + 4) + uVar6 * 4) + param_3,
              *(uint *)(*(int *)(param_1 + 4) + uVar6 * 4) = uVar4, uVar4 < param_3) {
          uVar6 = uVar6 + 1;
          param_3 = 1;
        }
        if (*(uint *)(param_1 + 8) <= uVar6) {
          *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) + 1;
        }
      }
      else if (*(int *)(param_1 + 8) == 0) {
        *(undefined4 *)(param_1 + 8) = 1;
        **(uint **)(param_1 + 4) = param_3;
        *(undefined4 *)(param_1 + 0x10) = 1;
      }
      else if (*(int *)(param_1 + 8) == 1) {
        puVar3 = *(uint **)(param_1 + 4);
        uVar6 = *puVar3;
        bVar9 = uVar6 < param_3;
        bVar8 = uVar6 == param_3;
        if (bVar8) {
          *(undefined4 *)(param_1 + 8) = 0;
        }
        if (!bVar9 && !bVar8) {
          uVar6 = uVar6 - param_3;
        }
        if (bVar8) {
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        if (!bVar9 && !bVar8) {
          *puVar3 = uVar6;
        }
        if (bVar9) {
          *puVar3 = param_3 - uVar6;
          *(uint *)(param_1 + 0x10) = (uint)(*(int *)(param_1 + 0x10) == 0);
        }
      }
      else {
        iVar2 = 0;
        while( true ) {
          iVar5 = *(int *)(param_1 + 4);
          uVar6 = *(uint *)(iVar5 + iVar2 * 4);
          if (param_3 <= uVar6) break;
          *(uint *)(iVar5 + iVar2 * 4) = uVar6 - param_3;
          param_3 = 1;
          iVar2 = iVar2 + 1;
        }
        iVar7 = *(int *)(iVar5 + iVar2 * 4) - param_3;
        *(int *)(iVar5 + iVar2 * 4) = iVar7;
        if ((iVar7 == 0) && (iVar5 = *(int *)(param_1 + 8) + -1, iVar5 == iVar2)) {
          *(int *)(param_1 + 8) = iVar5;
        }
      }
    }
    pvVar1 = (void *)0x0;
  }
  return (int)pvVar1;
}

