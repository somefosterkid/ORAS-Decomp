//! 0x001398E0 sub_main_001398E0
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00152510(...);
//! 0x001398E0 sub_main_001398E0
extern "C" void sub_main_001398E0(int *param_1,undefined4 *param_2)
{
  u8 cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  cVar1 = (*(char *)&param_1[0x20]);
  if (cVar1 == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x0013933c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(u8 **)param_1 + 0x80))(param_1);
    return;
  }
  if (cVar1 == '\x02') {
    iVar2 = (**(code **)(*(u8 **)param_1 + 0x84))(param_1);
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    int iVar2_t2 = iVar2;
    *(undefined4 *)(iVar2_t2 + 0xdc) = *param_2;
    *(undefined4 *)(iVar2 + 0xe0) = uVar4;
    *(undefined4 *)(iVar2 + 0xe4) = uVar5;
    *(undefined4 *)(iVar2 + 0xe8) = uVar6;
    uVar3 = sub_main_00152510((Unk_main_vtable_005E1930 *)(iVar2 + 0xdc));
    *(uint *)(iVar2 + 0x104) = uVar3;
  }
  else {
    if (cVar1 == '\x03') {
                    /* WARNING: Could not recover jumptable at 0x00139378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(u8 **)param_1 + 0x88))(param_1);
      return;
    }
    if (cVar1 == '\x04') {
                    /* WARNING: Could not recover jumptable at 0x0013932c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(u8 **)param_1 + 0x8c))(param_1);
      return;
    }
  }
  return;
}

