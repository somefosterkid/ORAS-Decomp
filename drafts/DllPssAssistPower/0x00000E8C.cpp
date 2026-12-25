//! DllPssAssistPower:0x00000E8C sub_DllPssAssistPower_00000E8C
#include "types.h"
#include "Unk_main_vtable_005DCC40.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllPssAssistPower_00000180(...);
extern "C" int sub_DllPssAssistPower_000002E0(...);
extern "C" undefined4 sub_DllPssAssistPower_00000410(...);
extern "C" int sub_DllPssAssistPower_00000418(...);
extern "C" undefined4 sub_DllPssAssistPower_00000420(...);
extern "C" uint sub_DllPssAssistPower_00000428(...);
extern "C" int sub_DllPssAssistPower_00000430(...);
extern "C" uint sub_DllPssAssistPower_00000438(...);
extern "C" int sub_DllPssAssistPower_00000440(...);
extern "C" void sub_DllPssAssistPower_00001A24(...);
extern "C" void sub_DllPssAssistPower_00000E8C(u8 *param_1,byte param_2)
{
  undefined4 uVar1;
  uint uVar2;
  Unk_main_vtable_005DCC40 *pUVar3;
  uint uVar4;
  
  uVar4 = (uint)param_2;
  *(byte *)(param_1 + 0x34) = param_2;
  pUVar3 = *(Unk_main_vtable_005DCC40 **)(param_1 + 0xc);
  sub_DllPssAssistPower_000002E0(pUVar3->m_5c,1,0x6b);
  pUVar3[1].m_unk14[0x1e] = param_2;
  uVar1 = sub_DllPssAssistPower_00000410(uVar4);
  sub_DllPssAssistPower_00000418(pUVar3,1,0x30,uVar1);
  uVar1 = sub_DllPssAssistPower_00000420(uVar4);
  sub_DllPssAssistPower_00000418(pUVar3,1,0x3a,uVar1);
  sub_DllPssAssistPower_00001A24((int)pUVar3,1);
  sub_DllPssAssistPower_00000180(pUVar3,uVar4);
  uVar4 = sub_DllPssAssistPower_00000428(uVar4);
  if (uVar4 == 0) {
    sub_DllPssAssistPower_000002E0(pUVar3->m_5c,1,0x3e,0);
    sub_DllPssAssistPower_000002E0(pUVar3->m_5c,1,0xe8,0);
    sub_DllPssAssistPower_000002E0(pUVar3->m_5c,1,0x45,0);
    sub_DllPssAssistPower_000002E0(pUVar3->m_5c,1,0x39,0);
  }
  else {
    sub_DllPssAssistPower_000002E0(pUVar3->m_5c,1,0x3e);
    sub_DllPssAssistPower_000002E0(pUVar3->m_5c,1,0xe8);
  }
  sub_DllPssAssistPower_00000430(pUVar3->m_5c,1,0xf0,0xc,uVar4,2,0,1,1);
  uVar2 = sub_DllPssAssistPower_00000438(*(undefined4 *)(pUVar3[1].m_unk14 + 4));
  if (uVar2 < uVar4) {
    sub_DllPssAssistPower_00000440(pUVar3->m_5c,1,0x50,1,1);
    sub_DllPssAssistPower_000002E0(pUVar3->m_5c,1,0x39,0);
    return;
  }
  sub_DllPssAssistPower_00000440(pUVar3->m_5c,1,0x4d,1,1);
  sub_DllPssAssistPower_000002E0(pUVar3->m_5c,1,0x39);
  return;
}

