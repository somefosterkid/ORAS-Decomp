//! DllRandomTrade:0x00001C10 sub_DllRandomTrade_00001C10
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllRandomTrade/Unk_DllRandomTrade_flow_00001AA4_A0.h"
#include "DllRandomTrade/Unk_DllRandomTrade_vtable_00005500.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_DllRandomTrade_vtable_00005500 * sub_DllRandomTrade_00000198(...);
extern "C" uint sub_DllRandomTrade_00000498(...);
extern "C" int sub_DllRandomTrade_000004A0(...);
extern "C" int sub_DllRandomTrade_000004A8(int, int *);
extern "C" undefined4 * sub_DllRandomTrade_000013C0(...);
extern "C" void sub_DllRandomTrade_00001C10(Unk_DllRandomTrade_flow_00001AA4_A0 *param_1,undefined4 param_2, Unk_main_vtable_005E1930 *param_3)
{
  int sk_ffffffd8;
  Unk_DllRandomTrade_vtable_00005500 *iVar1; Unk_DllRandomTrade_vtable_00005500 *iVar1_p;
  uint uVar2;
  Unk_DllRandomTrade_vtable_00005500 *pUVar3;
  Unk_DllRandomTrade_vtable_00005500 *pUVar4;
  
  iVar1_p = sub_DllRandomTrade_00000198(0xc,param_1->m_764);
  uVar2 = 0;
  if (iVar1_p != 0) {
    uVar2 = sub_DllRandomTrade_00000498(iVar1_p,param_1->m_764);
  }
  param_1->m_76c = uVar2;
  iVar1 = sub_DllRandomTrade_00000198(0xc,param_1->m_768);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllRandomTrade_00000498(iVar1,param_1->m_768);
  }
  param_1->m_770 = uVar2;
  sub_DllRandomTrade_000004A0(param_1->m_pad4,param_1->m_764,param_1->m_768,param_1->m_76c);
  pUVar3 = (Unk_DllRandomTrade_vtable_00005500 *)sub_DllRandomTrade_00000198(0xa8,param_1->m_764);
  pUVar4 = (Unk_DllRandomTrade_vtable_00005500 *)0x0;
  if (pUVar3 != (Unk_DllRandomTrade_vtable_00005500 *)0x0) {
    pUVar4 = (Unk_DllRandomTrade_vtable_00005500 *)
             sub_DllRandomTrade_000013C0
                       (pUVar3,(Unk_DllField_vtable_00107604 *)param_1->m_pad4,
                        *(Unk_DllSparring_vtable_00019638 **)
                         (*(int *)((int)param_1->m_78c + 0x2c) + 0x14),param_1->m_798,
                        ((ulonglong)(param_1->m_34) << 32 | (ulonglong)(u32)(param_1->m_28)),param_2);
  }
  param_1->m_79c = pUVar4;
  sub_DllRandomTrade_000004A8(2,&sk_ffffffd8);
  param_1->m_75c = (uint)param_3;
  return;
}

