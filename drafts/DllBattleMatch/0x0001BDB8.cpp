//! DllBattleMatch:0x0001BDB8 sub_DllBattleMatch_0001BDB8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattleMatch_00000C34(void);
extern "C" uint sub_DllBattleMatch_00000C64(int);
extern "C" uint sub_DllBattleMatch_00000C6C(int);
extern "C" int sub_DllBattleMatch_00000C74(int, int, int);
extern "C" void sub_DllBattleMatch_0001BDB8(u8 *param_1,uint param_2,int param_3)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x5C);
  uint uVar1;
  uint uVar2;
  uint uVar2_c;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x6C) == 0) {
    uVar1 = sub_DllBattleMatch_00000C64(7);
    uVar2 = sub_DllBattleMatch_00000C6C(7);
    uVar2_c = uVar2;
    if (uVar1 < param_2 || param_2 < uVar2_c) {
      if (param_3 == 0) {
        return;
      }
    
    *(undefined4 *)(param_1 + -0x24) = 8;
  } else {
      uVar3 = sub_DllBattleMatch_00000C34();
      iVar4 = sub_DllBattleMatch_00000C74(uVar3,param_2,0x11);
      if (iVar4 != 0) {
        *(uint *)(param_1 + 0x6C) = param_2;
        return;
      }
    
    *(undefined4 *)(param_1 + -0x24) = 8;
  }}
  return;
}

