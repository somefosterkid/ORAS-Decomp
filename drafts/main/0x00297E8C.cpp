//! 0x00297E8C sub_main_00297E8C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_001797E4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" int _ZN12Unk_main_Buf6WriteAEPKv(...);
extern "C" int _ZN12Unk_main_Buf6WriteBEPKv(...);
extern "C" int _ZN12Unk_main_Buf6WriteCEPKv(...);
extern "C" Unk_main_vtable_005D66D0 * sub_main_00297E8C(Unk_main_vtable_005D66D0 *param_1,Unk_main_vtable_005D66D0 *param_2, undefined4 param_3,int param_4)
{
  Unk_main_vtable_005D66D0 *xo_r0;
  undefined4 xo_r2;
  undefined4 xo_r2_00;
  undefined4 xo_r2_01;
  undefined4 xo_r2_02;
  undefined4 xo_r2_03;
  undefined4 xo_r2_04;
  int xo_r3;
  int xo_r3_00;
  undefined4 xo_r3_01;
  int xo_r3_02;
  int xo_r3_03;
  undefined4 xo_r3_04;
  Unk_main_vtable_005DAC48 *pUVar1;
  Unk_main_vtable_005DA7C0 *pUVar2;
  Unk_main_vtable_005DAC48 *pUVar3;
  Unk_main_vtable_005DA7C0 *pUVar4;
  int iStack_18;
  
  iStack_18 = param_4;
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_8,8);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_10,4);
  _ZN12Unk_main_Buf6WriteAEPKv(param_1,(Unk_main_vtable_005DA7C0 *)&param_2->m_14);
  _ZN12Unk_main_Buf6WriteBEPKv(param_1,(int)&param_2->m_1c,xo_r2,xo_r3);
  _ZN12Unk_main_Buf6WriteBEPKv(param_1,(int)&param_2->m_30,xo_r2_00,xo_r3_00);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_44,2);
  _ZN12Unk_main_Buf6WriteCEPKv(param_1,(int)&param_2->m_48,xo_r2_01,xo_r3_01);
  iStack_18 = (int)param_2->m_6c - (int)param_2->m_68 >> 3;
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&iStack_18,4);
  pUVar3 = param_2->m_6c;
  for (pUVar1 = param_2->m_68; pUVar1 != pUVar3; pUVar1 = (Unk_main_vtable_005DAC48 *)&pUVar1->m_8)
  {
    _ZN12Unk_main_Buf6WriteAEPKv(param_1,(Unk_main_vtable_005DA7C0 *)pUVar1);
  }
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_78,8);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_80,4);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_84,2);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)((int)&param_2->m_84 + 2),1);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_8c,4);
  _ZN12Unk_main_Buf6WriteAEPKv(param_1,(Unk_main_vtable_005DA7C0 *)&param_2->m_90);
  _ZN12Unk_main_Buf6WriteBEPKv(param_1,(int)&param_2->m_98,xo_r2_02,xo_r3_02);
  _ZN12Unk_main_Buf6WriteBEPKv(param_1,(int)&param_2->m_ac,xo_r2_03,xo_r3_03);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_c0,2);
  _ZN12Unk_main_Buf6WriteCEPKv(param_1,(int)&param_2->m_c4,xo_r2_04,xo_r3_04);
  iStack_18 = (int)((int)param_2->m_e8 - param_2->m_e4) >> 3;
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&iStack_18,4);
  pUVar4 = (Unk_main_vtable_005DA7C0 *)(param_2->m_e8);
  for (pUVar2 = (Unk_main_vtable_005DA7C0 *)param_2->m_e4; pUVar2 != pUVar4;
      pUVar2 = (Unk_main_vtable_005DA7C0 *)pUVar2->unk_8) {
    _ZN12Unk_main_Buf6WriteAEPKv(param_1,pUVar2);
  }
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_f0,4);
  _ZN12Unk_main_Buf5WriteEPKvj((Unk_sub_001797E4_Arg0 *)param_1,(uint)&param_2->m_f4,2);
  _ZN12Unk_main_Buf5WriteEPKvj
            ((Unk_sub_001797E4_Arg0 *)param_1,(uint)((int)&param_2->m_f4 + 2),1,iStack_18);
  return xo_r0;
}

