//@flags: O2
//! 0x00113E04 sub_main_00113E04
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE410.h"
#include "Unk_main_vtable_005DFE5C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011A03C(undefined4 *param_1,int param_2,undefined4 param_3);
extern "C" void sub_main_00120608(...);
extern "C" void sub_main_00139C5C(int param_1,uint param_2);
extern "C" Unk_main_vtable_005DE410 * sub_main_0013FA78(...);
extern "C" undefined4 * sub_main_0014E424(...);
extern int data_005DFCFC;
extern "C" void sub_main_00113E04(Unk_main_vtable_005DFE5C *param_1,undefined4 param_2,undefined4 param_3, Unk_main_vtable_005E1930 *param_4)
{
  ushort uVar1;
  Unk_main_vtable_005DE410 *pUVar2;
  undefined4 *puVar3;
  int iVar4;
  Unk_main_vtable_005E1930 *pUVar5;
  uint uVar6;
  Unk_main_vtable_005E1930 *pUStack_18;
  
  if (*(int *)param_1->m_4 == 0) {
    return;
  }
  if (param_1->m_20 == 0) {
    pUStack_18 = param_4;
    pUVar2 = (Unk_main_vtable_005DE410 *)sub_main_0013FA78(0x48,*(int *)param_1->m_4,1);
    uVar6 = 0;
    if (pUVar2 != (Unk_main_vtable_005DE410 *)0x0) {
      pUVar5 = *(Unk_main_vtable_005E1930 **)param_1->m_4;
      uVar6 = param_1[0xf].m_24;
      puVar3 = sub_main_0014E424(pUVar2,pUVar5,(Unk_main_vtable_005DDC08 *)0x2000,1);
      *(int * *)puVar3 = &data_005DFCFC;
      ((Unk_main_vtable_005E1930 * *)puVar3)[10] = pUVar5;
      *(undefined1 *)(puVar3 + 0xb) = 0;
      puVar3[0xc] = 0;
      iVar4 = sub_main_0011A03C(puVar3 + 0xd,uVar6,(param_1->m_34));
      uVar6 = iVar4 - 0x34;
    }
    param_1->m_20 = uVar6;
    if (uVar6 != 0) {
      sub_main_00139C5C(uVar6,*(undefined1 *)((int)&param_1[0xf].m_1c + 1));
      return;
    }
    pUStack_18 = (Unk_main_vtable_005E1930 *)0xe7e3ffff;
    sub_main_00120608(param_1,&pUStack_18);
  }
  return;
}

