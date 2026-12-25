//@flags: O2
//! DllGts:0x00016B20 sub_DllGts_00016B20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" int sub_DllGts_00000254(...);
extern "C" int sub_DllGts_0000037C(...);
extern "C" void sub_DllGts_0000C570(int param_1);
extern u8 data_DllGts_0001E8B8[];
extern "C" undefined4 sub_DllGts_00016B20(int param_1)
{
  u8 *iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  
  sub_DllGts_0000037C(*(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),1);
  sub_DllGts_0000C570(param_1);
  iVar1 = data_DllGts_0001E8B8;
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = 0;
  do {
    uVar2 = sub_DllGts_000001F4(uVar5);
    puVar3 = (undefined4 *)(iVar1 + uVar4 * 8);
    sub_DllGts_00000254(uVar2,1,*puVar3,(int)*(char *)(puVar3 + 1));
    uVar4 = uVar4 + 1;
  } while (uVar4 < 6);
  return 1;
}

