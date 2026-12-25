//! DllWazaOmoidashi:0x000045BC sub_DllWazaOmoidashi_000045BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllWazaOmoidashi_00000270(...);
extern "C" int sub_DllWazaOmoidashi_00000280(...);
extern "C" undefined4 sub_DllWazaOmoidashi_00000358(...);
extern "C" int sub_DllWazaOmoidashi_00000390(...);
extern "C" int sub_DllWazaOmoidashi_00000398(...);
extern "C" int sub_DllWazaOmoidashi_00000518(...);
extern "C" int sub_DllWazaOmoidashi_000005A0(...);
extern "C" undefined4 sub_DllWazaOmoidashi_000006B8(...);
extern code * data_0000039C;
extern u8 data_DllWazaOmoidashi_000060A0[];
//! DllWazaOmoidashi:0x000045BC sub_DllWazaOmoidashi_000045BC
extern "C" void sub_DllWazaOmoidashi_000045BC(u8 *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  u8 *iVar5;
  
  if (param_4 == -1) {
    return;
  }
  uVar1 = sub_DllWazaOmoidashi_00000358(*(undefined4 *)(param_1 + 0x88),param_5);
  iVar2 = sub_DllWazaOmoidashi_000005A0();
  iVar5 = data_DllWazaOmoidashi_000060A0;
  sub_DllWazaOmoidashi_00000390
            (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(data_DllWazaOmoidashi_000060A0 + param_4 * 0x1c),6,
             iVar2 + 0x18);
  uVar3 = sub_DllWazaOmoidashi_00000270(*(undefined4 *)(param_1 + 0x5c));
  undefined4 a_72 = uVar1;
  sub_DllWazaOmoidashi_00000280(uVar3,0,a_72);
  iVar5 = iVar5 + param_4 * 0x1c;
  sub_DllWazaOmoidashi_00000398(param_1,0,*(undefined4 *)(iVar5 + 4),2);
  sub_DllWazaOmoidashi_00000398(param_1,0,*(undefined4 *)(iVar5 + 8),3);
  sub_DllWazaOmoidashi_00000398(param_1,0,*(undefined4 *)(iVar5 + 0xc),5);
  uVar3 = sub_DllWazaOmoidashi_000006B8(uVar1,0);
  u8 * param_1_t76 = param_1;
  u8 * param_1_t76_t46 = param_1_t76;
  uVar4 = sub_DllWazaOmoidashi_00000270(*(undefined4 *)(param_1_t76_t46 + 0x5c));
  sub_DllWazaOmoidashi_00000518(uVar4,0,uVar3,2,1,1);
  sub_DllWazaOmoidashi_00000398(param_1,0,*(undefined4 *)(iVar5 + 0x10),4);
  uVar1 = sub_DllWazaOmoidashi_000006B8(uVar1,0);
  uVar3 = sub_DllWazaOmoidashi_00000270(*(undefined4 *)(param_1 + 0x5c));
  sub_DllWazaOmoidashi_00000518(uVar3,0,uVar1,2,1,1);
                    /* WARNING: Could not recover jumptable at 0x00000398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllWazaOmoidashi_00000398(param_1,0,*(undefined4 *)(iVar5 + 0x14),6);
  return;
}

