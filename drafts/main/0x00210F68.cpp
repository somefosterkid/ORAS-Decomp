//! 0x00210F68 sub_main_00210F68
#include "types.h"
#include "main/Unk_main_flow_001736B4_A0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAD6C.h"
#include "main/Unk_sub_00257FD4_Arg0.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN14Unk_main_Guard7ReleaseEv(...);
extern "C" undefined4 * _ZN14Unk_main_GuardC1EPh(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_00257FD4(Unk_sub_00257FD4_Arg0 *);
extern "C" int sub_main_002A6610(void);
extern "C" void sub_main_002B1DA8(...);
extern int data_005DAA58;
extern "C" void sub_main_00210F68(Unk_main_vtable_005DAC48 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  Unk_sub_00257FD4_Arg0 *a0;
  int iVar3;
  Unk_main_vtable_005DAD6C *pUVar4;
  int *piVar5;
  uint uVar6;
  int *xo_r2;
  uint *puVar7;
  bool bVar8;
  bool bVar9;
  byte abStack_28 [4];
  byte abStack_1c [4];
  
  iVar1 = sub_main_002A6610();
  _ZN14Unk_main_GuardC1EPh((Unk_main_vtable_005DAC48 *)abStack_28,iVar1);
  _ZN14Unk_main_GuardC1EPh((Unk_main_vtable_005DAC48 *)abStack_1c,(int)&param_1->m_2c);
  uVar2 = sub_main_00171F48();
  iVar1 = sub_main_001712AC(&data_0066AB78,0xd,uVar2);
  a0 = (Unk_sub_00257FD4_Arg0 *)0x0;
  if (iVar1 != 0) {
    a0 = *(Unk_sub_00257FD4_Arg0 **)(iVar1 + 0xc);
  }
  if (iVar1 == 0 || a0 == (Unk_sub_00257FD4_Arg0 *)0x0) {
    abStack_1c = (byte  [4])&data_005DAA58;
    _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)abStack_1c);
  }
  else {
    sub_main_00257FD4(a0);
    abStack_1c = (byte  [4])&data_005DAA58;
    _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)abStack_1c);
    abStack_28 = (byte  [4])&data_005DAA58;
    _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)abStack_28);
    uVar2 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(&data_0066AB78,3,uVar2);
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 0xc);
    }
    if (iVar3 != 0 && iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    else {
      iVar1 = 0;
    }
    _ZN14Unk_main_GuardC1EPh((Unk_main_vtable_005DAC48 *)abStack_28,iVar1 + 0x58);
    if (param_1->m_5c != (void *)0x0) {
      uVar2 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(&data_0066AB78,3,uVar2);
      bVar8 = iVar3 != 0;
      iVar1 = 0;
      if (bVar8) {
        iVar1 = *(int *)(iVar3 + 0xc);
      }
      bVar9 = iVar1 != 0;
      if (bVar8 && bVar9) {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
      if ((bVar8 && bVar9) && iVar1 != 0) {
        uVar2 = sub_main_00171F48();
        iVar3 = sub_main_001712AC(&data_0066AB78,3,uVar2);
        iVar1 = 0;
        if (iVar3 != 0) {
          iVar1 = *(int *)(iVar3 + 0xc);
        }
        if (iVar3 != 0 && iVar1 != 0) {
          pUVar4 = *(Unk_main_vtable_005DAD6C **)(iVar1 + 0xc);
        }
        else {
          pUVar4 = (Unk_main_vtable_005DAD6C *)0x0;
        }
        sub_main_002B1DA8(pUVar4,param_1->m_5c,xo_r2);
        piVar5 = param_1->m_5c;
        puVar7 = (uint *)(piVar5 + 1);
        do {
          uVar6 = *puVar7 - 1;
          bVar8 = (bool)((void)(puVar7), 1);
        } while (!bVar8);
        *puVar7 = uVar6;
        bVar8 = uVar6 == 0;
        if (bVar8) {
          uVar6 = (uint)*(byte *)(piVar5 + 2);
        }
        if (bVar8 && uVar6 == 0) {
          *(undefined1 *)(piVar5 + 2) = 1;
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        param_1->m_5c = (void *)0x0;
      }
    }
  }
  abStack_28 = (byte  [4])&data_005DAA58;
  _ZN14Unk_main_Guard7ReleaseEv((Unk_main_flow_001736B4_A0 *)abStack_28);
  return;
}

