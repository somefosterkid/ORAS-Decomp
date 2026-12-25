//! 0x002A936C sub_main_002A936C
#include "types.h"
#include "main/Unk_163EB4.h"
#include "main/Unk_main_flow_001736B4_A0.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DA780.h"
#include "Unk_main_vtable_005DAA10.h"
#include "Unk_main_vtable_005DAC48.h"
#include "main/Unk_sub_0017660C_Arg0.h"
#include "main/Unk_sub_0017660C_Arg1.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN14Unk_main_Guard7ReleaseEv(...);
extern "C" undefined4 * _ZN14Unk_main_GuardC1EPh(...);
extern "C" void sub_main_00163EB4(Unk_163EB4 *, Unk_163EB4 *);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00173464(...);
extern "C" bool sub_main_0017660C(Unk_sub_0017660C_Arg0 *, Unk_sub_0017660C_Arg1 *);
extern int data_005DAA58;
extern int data_0060EF78;
extern "C" void sub_main_002A936C(Unk_main_vtable_005DAA10 *param_1,int param_2,Unk_main_vtable_005D79E8 *param_3)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *xo_r0;
  uint ua_r5;
  bool bVar4;
  bool bVar5;
  Unk_sub_0017660C_Arg1 aUStack_40 [8];
  Unk_163EB4 UStack_38;
  undefined4 auStack_2c [3];
  undefined4 uStack_20;
  byte abStack_1c [4];
  
  bVar4 = (Unk_main_vtable_005D79E8 *)param_1->m_bec == param_3;
  if (bVar4) {
    ua_r5 = param_1->m_bf0;
  }
  bVar5 = bVar4 && ua_r5 == param_2;
  if (bVar4 && ua_r5 == param_2) {
    bVar5 = (Unk_main_vtable_005DA780 *)param_1->m_bf4 == param_1->m_20;
  }
  if (!bVar5) {
    param_1->m_be4 = 0;
  }
  param_1->m_bec = (uint)param_3;
  param_1->m_bf0 = param_2;
  param_1->m_bf4 = (uint)param_1->m_20;
  if (param_3 == (Unk_main_vtable_005D79E8 *)param_2) {
    param_1->m_be4 = 0;
  }
  else {
    uVar1 = param_1->m_be4 + 1;
    param_1->m_be4 = uVar1;
    if (data_0060EF78 <= uVar1) {
      uVar2 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(&data_0066AB78,4,uVar2);
      uStack_20 = 0x80060014;
      sub_main_00173464(auStack_2c,&uStack_20);
      UStack_38.m_0 = *xo_r0;
      UStack_38.m_4 = xo_r0[1];
      iVar3 = *(int *)(iVar3 + 0x54);
      UStack_38.m_8 = xo_r0[2];
      if (iVar3 != 0) {
        _ZN14Unk_main_GuardC1EPh((Unk_main_vtable_005DAC48 *)abStack_1c,iVar3 + 4);
        aUStack_40[0].m_0 = 1;
        bVar4 = sub_main_0017660C((Unk_sub_0017660C_Arg0 *)(iVar3 + 0x34),aUStack_40);
        if (bVar4) {
          sub_main_00163EB4((Unk_163EB4 *)(iVar3 + 0x34),&UStack_38);
        }
        abStack_1c = (byte  [4])&data_005DAA58;
        _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)abStack_1c);
      }
    }
  }
  return;
}

