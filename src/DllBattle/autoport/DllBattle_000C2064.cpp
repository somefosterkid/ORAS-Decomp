//! DllBattle:0x000C2704 sub_DllBattle_000C2704
#include "types.h"
#include "DllBattle/sub_DllBattle_000004A8.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_00058C4C(int param_1,uint param_2);
extern "C" int sub_DllBattle_0005BCEC(int param_1,uint param_2);
extern "C" int sub_DllBattle_0006B618(uint param_1,uint param_2);
extern "C" uint sub_DllBattle_00071668(uint param_1);
extern "C" void sub_DllBattle_000C2704(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)
{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = sub_DllBattle_00071668(3);
  if ((uVar2 & 0xff) != param_3) {
    uVar1 = sub_DllBattle_00071668(0x12);
    iVar3 = sub_DllBattle_000004A8(uVar1,5);
    if (iVar3 != 0) {
      uVar4 = sub_DllBattle_00058C4C(param_2,param_3);
      iVar3 = sub_DllBattle_0005BCEC(uVar4,0x21);
      if ((iVar3 == 0) && (iVar3 = sub_DllBattle_0006B618(2,param_3), iVar3 != 0)) {
        sub_DllBattle_0006B618(4,param_3);
        *param_4 = 1;
      }
    }
  }
  return;
}

