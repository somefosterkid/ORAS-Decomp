//! 0x0025E86C sub_main_0025E86C
#include "types.h"
#include "main/Unk_main_flow_001E1C7C_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D71F4.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int param_2);
extern "C" ushort sub_main_0024127C(int *param_1);
extern "C" void sub_main_0025D8DC(int param_1);
extern "C" void sub_main_0029F56C(Unk_main_vtable_005D71F4 *, undefined4 param_2);
extern "C" Unk_main_vtable_005DAC48 * sub_main_002A6A20(void);
extern int data_0025E928;
extern int data_005D66D0;
extern "C" void sub_main_0025E86C(Unk_main_vtable_005D71F4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  Unk_main_flow_001E1C7C_A0 *pUVar4;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC((int)(&data_0066AB78),4,uVar1);
  pUVar4 = *(Unk_main_flow_001E1C7C_A0 **)(iVar2 + 0x3c);
  sub_main_0024127C((int *)pUVar4);
  if (pUVar4->m_14 != 0x40) {
    sub_main_0029F56C(param_1,0x32);
    return;
  }
  {
    Unk_main_vtable_005DAC48 *pUVar3;
    pUVar3 = sub_main_002A6A20();
    if (pUVar3 != (Unk_main_vtable_005DAC48 *)0x0) {
      pUVar3 = sub_main_002A6A20();
      if (*(char *)((int)&pUVar3->m_84 + 3) != '\x03') {
        uVar1 = sub_main_00171F48();
        sub_main_001712AC((int)(&data_0066AB78),4,uVar1);
      }
    }
  }
  {
    undefined *puStack_20[4];
    *(code * *)((u8 *)puStack_20 + 4) = (code *)(sub_main_0025D8DC);
    *(undefined4 *)((u8 *)puStack_20 + 8) = 0;
    puStack_20[3] = (undefined *)(&data_0025E928);
    puStack_20[0] = (undefined *)(&data_005D66D0);
    sub_main_00178FC0((Unk_main_vtable_005D66D0 *)param_1,(int)&puStack_20[0]);
  }
  return;
}

