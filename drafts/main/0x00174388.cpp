//! 0x00174388 sub_main_00174388
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_struct_00164D14.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_00174388(int *param_1,Unk_main_struct_00164D14 *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar4 = ((int)armintr_tls());
  { int sb0 = iVar4 + 0x80; *(undefined4 *)(sb0 + 0x0) = 0x180000;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 < iVar1) {
    iVar1 = *(int *)(sb0 + 0x8);
    iVar2 = *(int *)(sb0 + 0xC);
    iVar3 = *(int *)(sb0 + 0x10);
    uVar8 = *(undefined4 *)(sb0 + 0x14);
    iVar5 = *(int *)(sb0 + 0x18);
    iVar6 = *(int *)(sb0 + 0x1C);
    iVar7 = *(int *)(sb0 + 0x20);
    param_2->m_1c = *(uint *)(sb0 + 0x24);
    param_2->m_0 = iVar1;
    param_2->m_4 = iVar2;
    param_2->m_8 = iVar3;
    *(undefined4 *)param_2->unk_C = uVar8;
    param_2->m_10 = iVar5;
    param_2->m_14 = iVar6;
    param_2->m_18 = iVar7;
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

