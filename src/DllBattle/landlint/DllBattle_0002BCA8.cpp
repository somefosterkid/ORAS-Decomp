//! DllBattle:0x0002BCA8 sub_DllBattle_0002BCA8
#include "types.h"
#include "proto/sub_DllBattle_000009A0.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000001A8(...);
extern "C" int sub_DllBattle_00000A30(...);
extern "C" int f_DllBattle_00063F7C(...);
extern "C" void sub_DllBattle_0002BCA8(u8 *param_1,undefined4 param_2)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  f_DllBattle_00063F7C(*(Unk_DllBattle_struct_00005E64_A1 **)(param_1 + 0xc));
  uVar1 = sub_DllBattle_0007A934(*(Unk_DllBattle_PokeParam **)(param_1 + 0xc),0xe);
  piVar2 = *(int **)(param_1 + 4);
  iVar3 = piVar2[0x78];
  iVar4 = piVar2[0x79];
  iVar5 = piVar2[0x7a];
  (**(code **)(*(u8 **)piVar2 + 0x130))(piVar2,iVar3,0x13);
  sub_DllBattle_00000A30(iVar5,0,param_2,3,1,1);
  sub_DllBattle_00000A30(iVar5,1,uVar1,3,1,1);
  sub_DllBattle_000001A8(iVar5,iVar4,iVar3);
  sub_DllBattle_000009A0(*(undefined4 *)(param_1 + 0x5c),iVar4,0xffffffff);
  return;
}

