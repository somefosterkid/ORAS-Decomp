//@flags: fpreg
//! DllBattlePartySelect:0x00000C68 sub_DllBattlePartySelect_00000C68
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattlePartySelect_000001D8(u8 *);
extern "C" int sub_DllBattlePartySelect_000001E0(...);
extern "C" int sub_DllBattlePartySelect_00000210(...);
extern "C" undefined4 sub_DllBattlePartySelect_000002C0(int, int);
extern "C" undefined4 sub_DllBattlePartySelect_000002C8(...);
extern "C" int sub_DllBattlePartySelect_000002D0(int, int, int, int, int, int, int, int);
extern "C" int sub_DllBattlePartySelect_000002D8(int, int);
extern "C" int sub_DllBattlePartySelect_000002E0(int);
extern "C" undefined4 sub_DllBattlePartySelect_000002E8(int);
extern "C" int sub_DllBattlePartySelect_000002F0(...);
extern "C" int sub_DllBattlePartySelect_000002F8(int);
extern code * data_000001E4;
extern code * data_00000214;
extern u8 data_000020B8[];
//! DllBattlePartySelect:0x00000C68 sub_DllBattlePartySelect_00000C68
extern "C" void sub_DllBattlePartySelect_00000C68(u8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar4;
  
  uVar1 = sub_DllBattlePartySelect_000001D8(param_1_c);
  uVar1 = sub_DllBattlePartySelect_000002C0(uVar1,0);
  int iVar3;
  uVar2 = sub_DllBattlePartySelect_000001D8(param_1_c);
  puVar4 = (undefined4 *)(data_000020B8 + param_3 * 0x18);
  sub_DllBattlePartySelect_000001E0(uVar2,0,*puVar4,1);
  undefined4 a_27 = uVar1;
  uVar1 = sub_DllBattlePartySelect_000002C8(a_27,puVar4[1]);
  sub_DllBattlePartySelect_000002D0(*(undefined4 *)(param_1_c + 0x80),param_2,param_4,0,uVar1,0,0,0);
  iVar3 = sub_DllBattlePartySelect_000002D8(param_4,2);
  if (iVar3 == 0) {
      iVar3 = sub_DllBattlePartySelect_000002E0(param_4) != 0;
    uVar1 = sub_DllBattlePartySelect_000001D8(param_1_c);
      sub_DllBattlePartySelect_000001E0(uVar1,0,puVar4[2],iVar3);
    sub_DllBattlePartySelect_00000210(param_1_c,0,puVar4[3],0x4a);
    uVar1 = sub_DllBattlePartySelect_000002E8(param_4);
    uVar2 = sub_DllBattlePartySelect_000001D8(param_1_c);
    sub_DllBattlePartySelect_000002F0(uVar2,0,puVar4[4],0x4b,uVar1,3,0,0,1);
    uVar1 = sub_DllBattlePartySelect_000001D8(param_1_c);
    sub_DllBattlePartySelect_000001E0(uVar1,0,puVar4[3],1);
    uVar1 = sub_DllBattlePartySelect_000001D8(param_1_c);
    sub_DllBattlePartySelect_000001E0(uVar1,0,puVar4[4],1);
    iVar3 = sub_DllBattlePartySelect_000002F8(param_4);
    if (!(iVar3 != 0)) {
      uVar1 = puVar4[5];
      uVar2 = 0x4c;
    
                    /* WARNING: Could not recover jumptable at 0x00000210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sub_DllBattlePartySelect_00000210(param_1,0,uVar1,uVar2);
    return;
  } else {
      if (iVar3 != 1) { uVar1 = sub_DllBattlePartySelect_000001D8(param_1); /* WARNING: Could not recover jumptable at 0x000001e0. Too many branches */ /* WARNING: Treating indirect jump as call */ sub_DllBattlePartySelect_000001E0(uVar1,0,puVar4[5], 0); return; }
      uVar1 = puVar4[5];
      uVar2 = 0x4d;
    
                    /* WARNING: Could not recover jumptable at 0x00000210. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sub_DllBattlePartySelect_00000210(param_1_c,0,uVar1,uVar2);
    return;
  }}
  uVar1 = sub_DllBattlePartySelect_000001D8(param_1_c);
  sub_DllBattlePartySelect_000001E0(uVar1,0,puVar4[2], 0);
  uVar1 = sub_DllBattlePartySelect_000001D8(param_1_c);
  sub_DllBattlePartySelect_000001E0(uVar1,0,puVar4[3], 0);
  uVar1 = sub_DllBattlePartySelect_000001D8(param_1_c);
  sub_DllBattlePartySelect_000001E0(uVar1,0,puVar4[4], 0);
  uVar1 = sub_DllBattlePartySelect_000001D8(param_1_c);
                    /* WARNING: Could not recover jumptable at 0x000001e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllBattlePartySelect_000001E0(uVar1,0,puVar4[5], 0);
  return;
}

