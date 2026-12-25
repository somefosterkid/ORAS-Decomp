//! DllBattle:0x00089A34 sub_DllBattle_00089A34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003B8(int, int, int);
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00059118(int param_1,int param_2,int param_3,int *param_4);
extern "C" void sub_DllBattle_00063B80(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5);
extern "C" void sub_DllBattle_00089A34(undefined4 param_1,u8 *param_2,u8 *param_3)
{
  
  
  
  undefined4 uStack_1c;
  int iStack_18;
  
  int iVar2 = *(int *)(param_3 + 0xc);
  sub_DllBattle_00000578(param_1,&uStack_1c,1);
  sub_DllBattle_00000578(param_1,&iStack_18,1);
  int iVar1 = sub_DllBattle_00059118(*(undefined4 *)(param_2 + 0x1a0),0x20,uStack_1c,0);
  if (iVar1 == 0) {
    sub_DllBattle_000003B8(0, 0, 0);
  }
  param_2 = param_2 + iVar2 * 4;
  iVar2 = 0;
  int iVar3 = *(int *)(param_2 + 0x328);
  if (0 < iVar3) {
    do {
      { undefined4 ld0 = *(undefined4 *)(*(int *)(param_2 + 0x350) + iVar2 * 4); sub_DllBattle_00063B80
                (ld0,iVar1,2,0,iStack_18 != 0);
       }iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

