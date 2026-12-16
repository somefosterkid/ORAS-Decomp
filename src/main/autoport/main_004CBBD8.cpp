//@flags: fpreg
//! 0x004CBBD8 sub_main_004CBBD8
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004CBBD8 sub_main_004CBBD8
extern "C" void sub_main_004CBBD8(Unk_DllField_vtable_00107604 *param_1,undefined4 *param_2)
{
  Unk_DllField_Base *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  pUVar1 = param_1->vf21();
  uVar2 = *(undefined4 *)(pUVar1->m_unk98 + 0x114);
  uVar3 = *(undefined4 *)(pUVar1->m_unk98 + 0x118);
  uVar4 = *(undefined4 *)(pUVar1->m_unk98 + 0x11c);
  uVar5 = *(undefined4 *)(pUVar1->m_unk98 + 0x120);
  uVar8 = *(undefined4 *)(pUVar1->m_unk98 + 300);
  uVar6 = *(undefined4 *)(pUVar1->m_unk98 + 0x124);
  uVar7 = *(undefined4 *)(pUVar1->m_unk98 + 0x128);
  uVar8 = *(undefined4 *)(pUVar1->m_unk98 + 300);
  *param_2 = *(undefined4 *)(pUVar1->m_unk98 + 0x110);
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[4] = uVar5;
  param_2[5] = uVar6;
  param_2[6] = uVar7;
  param_2[7] = uVar8;
  uVar2 = *(undefined4 *)(pUVar1->m_unk98 + 0x134);
  uVar3 = *(undefined4 *)(pUVar1->m_unk98 + 0x138);
  uVar4 = *(undefined4 *)(pUVar1->m_unk98 + 0x13c);
  uVar5 = *(undefined4 *)(pUVar1->m_unk98 + 0x140);
  uVar6 = *(undefined4 *)(pUVar1->m_unk98 + 0x144);
  uVar7 = *(undefined4 *)(pUVar1->m_unk98 + 0x148);
  uVar8 = *(undefined4 *)(pUVar1->m_unk98 + 0x14c);
  param_2[8] = *(undefined4 *)(pUVar1->m_unk98 + 0x130);
  param_2[9] = uVar2;
  param_2[10] = uVar3;
  param_2[0xb] = uVar4;
  param_2[0xc] = uVar5;
  param_2[0xd] = uVar6;
  param_2[0xe] = uVar7;
  param_2[0xf] = uVar8;
  return;
}

