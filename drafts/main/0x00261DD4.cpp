//! 0x00261DD4 sub_main_00261DD4
#include "types.h"
#include "Unk_main_vtable_005D50E0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAAC8.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DA894.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_0018CCFC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" int _ZN21Unk_main_Member17328CD1Ev(...);
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" int sub_main_00170C48(Unk_main_vtable_005DAC48 * *);
extern "C" Unk_main_vtable_005D66D0 *sub_main_00173254(Unk_main_vtable_005DA7C0 *);
extern "C" undefined4 sub_main_001797F0(...);
extern "C" void sub_main_0017E7D8(Unk_main_vtable_005D66D0 *);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" int sub_main_0018CCFC(Unk_sub_0018CCFC_Arg0 *);
extern "C" int sub_main_00205560(Unk_main_vtable_005D50E0 *, Unk_main_vtable_005D66D0 *);
extern "C" undefined4 *sub_main_00205618(undefined1 *);
extern "C" undefined4 *sub_main_002A2114(Unk_main_vtable_005DA7C0 *, int);
extern int data_006124E0;
extern ushort data_00612512;
extern int data_006D006D;
extern "C" void sub_main_00261DD4(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005DAC48 *param_3)
{
  ushort uVar1;
  Unk_main_vtable_005DA7C0 *xo_r0;
  Unk_main_vtable_005DA7C0 *xo_r0_00;
  undefined4 *puVar2;
  uint *puVar6;
  uint uVar8;
  Unk_main_vtable_005DAAC8 *self;
  bool bVar11;
  undefined1 auStack_d0 [8];
  byte bStack_c8;
  byte bStack_6c;
  byte bStack_6b;
  Unk_main_vtable_005DAC48 *pUStack_68;
  byte bStack_64;
  Unk_main_vtable_005D66D0 *pUStack_60;
  Unk_main_vtable_005D66D0_Poly *pUStack_5c;
  Unk_main_vtable_005DA7C0 UStack_58;
  Unk_main_vtable_005DA894 UStack_38;
  int aiStack_30 [4];
  
  sub_main_00205560((Unk_main_vtable_005D50E0 *)auStack_d0,param_2);
  uVar1 = data_00612512;
  sub_main_0018CCFC((Unk_sub_0018CCFC_Arg0 *)auStack_d0);
  *(ushort *)(((u32)((ulonglong)(auStack_d0) >> 32)) + 6) = uVar1 << 8 | uVar1 >> 8;
  bStack_6b = 0;
  if (bStack_6c == 0) {
    sub_main_0017E7D8((Unk_main_vtable_005D66D0 *)auStack_d0);
  }
  bStack_c8 = 3;
  bStack_6b = 0;
  _Z12sub_00184910j(0x20);
  if (xo_r0 == (Unk_main_vtable_005DA7C0 *)0x0) {
    self = (Unk_main_vtable_005DAAC8 *)0x0;
  }
  else {
    self = (Unk_main_vtable_005DAAC8 *)(sub_main_00173254(xo_r0));
  }
  pUStack_68 = (Unk_main_vtable_005DAC48 *)&data_006124E0;
  _Z12sub_00184910j(0x20);
  pUStack_60 = (Unk_main_vtable_005D66D0 *)0x0;
  if (xo_r0_00 != (Unk_main_vtable_005DA7C0 *)0x0) {
    pUStack_60 = (Unk_main_vtable_005D66D0 *)sub_main_00173254(xo_r0_00);
  }
  bStack_64 = 0;
  pUStack_5c = (Unk_main_vtable_005D66D0_Poly *)0x0;
  puVar2 = sub_main_00186220(&UStack_38,(Unk_main_vtable_005D66D0 *)L"Dummy");
  puVar2 = sub_main_002A2114(&UStack_58,(int)puVar2);
  sub_main_001797F0((Unk_main_vtable_005DA7C0 *)pUStack_60,
                    (Unk_main_vtable_005D66D0 *)(puVar2[3] + puVar2[6]),
                    (Unk_main_vtable_005E1930 *)puVar2[4],0xffffffff);
  _ZN21Unk_main_Member17328CD1Ev((Unk_main_vtable_005DAAC8 *)&UStack_58);
  _ZN21Unk_main_Member18627CD1Ev(&UStack_38);
  sub_main_001797F0((Unk_main_vtable_005DA7C0 *)self,pUStack_60,pUStack_60->m_10,0xffffffff);
  uVar8 = 0;
  if (data_006D006D != 0) {
    do {
      int *piVar3;
      piVar3 = *(int **)(param_1 + 0x18);
      if (piVar3 == (int *)0x0) {
        int *piVar9;
        piVar9 = *(int **)(param_1 + 0x10);
        if (piVar9 != (int *)0x0) {
          code *pcVar10;
          uint uVar7;
          void *pvVar5;
          Unk_main_vtable_005DAC48 *pUVar4;
          if (bStack_6c == 0) {
            sub_main_0017E7D8((Unk_main_vtable_005D66D0 *)auStack_d0);
          }
          pUVar4 = (Unk_main_vtable_005DAC48 *)(uint)*(byte *)(piVar9 + 3);
          piVar3 = aiStack_30;
          uVar7 = (uint)*(byte *)(piVar9 + 1);
          pcVar10 = *(code **)(*piVar9 + 0x18);
          pvVar5 = (void *)((u32)((ulonglong)(auStack_d0) >> 32));
          goto LAB_00261d64;
        }
      }
      else {
        code *pcVar10;
        int *piVar9;
        uint uVar7;
        void *pvVar5;
        Unk_main_vtable_005DAC48 *pUVar4;
        pcVar10 = *(code **)(*piVar3 + 0xc);
        uVar7 = (uint)self->m_10;
        piVar9 = (int *)auStack_d0;
        pvVar5 = (void *)(self->m_18 + (int)self->m_c);
        pUVar4 = param_3;
LAB_00261d64:
        (*pcVar10)(piVar3,piVar9,pvVar5,uVar7,pUVar4);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < data_006D006D);
  }
  puVar6 = &self->m_4;
  do {
    uVar8 = *puVar6 - 1;
    bVar11 = (bool)((void)(puVar6), 1);
  } while (!bVar11);
  *puVar6 = uVar8;
  bVar11 = uVar8 == 0;
  if (bVar11) {
    uVar8 = (uint)self->m_8;
  }
  if (bVar11 && uVar8 == 0) {
    self->m_8 = 1;
    delete self;
  }
  sub_main_00170C48(&pUStack_68);
  sub_main_00205618(auStack_d0);
  return;
}

