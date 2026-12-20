//@flags: fpreg
//! 0x004CBBD8 sub_main_004CBBD8
#include "types.h"
#include "Unk_main_vtable_005DDA9C.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004CBBD8 sub_main_004CBBD8
extern "C" void sub_main_004CBBD8(Unk_main_vtable_005DDA9C *param_1,undefined4 *param_2)
{
  u32 *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  pUVar1 = (u32 *)param_1->vf21();
  uVar2 = pUVar1[0x6b];
  uVar3 = pUVar1[0x6c];
  uVar4 = pUVar1[0x6d];
  uVar5 = pUVar1[0x6e];
  uVar8 = pUVar1[0x71];
  uVar6 = pUVar1[0x6f];
  uVar7 = pUVar1[0x70];
  uVar8 = pUVar1[0x71];
  *param_2 = pUVar1[0x6a];
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[4] = uVar5;
  param_2[5] = uVar6;
  param_2[6] = uVar7;
  param_2[7] = uVar8;
  uVar2 = pUVar1[0x73];
  uVar3 = pUVar1[0x74];
  uVar4 = pUVar1[0x75];
  uVar5 = pUVar1[0x76];
  uVar6 = pUVar1[0x77];
  uVar7 = pUVar1[0x78];
  uVar8 = pUVar1[0x79];
  param_2[8] = pUVar1[0x72];
  param_2[9] = uVar2;
  param_2[10] = uVar3;
  param_2[0xb] = uVar4;
  param_2[0xc] = uVar5;
  param_2[0xd] = uVar6;
  param_2[0xe] = uVar7;
  param_2[0xf] = uVar8;
  return;
}

