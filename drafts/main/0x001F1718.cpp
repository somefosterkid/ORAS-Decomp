//@flags: O2
//! 0x001F1718 sub_main_001F1718
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0061E408;
extern "C" int sub_main_001F1718(undefined1 *param_1,Unk_main_vtable_005DF63C *param_2,ushort param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar3 = ((int)armintr_tls());
  *(undefined4 *)(iVar3 + 0x80) = 0x1d0042;
  *(ushort *)(iVar3 + 0x84) = param_3;
  *(undefined4 *)(iVar3 + 0x88) = 0x20;
  iVar2 = ((int)armintr_tls());
  puVar4 = (uint *)(iVar2 + 0x180);
  uVar5 = *puVar4;
  uVar6 = *(undefined4 *)(iVar2 + 0x184);
  *puVar4 = (uint)param_3 << 0xe | 2;
  *(Unk_main_vtable_005DF63C **)(iVar2 + 0x184) = param_2;
  iVar1 = data_0061E408;
  armintr_svc50();
  *puVar4 = uVar5;
  *(undefined4 *)(iVar2 + 0x184) = uVar6;
  if (-1 >= iVar1) {
      return iVar1;
  }
    *param_1 = *(undefined1 *)(iVar3 + 0x88);
    iVar1 = *(int *)(iVar3 + 0x84);
  return iVar1;
}

