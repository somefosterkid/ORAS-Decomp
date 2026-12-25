//@flags: fpreg
//! DllGameSync:0x00002DF0 sub_DllGameSync_00002DF0
#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000044F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_000001B0(...);
extern "C" int sub_DllGameSync_00000238(...);
extern "C" undefined4 sub_DllGameSync_00000398(...);
extern "C" int sub_DllGameSync_00000468(...);
extern "C" int sub_DllGameSync_00000488(...);
extern "C" Unk_DllGameSync_vtable_000044F4_Poly * sub_DllGameSync_00000490(...);
extern "C" undefined4 sub_DllGameSync_00000498(...);
extern "C" int sub_DllGameSync_000004A0(...);
extern "C" int sub_DllGameSync_000004A8(...);
extern "C" undefined4 sub_DllGameSync_00002DF0(Unk_DllGameSync_vtable_000044F4 *param_1, uint param_2)
{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  Unk_DllGameSync_vtable_000044F4_Poly *pUVar6;
  
  uVar2 = sub_DllGameSync_00000398(0x17);
  uVar3 = sub_DllGameSync_00000398(0x16);
  sub_DllGameSync_00000488(param_1->unk_28,uVar3,uVar2,0x1a6,0x400000,0x1a9,0x1000000);
  param_1->m_54 = param_2;
  param_1->m_50 = 1;
  pvVar4 = param_1->m_dc;
  if ((*(ushort *)((int)pvVar4 + 0x1a4) & 1) == 0) {
    param_1->m_e0 = 0;
  }
  else {
    param_1->m_e0 = 1;
  }
  param_1->m_59 = param_1->m_e0;
  uVar1 = *(ushort *)((int)pvVar4 + 0x1a4);
  if ((uVar1 & 0x80) == 0) {
    *(ushort *)((int)pvVar4 + 0x1a4) = uVar1 | 0x80;
    param_1->m_c4 = 0;
    param_1->m_c8 = param_1->m_e0;
    param_1->m_59 = 0x15;
  }
  else if ((uVar1 & 2) != 0) {
    *(ushort *)((int)pvVar4 + 0x1a4) = uVar1 & 0xfffd;
    iVar5 = sub_DllGameSync_00000238();
    sub_DllGameSync_00000468(*(undefined4 *)(iVar5 + 0x58),10);
    param_1->m_c4 = 1;
    param_1->m_c8 = param_1->m_e0;
    param_1->m_59 = 0x15;
  }
  iVar5 = sub_DllGameSync_000001B0(0xe088,param_1->m_2c);
  if (iVar5 != 0) {
    pUVar6 = (Unk_DllGameSync_vtable_000044F4_Poly *)sub_DllGameSync_00000490();
  } else {
    pUVar6 = (Unk_DllGameSync_vtable_000044F4_Poly *)0x0;
  }
  param_1->m_114 = pUVar6;
  iVar5 = sub_DllGameSync_00000238();
  iVar5 = **(int **)(iVar5 + 0x1c);
  sub_DllGameSync_00000238();
  uVar2 = sub_DllGameSync_00000498();
  sub_DllGameSync_000004A0(param_1->m_114,param_1->m_2c,param_1->m_30,uVar2,iVar5 + 0x129a0,1,0);
  sub_DllGameSync_000004A8(0x1005b);
  return 1;
}

