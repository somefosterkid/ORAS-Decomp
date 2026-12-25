//@flags: fpreg
//! 0x00322830 sub_main_00322830
#include "types.h"
#include "Unk_main_vtable_005DC0DC.h"
#include "Unk_IntrusiveListUsers.h"
#include "nw_ut_LinkIter.h"


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00322830(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1, param_2);
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0xe) = (byte)param_3 ^ 1;
  }
  uVar2 = reinterpret_cast<Unk_main_vtable_005DC0DC *>(param_1)->vf9();
  for (uVar4 = 0; uVar4 < uVar2; uVar4 = uVar4 + 1) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x28))(param_1,uVar4);
      (**(code **)(*piVar3 + 0x20))(piVar3,param_2,param_3);
  }
  if (param_4 != 0) {
    for (nw::ut::LinkIter<Unk_IntrusiveNode> it(reinterpret_cast<Unk_IntrusiveList *>(param_1 + 5)->m_head.m_next); it != nw::ut::LinkIter<Unk_IntrusiveNode>(&reinterpret_cast<Unk_IntrusiveList *>(param_1 + 5)->m_head); it = nw::ut::LinkIter<Unk_IntrusiveNode>(it.Get()->m_next)) {
      static_cast<Unk_main_00322830_Elem &>(*it.Get()).v24(param_2,param_3,param_4);
    }
  }
  return;
}

