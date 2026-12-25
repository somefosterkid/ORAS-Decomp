//! 0x0014E7CC sub_main_0014E7CC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0016861C(uint *param_1, int param_2, Unk_main_vtable_005D66D0 *);
extern int data_005A44BD;
#include "Unk_main_vtable_005E1930.h"
extern "C" undefined8 sub_main_0014E7CC(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005D66D0 *param_4)
{
  uint uVar1;
  int iVar2;
  Unk_main_vtable_005D66D0 *pUVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  Unk_main_vtable_005D66D0 *pUVar7;
  Unk_main_vtable_005DAC48 *pUVar8;
  uint uVar9;
  undefined8 uVar10;
  Unk_main_vtable_005E1930 *pUVar8_s;
  
  pUVar8_s = *(Unk_main_vtable_005E1930 **)(param_1 + 8);
  pUVar7 = (Unk_main_vtable_005D66D0 *)(((int)param_2 - (int)param_3) + (int)param_4);
  if (pUVar8 < (Unk_main_vtable_005DAC48 *)0x2) {
    pUVar8 = (Unk_main_vtable_005DAC48 *)0x1;
  }
  else {
    uVar10 = ((uint)(param_2) % (uint)(pUVar8));
    iVar2 = (int)((ulonglong)uVar10 >> 0x20);
    while (iVar2 != 0) {
      param_2 = (Unk_main_vtable_005D66D0 *)((int)&param_2[-1].m_393c + 3);
      uVar10 = ((uint)(param_2) % (uint)(pUVar8));
      iVar2 = (int)((ulonglong)uVar10 >> 0x20);
    }
    if (param_2 < pUVar7) {
      return 0xffffffffffffffff;
    }
  }
  do {
    if ((int)param_2 < (int)pUVar7) {
      return 0xffffffffffffffff;
    }
    iVar2 = (int)(param_2->unk_1F + (((uint)((int)param_2 >> 0x1f) >> 0x1d) - 0x1f)) >> 3;
    iVar5 = (int)param_2 % 8;
    pUVar3 = (Unk_main_vtable_005D66D0 *)(iVar5 + 1);
    if (pUVar3 < param_4) {
      uVar1 = (uint)((int)param_4 - (int)pUVar3) >> 3;
      uVar9 = (int)param_4 - (int)pUVar3 & 7;
    }
    else {
      uVar9 = 0;
      uVar1 = uVar9;
      pUVar3 = param_4;
    }
    if ((pUVar3 <= (Unk_main_vtable_005D66D0 *)(iVar5 + 1)) &&
       (iVar6 = *(int *)(param_1 + 0xc),
       ((uint)*(byte *)(iVar6 + iVar2) & (uint)pUVar3[0x193].unk_10A0[0x145d] << (7U - iVar5 & 0xff)
       ) == 0)) {
      for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
          iVar2 = iVar2 + -1;
          if (*(char *)(iVar6 + iVar2) != '\0') break;
      }
      if ((uVar4 == uVar1) &&
         ((uVar9 == 0 || ((*(byte *)(iVar6 + iVar2 + -1) & (&data_005A44BD)[uVar9]) == 0)))) {
        iVar5 = (int)param_2 + (1 - (int)param_4);
        iVar2 = sub_main_0016861C((uint *)param_1,iVar5,param_4);
        if (iVar2 == 0) {
          return 0xffffffffffffffff;
        }
        return ((ulonglong)(iVar5) << 32 | (ulonglong)(u32)(param_4));
      }
    }
    param_2 = (Unk_main_vtable_005D66D0 *)((int)param_2 - (int)pUVar8);
  } while( true );
}

