//@flags: fpreg
//! DllBattleMatch:0x0000A764 sub_DllBattleMatch_0000A764
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_00000974(...);   // CRO import stub (Ghidra: jump through data_00000978)
extern "C" undefined4 sub_DllBattleMatch_000005AC(int, int);
extern "C" undefined4 sub_DllBattleMatch_000006C4(void);
extern "C" undefined4 sub_DllBattleMatch_000006F4(int);
extern "C" undefined4 sub_DllBattleMatch_0000093C(int);
extern "C" int sub_DllBattleMatch_00000944(int, int, int);
extern "C" int sub_DllBattleMatch_0000094C(...);
extern "C" undefined4 sub_DllBattleMatch_00000954(int);
extern "C" int sub_DllBattleMatch_0000095C(int, int, int);
extern "C" int sub_DllBattleMatch_00000964(int, int, int);
extern "C" int sub_DllBattleMatch_0000096C(int);
extern code * data_00000978;
extern u8 data_000297AC[];
extern int data_0001D700;
extern int data_0001D6D0;
extern int data_0001D6B4;
extern int data_0001D698;
extern "C" void sub_DllBattleMatch_0000A764(u8 *param_1,int param_2)
{
  u8 *iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 != 0) {
    return;
  }
  uVar2 = sub_DllBattleMatch_000006C4();
  iVar1 = data_000297AC;
  iVar4 = **(int **)(param_1 + 8) + 0x129a0;
  if (*(int *)(param_1 + 0x68) != 0) {
    uVar3 = sub_DllBattleMatch_0000093C(*(undefined4 *)(data_000297AC + 8));
    sub_DllBattleMatch_00000944(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(iVar1 + 8),uVar3);
    uVar3 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x29);
    sub_DllBattleMatch_0000094C(*(undefined4 *)(param_1 + 0x74),0x100,&data_0001D700,uVar3);
    uVar3 = sub_DllBattleMatch_000006F4(iVar4);
    sub_DllBattleMatch_0000094C(*(undefined4 *)(param_1 + 0x78),0x100,&data_0001D6D0,uVar3);
    uVar3 = sub_DllBattleMatch_00000954(iVar4);
    sub_DllBattleMatch_0000094C(*(undefined4 *)(param_1 + 0x7c),0x100,&data_0001D6B4,uVar3);
    sub_DllBattleMatch_0000094C
              (*(undefined4 *)(param_1 + 0x68),0x100,&data_0001D698,*(undefined4 *)(param_1 + 0x70),
               *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),
               *(undefined4 *)(param_1 + 0x7c));
    sub_DllBattleMatch_0000095C
              (*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x68),0x100);
  }
  sub_DllBattleMatch_00000964(uVar2,*(undefined4 *)(param_1 + 0xc),0x10);
  sub_DllBattleMatch_0000096C(*(undefined4 *)(param_1 + 0x6c));
                    /* WARNING: Could not recover jumptable at 0x00000974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllBattleMatch_00000974(uVar2);
  return;
}

