//! DllBattleMatch:0x00003D84 sub_DllBattleMatch_00003D84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_0000021C(undefined1 *, int, int, int);
extern "C" int sub_DllBattleMatch_00000284(u8 *);
extern "C" void sub_DllBattleMatch_00000314(void* a, u32 b, u32 c, u32 d);
extern "C" int sub_DllBattleMatch_0000031C(int, int, int, s32);
extern "C" int sub_DllBattleMatch_000003AC(s32);
extern "C" int sub_DllBattleMatch_000003B4(int, s32);
extern "C" int sub_DllBattleMatch_000003BC(int, int, int, undefined1 *);
extern int data_DllBattleMatch_00001090;
extern "C" void sub_DllBattleMatch_00003D84(u8 *param_1)
{
  int iVar1;
  undefined1 auStack_18 [12];
  
  if ((*(int *)(param_1 + 0x78) != 0) &&
     (sub_DllBattleMatch_000003AC(*(u32 *)((u8 *)param_1 + 0x78)), (&data_DllBattleMatch_00001090)[((int)param_1)] == '\x01')) {
    if (*(int *)(param_1 + 0x84) != 0) {
      iVar1 = sub_DllBattleMatch_000003B4(*(undefined4 *)(param_1 + 0x78), *(u32 *)((u8 *)param_1 + 0x84));
      if (iVar1 == 0) {
        sub_DllBattleMatch_0000021C(auStack_18,*(undefined4 *)(param_1 + 0x5c),0,0x1BDU);
        sub_DllBattleMatch_000003BC(*(undefined4 *)(param_1 + 0x5c),0,0x200,auStack_18);
        sub_DllBattleMatch_00000314(*(void **)(param_1 + 0x5c),0,0x200,1);
        goto sub_DllBattleMatch_00000284;
      }
      sub_DllBattleMatch_00000314(*(void **)(param_1 + 0x5c),0,0x200, 0);
      sub_DllBattleMatch_0000031C(*(undefined4 *)(param_1 + 0x5c),0,4, 0);
    }
    (&data_DllBattleMatch_00001090)[((int)param_1)] = 0;
  }
sub_DllBattleMatch_00000284:
                    /* WARNING: Could not recover jumptable at 0x00000284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllBattleMatch_00000284(param_1);
  return;
}

