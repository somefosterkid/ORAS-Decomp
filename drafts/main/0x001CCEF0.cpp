//! 0x001CCEF0 sub_main_001CCEF0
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
extern "C" int sub_main_001CAA98(Unk_main_flow_001CAA98_A0 *, int param_2, int param_3, Unk_main_flow_001CA364_A5 *);
extern "C" undefined4 sub_main_001CB034(Unk_main_flow_001CA364_A1 *, Unk_main_flow_001CA364_A2 *, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CB168(Unk_main_flow_001CA364_A1 *param_1,int param_2,Unk_main_flow_001CA364_A2 *,Unk_main_flow_001CA364_A2 *,Unk_main_flow_001CA364_A5 *);
extern "C" void sub_main_001CC10C(Unk_main_flow_001CA364_A1 *, Unk_main_flow_001CA364_A5 *, Unk_main_flow_001CA364_A2 *, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CD1EC(int param_1, int param_2, Unk_main_flow_001CA364_A5 *, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CD888(Unk_main_flow_001CA364_A1 *, int param_2, Unk_main_flow_001CA364_A5 *);
extern "C" void sub_main_001CDA18(Unk_main_flow_001CAA98_A0 *, Unk_main_flow_001CA364_A2 *, int param_3, Unk_main_flow_001CA364_A5 *);
extern "C" int sub_main_001CCEF0(Unk_main_flow_001CA364_A1 *param_1,Unk_main_flow_001CA364_A2 *param_2, Unk_main_flow_001CA364_A2 *param_3,Unk_main_flow_001CA364_A5 *param_4)
{
  Unk_main_flow_001CA364_A5 *pUVar1;
  Unk_main_flow_001CA364_A5 *pUVar2;
  void *pvVar3;
  int iVar4;
  Unk_main_flow_001CA364_A5 *pUVar5;
  Unk_main_flow_001CA364_A5 *pUVar6;
  Unk_main_flow_001CA364_A5 *pUVar7;
  Unk_main_flow_001CA364_A5 *pUVar8;
  Unk_main_flow_001CA364_A5 *pUVar9;
  int iVar10;
  
  pvVar3 = param_4->m_148;
  if (pvVar3 == (void *)0x0) {
    iVar4 = param_4->m_8;
    param_4->m_8 = iVar4 + 6;
    sub_main_001CD888((Unk_main_flow_001CA364_A1 *)(param_4->m_pad1 + iVar4 * 0x18 + 0x28),0,param_4
                     );
    sub_main_001CD888((Unk_main_flow_001CA364_A1 *)(param_4->m_pad1 + iVar4 * 0x18 + 0x40),1,param_4
                     );
    sub_main_001CB034((Unk_main_flow_001CA364_A1 *)(param_4->m_pad0 + iVar4 * 0x18),param_2,param_4)
    ;
    sub_main_001CB034((Unk_main_flow_001CA364_A1 *)(param_4->m_pad1 + iVar4 * 0x18 + 0x10),param_3,
                      param_4);
    iVar10 = 1;
    pUVar1 = (Unk_main_flow_001CA364_A5 *)(param_4->m_pad1 + iVar4 * 0x18 + 0x10);
    pUVar2 = (Unk_main_flow_001CA364_A5 *)(param_4->m_pad1 + iVar4 * 0x18 + 0x40);
    pUVar5 = (Unk_main_flow_001CA364_A5 *)(param_4->m_pad0 + iVar4 * 0x18);
    pUVar8 = (Unk_main_flow_001CA364_A5 *)(param_4->m_pad1 + iVar4 * 0x18 + 0x58);
    pUVar9 = (Unk_main_flow_001CA364_A5 *)(param_4->m_pad1 + iVar4 * 0x18 + 0x28);
    while ((pUVar7 = pUVar5, pUVar6 = pUVar2, pUVar5 = pUVar1, pUVar5->m_8 != 0 &&
           (((pUVar5->m_8 != 1 || (*(int *)pUVar5->m_4 != 0)) && (param_4->m_148 == (void *)0x0)))))
    {
      sub_main_001CB168((Unk_main_flow_001CA364_A1 *)(param_4->m_pad1 + iVar4 * 0x18 + 0x70),
                        (int)((Unk_main_flow_001CA364_A1 *)pUVar8),(Unk_main_flow_001CA364_A2 *)pUVar7,
                        (Unk_main_flow_001CA364_A2 *)pUVar5,param_4);
      sub_main_001CD1EC((int)pUVar7,
                        (int)((Unk_main_flow_001CCD9C_A1 *)(param_4->m_pad1 + iVar4 * 0x18 + 0x70)),pUVar9,
                        param_4);
      sub_main_001CAA98((Unk_main_flow_001CAA98_A0 *)pUVar7,(int)pUVar7,(int)pUVar6,param_4);
      iVar10 = -iVar10;
      pUVar1 = pUVar8;
      pUVar2 = pUVar9;
      pUVar8 = pUVar6;
      pUVar9 = pUVar7;
    }
    if (iVar10 < 0) {
      sub_main_001CDA18((Unk_main_flow_001CAA98_A0 *)pUVar6,param_3,(int)pUVar6,param_4);
    }
    if ((pUVar7->m_8 == 1) && (*(int *)pUVar7->m_4 == 1)) {
      sub_main_001CC10C(param_1,pUVar6,param_3,param_4);
    }
    else {
      param_4->m_148 = (void *)0x2718;
    }
    pvVar3 = param_4->m_148;
    param_4->m_8 = param_4->m_8 + -6;
  }
  return (int)pvVar3;
}

