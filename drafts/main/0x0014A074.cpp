//@flags: O1
//! 0x0014A074 sub_main_0014A074
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003031FE(...);
extern "C" void sub_main_001452B4(...);
extern "C" int sub_main_00302F52(...);
extern undefined4 data_005DC160;
extern undefined4 data_006AD54C;
extern undefined4 * data_0062F878;
extern "C" undefined4 * sub_main_0014A074(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = data_005DC160;
  *param_1_c = ((int)0xED800A06);
  param_1_c[0x1d] = uVar4;
  param_1_c[0x1e] = uVar4;
  param_1_c[0x1f] = uVar4;
  param_1_c[0x20] = 0;
  param_1_c[0x21] = 0;
  param_1_c[0x22] = 0;
  if (((*((u32 *)0xED800A08U) & 1) == 0) &&
     (iVar3 = sub_main_003031FE(((u32 *)0xED800A08U)), puVar2 = data_0062F878, uVar1 = data_006AD54C,
     iVar3 != 0)) {
    *data_0062F878 = uVar4;
    puVar2[1] = uVar1;
    puVar2[2] = uVar1;
    puVar2[3] = uVar1;
    puVar2[4] = uVar1;
    puVar2[5] = uVar4;
    puVar2[6] = uVar1;
    puVar2[7] = uVar1;
    puVar2[8] = uVar1;
    puVar2[9] = uVar1;
    puVar2[10] = uVar4;
    puVar2[0xb] = uVar1;
  }
  sub_main_001452B4((Unk_main_vtable_005E1930 *)(param_1_c + 0x11),data_0062F878);
  return param_1_c;
}

