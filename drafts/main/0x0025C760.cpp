//! 0x0025C760 sub_main_0025C760
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" int sub_main_00133948(byte *, int);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_00178848(uint *);
extern "C" int sub_main_0017F058(Unk_main_vtable_005D66D0 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00240B78(...);
extern "C" void sub_main_0025C108(...);
extern int data_0025C830;
extern int data_005D64E0;
extern "C" void sub_main_0025C760(Unk_main_vtable_005D66D0 *param_1,Unk_main_vtable_005DAC48 *param_2, Unk_main_vtable_005D66D0 *param_3,Unk_main_vtable_005DAC48 *param_4)
{
  int iVar1;
  undefined4 *xo_r0;
  Unk_main_vtable_005DAC48 *xo_r3;
  Unk_main_vtable_005DAC48 *pUVar2;
  uint uStack_20;
  uint uStack_1c;
  
  iVar1 = sub_main_0017F058(param_1,param_2,param_3);
  iVar1 = sub_main_00171FCC(*(int *)(iVar1 + 0x10),param_1->m_d0);
  if ((iVar1 != 0) && (*(char *)&param_1->m_80 == '\x01')) {
    sub_main_00133948((byte *)param_1,2);
    _Z12sub_00184910j(0x10);
    pUVar2 = xo_r3;
    if (xo_r0 != (undefined4 *)0x0) {
      pUVar2 = (Unk_main_vtable_005DAC48 *)&data_0025C830;
      *(int * *)xo_r0 = &data_005D64E0;
      xo_r0[1] = sub_main_0025C108;
      xo_r0[2] = 0;
      ((int * *)xo_r0)[3] = &data_0025C830;
    }
    sub_main_00240B78(param_1,(Unk_main_vtable_005DAC48 *)&param_1->m_70,xo_r0,pUVar2);
    return;
  }
  sub_main_00178848(&uStack_20);
  param_1->m_40 = uStack_20;
  param_1->m_44 = uStack_1c;
  param_1->m_50 = (float)sub_main_0025C108;
  param_1->m_54 = 0.0;
  param_1->m_58 = (uint)&data_0025C830;
  return;
}

