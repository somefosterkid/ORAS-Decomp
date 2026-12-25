//! 0x002BAFA0 sub_main_002BAFA0
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00183FA0(...);
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern "C" undefined8 sub_main_002BAFA0(u8 *param_1,undefined1 param_2,Unk_main_vtable_005DAC48 *param_3, Unk_main_vtable_005E1930 *param_4,undefined1 param_5,undefined2 param_6, Unk_main_vtable_005DF63C *param_7)
{
  undefined1 param_2_c = param_2;
  undefined8 uVar1;
  
  *(undefined1 *)(param_1 + 0x5e2) = param_2_c;
  *(short *)(param_1 + 0x5e4) = (short)param_3;
  *(short *)(param_1 + 0x5e6) = (short)param_4;
  *(undefined1 *)(param_1 + 0x5e3) = param_5;
  *(undefined2 *)(param_1 + 0x5e0) = param_6;
  sub_main_003016E0((undefined4 *)(param_1 + 4),0x5dc);
  uVar1 = sub_main_00183FA0((Unk_main_vtable_005DAE24 *)(param_1 + 0x14),
                            (Unk_main_vtable_005DAE24 *)param_7,(uint)*(ushort *)(param_1 + 0x5e0));
  return uVar1;
}

