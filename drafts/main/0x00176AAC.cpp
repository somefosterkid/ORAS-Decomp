//! 0x00176AAC sub_main_00176AAC
#include "types.h"
#include "DllTownmap/TownmapState.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017664C(int param_1, Unk_main_vtable_005DF63C *);
extern "C" int sub_main_00176688(int param_1, Unk_main_vtable_005DF63C *);
extern "C" undefined4 * sub_main_00176700(int param_1, Unk_main_vtable_005DF63C *);
extern "C" int sub_main_001768D4(int param_1);
extern "C" uint *sub_main_0017CF34(byte *);
extern "C" int sub_main_00176AAC(TownmapState *param_1,Unk_main_vtable_005DF63C *param_2)
{
  int iVar1; undefined4 *iVar1_p; u8 *iVar1_p2;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  iVar1 = *(int *)(param_1->m_pad00 + 4);
  uVar5 = (uint)param_2 >> 0x18;
  if (uVar5 != 1) {
    if (uVar5 == 2) {
      iVar1_p = sub_main_00176700(*(int *)(iVar1 + 0x3c),param_2);
      if (*(short *)((u8 *)iVar1_p + 0x10) == 0x2205) {
        iVar1_p2 = (u8 *)iVar1_p + *(int *)((u8 *)iVar1_p + 0x14);
      }
      else {
        iVar1 = 0;
      }
      iVar4 = *(int *)(iVar1 + 4);
    }
    else {
      if (uVar5 != 3) {
        return 0;
      }
      iVar1 = sub_main_0017664C(*(int *)(iVar1 + 0x3c),param_2);
      iVar4 = *(int *)(iVar1 + 8);
    }
    return iVar1 + iVar4;
  }
  sub_main_00176688((int)(*(TownmapState **)(iVar1 + 0x3c)),param_2);
  iVar4 = sub_main_001768D4(0);
  if (iVar4 == 3) {
    for (uVar5 = 0; puVar3 = (uint *)sub_main_0017CF34(*(byte **)(iVar1 + 0x3c)), uVar5 < *puVar3;
        uVar5 = uVar5 + 1) {
      puVar2 = (undefined4 *)
               sub_main_00176700(*(int *)(iVar1 + 0x3c),
                                 (Unk_main_vtable_005DF63C *)(uVar5 | 0x2000000));
      bVar7 = param_2 <= (Unk_main_vtable_005DF63C *)*puVar2;
      bVar6 = (Unk_main_vtable_005DF63C *)*puVar2 == param_2;
      if (!bVar7 || bVar6) {
        bVar7 = (Unk_main_vtable_005DF63C *)puVar2[1] <= param_2;
        bVar6 = param_2 == (Unk_main_vtable_005DF63C *)puVar2[1];
      }
      if (!bVar7 || bVar6) {
        if (*(short *)(puVar2 + 4) == 0x2205) {
          iVar1 = (int)puVar2 + puVar2[5];
        }
        else {
          iVar1 = 0;
        }
        return iVar1 + *(int *)(iVar1 + 4);
      }
    }
  }
  return 0;
}

