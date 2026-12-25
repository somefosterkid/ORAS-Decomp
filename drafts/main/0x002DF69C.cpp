//@flags: O1
//! 0x002DF69C sub_main_002DF69C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_001C31E8(...);
extern "C" int sub_main_001CF0C8(...);
extern "C" int sub_main_001D0600(...);
extern "C" int sub_main_002C368C(...);
extern uint * data_002DF530;
extern "C" void sub_main_002DF69C(s32 unused, int param_1, undefined4 param_2, undefined4 param_3)
{
  uint *puVar1;
  uint iVar2;
  uint uVar3;
  int iVar4;
  uint *out;
  
  iVar2 = param_1;
  sub_main_002C368C();
  uVar3 = ((uint)0xE081CAEC);
  puVar1 = data_002DF530;
  iVar4 = 0;
  if (iVar2 < 0) {
    iVar4 = ((int)0xE08CC009);
  }
  if (iVar2 >= 0 || iVar2 == iVar4) {
    out = data_002DF530 + 1;
    *data_002DF530 = ((uint)0xE081CAEC);
    uVar3 = sub_main_001C31E8(uVar3,0,out);
    if ((uVar3 == 0) && (iVar4 = sub_main_001CF0C8(puVar1[1],0,puVar1 + 2), iVar4 == 0)) {
      sub_main_001D0600(puVar1[1],0,puVar1[4],puVar1 + 3);
    }
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}

