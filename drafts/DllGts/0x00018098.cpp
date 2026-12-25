//! DllGts:0x00018098 sub_DllGts_00018098
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000734(...);   // CRO import stub (Ghidra: jump through data_00000738)
extern "C" undefined4 sub_DllGts_000002A4(...);
extern "C" int sub_DllGts_0000070C(...);
extern code * data_00000738;
extern undefined4 data_00018120[];
extern "C" void sub_DllGts_00018098(u8 *param_1,int param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = data_00018120;
  if (param_2 == 0x94) {
    *(undefined4 *)(param_1 + 0x144) = 0;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 0x14c),1);
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar3 = *(undefined4 *)(param_1 + 0x14c);
    uVar4 = *puVar1;
  }
  else {
    if (param_2 != 0x98) {
      return;
    }
    *(undefined4 *)(param_1 + 0x144) = 1;
    sub_DllGts_0000070C(*(undefined4 *)(param_1 + 0x14c));
    uVar2 = sub_DllGts_000002A4(param_1,1);
    uVar3 = *(undefined4 *)(param_1 + 0x14c);
    uVar4 = puVar1[1];
  }
                    /* WARNING: Could not recover jumptable at 0x00000734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllGts_00000734(uVar3,uVar2,uVar4);
  return;
}

