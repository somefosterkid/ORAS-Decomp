//! DllBattleMatch:0x00003180 sub_DllBattleMatch_00003180
// fuzzy twin of DllBattleMatch:0x00002E88 sub_DllBattleMatch_00002E88 (tools/g6/fuzzytwin.py, similarity 0.971)
#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_DllBattleMatch_00000294(...);
extern "C" undefined4 sub_DllBattleMatch_000002BC(...);
extern "C" undefined4 sub_DllBattleMatch_000002DC(...);
extern "C" undefined4 sub_DllBattleMatch_000002E4(...);
extern "C" int sub_DllBattleMatch_000002EC(...);
extern "C" int sub_DllBattleMatch_000002F4(...);
extern "C" int sub_DllBattleMatch_000002FC(...);
extern "C" int sub_DllBattleMatch_00000304(...);
extern "C" int sub_DllBattleMatch_0000030C(...);
extern int data_0001EFB0;
extern int data_0001D07C;
extern "C" int * sub_DllBattleMatch_00003180(Unk_DllBattleMatch_vtable_0001EF48 *param_1,int param_2,u8 *param_3,undefined4 param_4)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar2_s;
  
  piVar1 = (int *)sub_DllBattleMatch_00000294(param_1, param_2, *(u32 *)((u8 *)param_2 + 0x10), *(u32 *)((u8 *)param_2 + 0x10));
  piVar1[0x1e] = 0;
  *piVar1 = 0x1ef48;
  piVar1[0x21] = 0x1ef8c;
  piVar1[0x1d] = param_2;
  piVar1[0x22] = 0;
  uVar2 = sub_DllBattleMatch_000002DC(param_3);
  uVar3 = sub_DllBattleMatch_000002E4(param_3);
  sub_DllBattleMatch_000002EC
            (piVar1,param_2,uVar3,2,param_4,2,*(undefined4 *)(param_3 + 0x28),uVar2);
  sub_DllBattleMatch_000002F4(piVar1,piVar1 + 0x21);
  uVar2 = sub_DllBattleMatch_000002BC(param_3,1);
  int* a_32 = piVar1;
  sub_DllBattleMatch_000002FC(a_32,piVar1[0x1d],uVar2,0x1d028,4);
  uVar2_s = 0x60001U;
  sub_DllBattleMatch_00000304(piVar1[4],0x60,0x60001U);
  sub_DllBattleMatch_00000304(piVar1[4],0x60,0x60001);
  sub_DllBattleMatch_00000304(piVar1[4],0x5d,0x60001);
  sub_DllBattleMatch_00000304(piVar1[4],0x87,0x60003);
  sub_DllBattleMatch_0000030C(piVar1[4],0x87,0x20,0);
  return piVar1;
}