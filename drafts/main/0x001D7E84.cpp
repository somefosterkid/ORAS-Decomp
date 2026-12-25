//@flags: fpregO2
//! 0x001D7E84 sub_main_001D7E84
#include "types.h"
#include "main/Unk_DllBattle_000D3B34_004F2E44.h"
#include "main/Unk_sub_001D3604_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001C8EB0(...);
extern "C" int sub_main_001D356C(...);
extern "C" uint sub_main_001D3604(...);
extern "C" undefined4 sub_main_001D4894(...);
extern "C" int sub_main_004F2E44(...);
extern "C" undefined4 sub_main_001D7E84(uint param_1,int param_2)
{
  uint uVar1;
  uint uVar2;
  Unk_sub_001D3604_Arg1 UVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int aiStack_1a0 [46];
  int aiStack_e8 [46];
  Unk_sub_001D3604_Arg1 UStack_30;
  int aiStack_2c [2];
  
  UStack_30.m_0 = 0;
  if ((uVar2 = sub_main_001D3604(param_1,&UStack_30)) == 0) {
    sub_main_001C8EB0(7,1);
    return 0;
  }
  if (0 < (int)UStack_30.m_0) {
    uVar2 = 0;
    UVar3.m_0 = UStack_30.m_0;
    do {
      iVar8 = *(int *)(param_2 + uVar2 * 4);
      uVar1 = uVar2 & 1;
      uVar2 = uVar2 + 1;
      if (uVar1 != 0) {
        *(undefined1 *)(iVar8 + 6) = 0;
      } else {
        *(undefined1 *)(iVar8 + 6) = 0xff;
      }
      UVar3.m_0 = UVar3.m_0 - 1;
    } while (UVar3.m_0 != 0);
    if (0 < (int)UStack_30.m_0) {
      puVar4 = *(undefined1 **)(param_2 + 0x18);
      bVar6 = false;
      UVar3.m_0 = UStack_30.m_0;
      do {
        if (!(bVar6)) {
          *puVar4 = 0xff;
        } else {
          *puVar4 = 0;
        }
        UVar3.m_0 = UVar3.m_0 - 1;
        puVar4 = puVar4 + 1;
        bVar6 = (bool)(bVar6 ^ 1);
      } while (UVar3.m_0 != 0);
    }
  }
  sub_main_001D4894(param_2,0);
  sub_main_001D4894(param_2,UStack_30.m_0 - 7,0);
  sub_main_001D4894(param_2,0,UStack_30.m_0 - 7);
  iVar8 = 0;
  iVar9 = 8;
  puVar4 = *(undefined1 **)(param_2 + 0x1c);
  puVar5 = *(undefined1 **)(param_2 + UStack_30.m_0 * 4 + -0x20);
  do {
    iVar9 = iVar9 + -1;
    *puVar4 = 0;
    iVar10 = iVar8 * 4;
    iVar8 = iVar8 + 1;
    *(undefined1 *)(*(int *)(param_2 + iVar10) + 7) = 0;
    *puVar5 = 0;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar9 != 0);
  iVar9 = 0;
  iVar8 = 8;
  puVar4 = (undefined1 *)(*(int *)(param_2 + 0x1c) + (UStack_30.m_0 - 1));
  do {
    iVar8 = iVar8 + -1;
    iVar10 = UStack_30.m_0 + iVar9;
    iVar9 = iVar9 + -1;
    *(undefined1 *)(*(int *)(param_2 + iVar10 * 4 + -4) + 7) = 0;
    *puVar4 = 0;
    puVar4 = puVar4 + -1;
  } while (iVar8 != 0);
  iVar9 = 0;
  iVar8 = 0;
  do {
    iVar10 = iVar9 + 1;
    iVar8 = iVar8 + 2;
    *(undefined1 *)(*(int *)(param_2 + iVar9 * 4) + (UStack_30.m_0 - 8)) = 0;
    iVar9 = iVar9 + 2;
    *(undefined1 *)(*(int *)(param_2 + iVar10 * 4) + (UStack_30.m_0 - 8)) = 0;
  } while (iVar8 < 8);
  iVar9 = 0;
  aiStack_2c[0] = 0;
  iVar8 = sub_main_001D356C(param_1,aiStack_2c,aiStack_1a0,aiStack_e8);
  if (iVar8 == 0) {
    sub_main_001C8EB0(7,1);
    return 0;
  }
  if (0 < aiStack_2c[0]) {
    do {
      iVar11 = aiStack_1a0[iVar9];
      iVar10 = aiStack_e8[iVar9];
      iVar8 = iVar10 + -2;
      if (iVar8 < iVar10 + 3) {
        do {
          sub_main_004F2E44((Unk_DllBattle_000D3B34_004F2E44 *)
                            (*(int *)(param_2 + iVar8 * 4) + iVar11 + -2),0xff);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar10 + 3);
      }
      iVar8 = param_2 + iVar10 * 4;
      iVar7 = iVar11 + -1;
      iVar9 = iVar9 + 1;
      *(undefined1 *)(*(int *)(iVar8 + -4) + iVar7) = 0;
      *(undefined1 *)(*(int *)(param_2 + iVar7 + iVar10 * 4)) = 0;
      *(undefined1 *)(*(int *)(iVar8 + 4) + iVar7) = 0;
      *(undefined1 *)(*(int *)(iVar8 + -4) + iVar11) = 0;
      *(undefined1 *)(*(int *)(param_2 + iVar11 + iVar10 * 4)) = 0;
      iVar7 = iVar11 + 1;
      *(undefined1 *)(*(int *)(iVar8 + 4) + iVar11) = 0;
      *(undefined1 *)(*(int *)(iVar8 + -4) + iVar7) = 0;
      *(undefined1 *)(*(int *)(param_2 + iVar10 * 4) + iVar7) = 0;
      *(undefined1 *)(*(int *)(iVar8 + 4) + iVar7) = 0;
      *(undefined1 *)(*(int *)(param_2 + iVar11 + iVar10 * 4)) = 0xff;
    } while (iVar9 < aiStack_2c[0]);
  }
  return 1;
}

