//@flags: O2
//! 0x002447D0 sub_main_002447D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001464C4(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_00219CCC(...);
extern "C" undefined4 sub_main_002472E4(...);
extern undefined4 data_005D6AC8;
//! 0x002447D0 sub_main_002447D0
extern "C" void sub_main_002447D0(undefined4 param_1,undefined4 *param_2)
{
  int k68 = 2;
  undefined4 uVar1;
  int iVar2;
  int iVar2_c;
  undefined4 param_1_c15 = param_1;
  undefined4 *puVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = sub_main_0018490C(0xa0);
  s32 iVar2_t95 = iVar2;
  iVar2_c = iVar2_t95;
  puVar3 = (undefined4 *)0x0;
  if (iVar2_c != 0) {
    uStack_14 = 0;
    puVar3 = (undefined4 *)sub_main_00219CCC(iVar2_c,&uStack_14);
    puVar3[0x25] = 0;
    uVar1 = data_005D6AC8;
    puVar3[0x25] = 0;
    *puVar3 = uVar1;
    puVar3[0x26] = ((int)&data_005D6AC8);
    *(undefined1 *)(puVar3 + 0x27) = 0;
    sub_main_001464C4(puVar3,1);
  }
  undefined4 * puVar3_t85 = puVar3;
  undefined4* a_84 = puVar3_t85;
  sub_main_001464C4(a_84,k68);
  uStack_18 = *param_2;
  sub_main_002472E4(param_1_c15,puVar3,&uStack_18);
  return;
}

