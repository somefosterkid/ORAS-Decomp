//! 0x0051AEFC sub_main_0051AEFC
#include "types.h"
#include "main/Unk_main_flow_001CA364_A2.h"
#include "main/Unk_main_flow_001CA364_A5.h"
#include "main/Unk_main_flow_001CAA98_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_0015EBB0(void*, Unk_main_vtable_005D66D0 *, u32);
extern "C" void sub_main_001CA078(...);
extern "C" int sub_main_001CA1C8(Unk_main_flow_001CA364_A5 *, int);
extern "C" int sub_main_001CAA98(...);
extern "C" int sub_main_001CACAC(...);
extern "C" int sub_main_001CAE9C(...);
extern "C" int sub_main_001CAF84(...);
extern "C" int sub_main_001CDCC8(...);
extern "C" int sub_main_0051AEFC(u8 *param_1,int *param_2,uint param_3)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int xo_r0;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  Unk_main_flow_001CA364_A5 *apUStack_50 [4];
  undefined1 auStack_40 [8];
  Unk_main_flow_001CA364_A2 *pUStack_38;
  uint uStack_24;
  
  iVar10 = *(int *)(param_1 + 0xc);
  apUStack_50[0] = (Unk_main_flow_001CA364_A5 *)0x0;
  if (((param_3 & 1) == 0) || ((param_3 & 0xff000) != 0x4000)) {
    iVar10 = 0x2725;
  }
  else {
    uVar4 = *(uint *)(iVar10 + 8);
    if ((uVar4 < 0x80) || (uVar9 = param_2[4], uVar4 < uVar9 + 3)) {
      return 0x271d;
    }
    if (uVar4 <= (uint)param_2[1]) {
      puVar6 = (undefined1 *)param_2[3];
      param_2[3] = *param_2;
      param_2[4] = *(int *)(iVar10 + 8);
      iVar5 = *param_2 + (*(int *)(iVar10 + 8) - uVar9);
      puVar7 = (undefined1 *)(iVar5 + -2);
      bVar11 = puVar7 <= puVar6;
      if (puVar6 <= puVar7) {
        bVar11 = puVar6 + uVar9 <= puVar7;
      }
      iVar8 = (int)uVar9 >> 1;
      if (bVar11) {
        if (0 < (int)uVar9) {
          puVar1 = puVar6 + -1;
          puVar2 = (undefined1 *)(iVar5 + -3);
          if ((uVar9 & 1) != 0) {
            *puVar7 = *puVar6;
            puVar1 = puVar6;
            puVar2 = puVar7;
          }
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            puVar2[1] = puVar1[1];
            puVar2[2] = puVar1[2];
            puVar1 = puVar1 + 2;
            puVar2 = puVar2 + 2;
          }
        }
      }
      else {
        uVar4 = uVar9 - 1;
        if (0 < (int)uVar9) {
          puVar6 = puVar6 + uVar4;
          puVar7 = puVar7 + uVar4;
          puVar1 = puVar6 + 1;
          puVar2 = puVar7 + 1;
          if ((uVar4 & 1) == 0) {
            *puVar7 = *puVar6;
            puVar1 = puVar6;
            puVar2 = puVar7;
          }
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            puVar2[-1] = puVar1[-1];
            puVar2[-2] = puVar1[-2];
            puVar1 = puVar1 + -2;
            puVar2 = puVar2 + -2;
          }
        }
      }
      puVar6 = (undefined1 *)*param_2;
      iVar5 = *(int *)(iVar10 + 8) - uVar9;
      iVar8 = iVar5 + -3;
      if (iVar8 == 1) {
        *puVar6 = 0x6a;
      }
      else {
        *puVar6 = 0x6b;
        sub_main_0015EBB0((Unk_main_vtable_005DAE24 *)(puVar6 + 1),
                          (Unk_main_vtable_005D66D0 *)(iVar5 + -4),0xbb);
        puVar6[iVar8] = 0xba;
        puVar6 = puVar6 + iVar8;
      }
      puVar6[uVar9 + 1] = (byte)*(undefined4 *)(iVar10 + 4) | 0x30;
      (puVar6 + uVar9 + 1)[1] = 0xcc;
      iVar5 = sub_main_001CA1C8((Unk_main_flow_001CA364_A5 *)(apUStack_50),*(undefined4 *)(param_1 + 8));
      if (((iVar5 == 0) &&
          (iVar5 = sub_main_001CACAC(auStack_40,*param_2,*(undefined4 *)(iVar10 + 8),apUStack_50[0],
                                     param_2[5]), iVar5 == 0)) &&
         (iVar5 = (**(code **)**(undefined4 **)(param_1 + 4))
                            (*(undefined4 **)(param_1 + 4),auStack_40,param_3 & 0xffffbfff | 0x10000
                            ), iVar5 == 0)) {
        if ((*(uint *)(iVar10 + 0x14) == pUStack_38->m_8) &&
           (*(uint *)(*(int *)(iVar10 + 0x10) + *(uint *)(iVar10 + 0x14) * 4 + -4) >> 1 <=
            *(uint *)((int)pUStack_38->m_4 + pUStack_38->m_8 * 4 + -4))) {
          iVar5 = apUStack_50[0]->m_8;
          pbVar3 = apUStack_50[0]->m_pad0;
          apUStack_50[0]->m_8 = iVar5 + 1;
          sub_main_001CAA98((Unk_main_flow_001CAA98_A0 *)(pbVar3 + iVar5 * 0x18),(int)pUStack_38,
                            (int)pUStack_38,apUStack_50[0]);
          iVar8 = sub_main_001CAF84((Unk_main_flow_001CAA98_A0 *)(pbVar3 + iVar5 * 0x18),
                                    iVar10 + 0xc,apUStack_50[0]);
          iVar5 = xo_r0;
          if (-1 < iVar8) {
            iVar5 = sub_main_001CDCC8((Unk_main_flow_001CAA98_A0 *)pUStack_38,
                                      (Unk_main_flow_001CA364_A2 *)(iVar10 + 0xc),(int)pUStack_38,
                                      apUStack_50[0]);
          }
          if (iVar5 != 0) goto LAB_0051afc8;
        }
        iVar5 = sub_main_001CAE9C(&uStack_24,(undefined1 *)*param_2,param_2[1],pUStack_38,
                                  (int)apUStack_50[0]);
        *(uint *)param_2[2] = uStack_24;
      }
LAB_0051afc8:
      sub_main_001CA078(apUStack_50[0],0);
      return iVar5;
    }
    iVar10 = 0x271b;
  }
  return iVar10;
}

