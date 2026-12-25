//! 0x00165098 sub_main_00165098
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_0011B2E0_A1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern uint data_0061E450;
extern "C" uint sub_main_00165098(undefined4 param_1,Unk_main_flow_0011B2E0_A1 *param_2,int param_3, undefined4 param_4)
{
  Unk_main_flow_0011B2E0_A1 *param_2_c = param_2;
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x1e0084;
  *(undefined4 *)(iVar2 + 0x90) = param_4;
  *(undefined4 *)(iVar2 + 0x84) = param_1;
  *(int *)(iVar2 + 0x88) = param_3;
  *(undefined4 *)(iVar2 + 0x8c) = 0;
  *(uint *)(iVar2 + 0x94) = param_3 << 0xe | 2;
  *(Unk_main_flow_0011B2E0_A1 **)(iVar2 + 0x98) = param_2_c;
  armintr_svc50();
  uVar1 = data_0061E450;
  if ((data_0061E450 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

