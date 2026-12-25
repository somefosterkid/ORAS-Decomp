//! 0x0025833C sub_main_0025833C
#include "types.h"
#include "main/Unk_163EB4.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" uint * sub_main_00173464(...);
extern "C" void sub_main_0021569C(...);
extern "C" undefined4 sub_main_00251238(...);
extern "C" void sub_main_00251330(...);
extern "C" undefined4 sub_main_004AF24C(...);
extern "C" void sub_main_0025833C(u8 *param_1,u8 *param_2)
{
  short sVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  Unk_main_vtable_005DAC48 *pUVar6;
  Unk_163EB4 UStack_48;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 auStack_30 [3];
  
  sVar1 = *(short *)(param_2 + 0x32);
  if (sVar1 == *(short *)(param_1 + 0x32)) {
    sub_main_00251238(*(Unk_main_vtable_005DAC48 **)(param_2 + 0x14),param_2);
    auStack_30[0] = 0x60001;
    puVar2 = (uint *)sub_main_00173464(&uStack_3c,auStack_30);
    UStack_48.m_0 = *puVar2;
    UStack_48.m_4 = puVar2[1];
    UStack_48.m_8 = puVar2[2];
    sub_main_00163EB4((Unk_163EB4 *)(param_2 + 0x40),&UStack_48);
    return;
  }
  if (sVar1 == *(short *)(param_1 + 0x34)) {
    iVar4 = *(int *)(param_2 + 0x34);
    pUVar6 = *(Unk_main_vtable_005DAC48 **)(param_2 + 0x14);
    iVar3 = *(int *)(iVar4 + 8);
    iVar5 = *(int *)(iVar4 + 0xc);
    if ((uint)(*(int *)(iVar3 + 0x10) - iVar5) < 8) {
      uStack_38 = 0;
      *(undefined1 *)(iVar4 + 4) = 1;
      uStack_34 = uStack_38;
    
    sub_main_0021569C(pUVar6,&uStack_38);
    sub_main_004AF24C(param_2);
    uStack_3c = 0x60001;
    puVar2 = (uint *)sub_main_00173464(auStack_30,&uStack_3c);
    UStack_48.m_0 = *puVar2;
    UStack_48.m_4 = puVar2[1];
    UStack_48.m_8 = puVar2[2];
    sub_main_00163EB4((Unk_163EB4 *)(param_2 + 0x40),&UStack_48);
    return;
  } else {
      puVar2 = (uint *)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0xc) + iVar5);
      uStack_38 = *puVar2;
      uStack_34 = puVar2[1];
      *(int *)(iVar4 + 0xc) = iVar5 + 8;
    
    sub_main_0021569C(pUVar6,&uStack_38);
    sub_main_004AF24C(param_2);
    uStack_3c = 0x60001;
    puVar2 = (uint *)sub_main_00173464(auStack_30,&uStack_3c);
    UStack_48.m_0 = *puVar2;
    UStack_48.m_4 = puVar2[1];
    UStack_48.m_8 = puVar2[2];
    sub_main_00163EB4((Unk_163EB4 *)(param_2 + 0x40),&UStack_48);
    return;
  }}
  if (sVar1 == *(short *)(param_1 + 0x36)) {
    sub_main_00251330(*(undefined4 *)(param_2 + 0x14),param_2);
    auStack_30[0] = 0x60001;
    puVar2 = (uint *)sub_main_00173464(&uStack_3c,auStack_30);
    UStack_48.m_0 = *puVar2;
    UStack_48.m_4 = puVar2[1];
    UStack_48.m_8 = puVar2[2];
    sub_main_00163EB4((Unk_163EB4 *)(param_2 + 0x40),&UStack_48);
    return;
  }
  auStack_30[0] = 0x80060007;
  puVar2 = (uint *)sub_main_00173464(&uStack_3c,auStack_30);
  UStack_48.m_0 = *puVar2;
  UStack_48.m_4 = puVar2[1];
  UStack_48.m_8 = puVar2[2];
  sub_main_00163EB4((Unk_163EB4 *)(param_2 + 0x40),&UStack_48);
  return;
}

