//! 0x002C5854 sub_main_002C5854
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_002BB2A8_A1.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00420772;
extern "C" uint sub_main_002C5854(uint *param_1,Unk_main_flow_002BB2A8_A1 *param_2,Unk_main_vtable_005DF63C *param_3 ,Unk_main_vtable_005DF63C *param_4,Unk_main_vtable_005D79E8 *param_5)
{
  uint uVar1;
  int iVar2;
  undefined1 uStack_18;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x1e0084;
  uStack_18 = ((u8)(u32)(param_3));
  *(undefined1 *)(iVar2 + 0x84) = uStack_18;
  *(Unk_main_flow_002BB2A8_A1 **)(iVar2 + 0x90) = param_2;
  *(Unk_main_vtable_005D79E8 **)(iVar2 + 0x88) = param_5;
  *(int * *)(iVar2 + 0x8c) = &data_00420772;
  *(uint *)(iVar2 + 0x94) = (int)param_5 << 0xe | 2;
  *(Unk_main_vtable_005DF63C **)(iVar2 + 0x98) = param_4;
  uVar1 = *param_1;
  armintr_svc50();
  if ((uVar1 & 0x80000000) == 0) {
    uVar1 = *(uint *)(iVar2 + 0x84);
  }
  return uVar1;
}

