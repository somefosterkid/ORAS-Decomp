//! 0x001CB7F4 sub_main_001CB7F4
#include "types.h"
#include "main/Unk_main_flow_001CA364_A1.h"
#include "main/Unk_main_flow_001CA364_A2.h"
#include "main/Unk_main_flow_001CA364_A5.h"
#include "main/Unk_main_flow_001CAA98_A0.h"
#include "main/Unk_main_flow_001CCD9C_A1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CAB44(int, int, int, Unk_main_flow_001CA364_A5 *);
extern "C" undefined4 sub_main_001CB034(Unk_main_flow_001CA364_A1 *, Unk_main_flow_001CA364_A2 *, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CB168(Unk_main_flow_001CA364_A1 *, Unk_main_flow_001CA364_A1 *, Unk_main_flow_001CA364_A2 *, Unk_main_flow_001CA364_A2 *, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CD1EC(int, Unk_main_flow_001CCD9C_A1 *, Unk_main_flow_001CA364_A5 *, Unk_main_flow_001CA364_A5 *);
extern "C" uint sub_main_001CD3EC(Unk_main_flow_001CA364_A2 *, int);
extern "C" int sub_main_001CD5B0(...);
extern "C" int sub_main_001CD77C(int, int, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CD888(Unk_main_flow_001CA364_A1 *, int, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CDC60(Unk_main_flow_001CA364_A2 *, Unk_main_flow_001CA364_A2 *, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CDCC8(...);
extern "C" int sub_main_001CB7F4(int param_1,Unk_main_flow_001CA364_A1 *param_2,Unk_main_flow_001CA364_A2 *param_3, u8 *param_4,Unk_main_flow_001CA364_A5 *param_5)
{
  int iVar1;
  uint uVar2;
  Unk_main_flow_001CA364_A2 *pUVar3;
  int iVar4;
  int xo_r1;
  void *pvVar5;
  int iVar6;
  Unk_main_flow_001CA364_A2 *pUVar7;
  
  pvVar5 = param_5->m_148;
  if (pvVar5 == (void *)0x0) {
    iVar6 = param_5->m_8;
    param_5->m_8 = iVar6 + 2;
    pUVar7 = (Unk_main_flow_001CA364_A2 *)(param_5->m_pad1 + iVar6 * 0x18 + 0x10);
    if (param_1 == 0) {
      param_1 = (int)(param_5->m_pad1 + iVar6 * 0x18 + 0x28);
      param_5->m_8 = iVar6 + 3;
    }
    if (param_2 == (Unk_main_flow_001CA364_A1 *)0x0) {
      param_2 = (Unk_main_flow_001CA364_A1 *)(param_5->m_pad0 + param_5->m_8 * 0x18);
      param_5->m_8 = param_5->m_8 + 1;
    }
    iVar1 = sub_main_001CDC60(param_3,(Unk_main_flow_001CA364_A2 *)(param_4 + 4),param_5);
    if (-1 < iVar1) {
      uVar2 = sub_main_001CD3EC(param_3,xo_r1);
      if (*(uint *)(param_4 + 0x38) != uVar2) {
        if (param_5->m_148 == (void *)0x0) {
          iVar1 = param_5->m_8;
          param_5->m_8 = iVar1 + 1;
          pUVar3 = (Unk_main_flow_001CA364_A2 *)(param_5->m_pad0 + iVar1 * 0x18);
          sub_main_001CD888((Unk_main_flow_001CA364_A1 *)pUVar3,0,param_5);
          sub_main_001CD77C((int)pUVar3,uVar2,param_5);
          sub_main_001CB168((Unk_main_flow_001CA364_A1 *)(param_4 + 0x1c),
                            (Unk_main_flow_001CA364_A1 *)0x0,pUVar3,
                            (Unk_main_flow_001CA364_A2 *)(param_4 + 4),param_5);
          param_5->m_8 = param_5->m_8 + -1;
        }
        *(uint *)(param_4 + 0x38) = uVar2;
      }
      sub_main_001CD5B0((Unk_main_flow_001CA364_A1 *)(param_5->m_pad0 + iVar6 * 0x18),param_3,
                        *(uint *)(param_4 + 0x34),param_5);
      sub_main_001CD1EC((int)pUVar7,(Unk_main_flow_001CCD9C_A1 *)(param_5->m_pad0 + iVar6 * 0x18),
                        (Unk_main_flow_001CA364_A5 *)(param_4 + 0x1c),param_5);
      sub_main_001CD5B0((Unk_main_flow_001CA364_A1 *)param_1,pUVar7,uVar2 - *(int *)(param_4 + 0x34)
                        ,param_5);
      ((Unk_main_flow_001CA364_A5 *)param_1)->m_10 = 0;
      sub_main_001CD1EC((int)pUVar7,(Unk_main_flow_001CCD9C_A1 *)(param_4 + 4),
                        (Unk_main_flow_001CA364_A5 *)param_1,param_5);
      sub_main_001CDCC8((Unk_main_flow_001CAA98_A0 *)param_2,param_3,(int)pUVar7,param_5);
      ((Unk_main_flow_001CA364_A2 *)param_2)->m_10 = 0;
      iVar1 = 0;
      while ((iVar4 = sub_main_001CDC60((Unk_main_flow_001CA364_A2 *)param_2,
                                        (Unk_main_flow_001CA364_A2 *)(param_4 + 4),param_5),
             -1 < iVar4 && (param_5->m_148 == (void *)0x0))) {
        if (2 < iVar1) {
          pvVar5 = (void *)0x2725;
          param_5->m_148 = (void *)0x2725;
          goto LAB_001cba94;
        }
        sub_main_001CDCC8((Unk_main_flow_001CAA98_A0 *)param_2,(Unk_main_flow_001CA364_A2 *)param_2,
                          param_4 + 4,param_5);
        sub_main_001CAB44(param_1,0,1,param_5);
        iVar1 = iVar1 + 1;
      }
      if ((((Unk_main_flow_001CA364_A2 *)param_2)->m_8 == 0) ||
         ((((Unk_main_flow_001CA364_A2 *)param_2)->m_8 == 1 &&
          (*(int *)((Unk_main_flow_001CA364_A2 *)param_2)->m_4 == 0)))) {
        uVar2 = 0;
      }
      else {
        uVar2 = param_3->m_10;
      }
      ((Unk_main_flow_001CA364_A2 *)param_2)->m_10 = uVar2;
      ((Unk_main_flow_001CA364_A5 *)param_1)->m_10 = param_3->m_10 ^ *(uint *)(param_4 + 0x14);
      pvVar5 = param_5->m_148;
LAB_001cba94:
      param_5->m_8 = iVar6;
      return (int)pvVar5;
    }
    sub_main_001CD888((Unk_main_flow_001CA364_A1 *)param_1,0,param_5);
    sub_main_001CB034(param_2,param_3,param_5);
    pvVar5 = param_5->m_148;
    param_5->m_8 = iVar6;
  }
  return (int)pvVar5;
}

