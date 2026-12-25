//! 0x002F338C sub_main_002F338C
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
//! 0x002F338C sub_main_002F338C
extern "C" int sub_main_002F338C(int param_1,undefined4 param_2,int param_3,int param_4,int param_5, int *param_6)
{
  undefined4 param_2_c = param_2;
  s8 param_4_c = param_5;
  int iVar1;
  int param_1_t37 = param_1;
  int param_1_c = param_1_t37;
  uint uVar2;
  Unk_main_vtable_005DAE24 *pUVar3;
  Unk_main_vtable_005DAE24 *pUVar4;
  
  iVar1 = 1;
  pUVar3 = (Unk_main_vtable_005DAE24 *)(*param_6 + 0x1fU & 0xffffffe0);
  if (param_3 == 0x1406) {
    iVar1 = 4;
  }
  uVar2 = (param_5 + 8) * param_4_c * iVar1;
  pUVar4 = (Unk_main_vtable_005DAE24 *)(pUVar3->unk_4 + (uVar2 - 4));
  *param_6 = (int)(pUVar4->unk_4 + (uVar2 - 4));
  sub_main_0015EBE0(pUVar3,uVar2);
  uint a_97 = uVar2;
  sub_main_0015EBE0(pUVar4,a_97);
  *(undefined4 *)(param_1_c + *(int *)(param_1_c + 0x34) * 0x1c + 0x38) = param_2_c;
  *(int *)(param_1_c + *(int *)(param_1_c + 0x34) * 0x1c + 0x3c) = param_3;
  *(char *)(param_1_c + *(int *)(param_1_c + 0x34) * 0x1c + 0x40) = (char)param_4_c;
  *(undefined1 *)(param_1_c + *(int *)(param_1_c + 0x34) * 0x1c + 0x41) = 1;
  *(Unk_main_vtable_005DAE24 **)(param_1_c + *(int *)(param_1_c + 0x34) * 0x1c + 0x44) = pUVar3;
  *(Unk_main_vtable_005DAE24 **)(param_1_c + *(int *)(param_1_c + 0x34) * 0x1c + 0x48) = pUVar4;
  *(undefined4 *)(param_1_c + *(int *)(param_1_c + 0x34) * 0x1c + 0x4c) = 0;
  *(undefined4 *)(param_1_c + *(int *)(param_1_c + 0x34) * 0x1c + 0x50) = 0;
  iVar1 = *(int *)(param_1_c + 0x34) + 1;
  *(int *)(param_1_c + 0x34) = iVar1;
  return param_1_c + iVar1 * 0x1c + 0x1c;
}

