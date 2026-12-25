//@flags: fpreg
//! DllBattleMatch:0x00012A18 sub_DllBattleMatch_00012A18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000005CC(...);   // CRO import stub (Ghidra: jump through data_000005D0)
extern "C" int sub_DllBattleMatch_000005AC(...);
extern "C" int sub_DllBattleMatch_00000664(...);
extern "C" void sub_DllBattleMatch_0000ED6C(int param_1,undefined4 param_2,undefined4 param_3);
extern code * data_000005D0;
extern "C" void sub_DllBattleMatch_00012A18(s32 unused, u8 *param_1, u8 *param_2)
{
  u8 *param_2_c = param_2;
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_2_c == 0) || (*(int *)(param_1 + 0x38) != 2)) {
    *(undefined4 *)(param_1 + 0x38) = 4;
  }
  else {
    iVar2 = sub_DllBattleMatch_000005AC(*(undefined4 *)(param_1 + 0x24),0x19, *(u32 *)((u8 *)unused + 0x38));
    if (*(int *)(param_2_c + 0x14) != 0) {
      bVar1 = false;
      piVar4 = (int *)**(int **)(param_2_c + 0x10);
      while (piVar4 != (int *)*(int *)(param_2_c + 0x10)) {
        iVar3 = sub_DllBattleMatch_00000664(piVar4 + 2,0);
        piVar4 = (int *)*piVar4;
        if (iVar2 == iVar3) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        if (*(char *)(param_1 + 0x48) == '\0') {
          *(undefined1 *)(param_1 + 0x48) = 0xe;
        }
        *(undefined1 *)(param_1 + 0x3c) = 1;
        *(undefined4 *)(param_1 + 0x38) = 5;
        return;
      }
      *(undefined4 *)(param_1 + 0x38) = 3;
      sub_DllBattleMatch_0000ED6C(*(undefined4 *)(param_1 + 0x5c),0x4f,1);
      iVar2 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar2 + 0xd0) = 0;
                    /* WARNING: Could not recover jumptable at 0x000005cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      sub_DllBattleMatch_000005CC(*(undefined4 *)(iVar2 + 0xcc));
      return;
    }
    *(undefined4 *)(param_1 + 0x38) = 4;
  }
  return;
}

