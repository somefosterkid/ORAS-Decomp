//@flags: fpregO2
//! DllBattle:0x00017748 sub_DllBattle_00017748
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBattle_000DB258[];
extern "C" int sub_DllBattle_000739EC(int);
extern "C" int FUN_0007364c(int);
extern "C" int sub_DllBattle_000006D0(void);
extern "C" int sub_DllBattle_000006D8(void);
extern "C" int sub_DllBattle_000006E0(void);
extern "C" void sub_DllBattle_000731AC(u8 *, int param_2, undefined1 param_3);
extern "C" undefined4 sub_DllBattle_00017748(u8 *param_1,int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  sub_DllBattle_000006D0();
  iVar1 = sub_DllBattle_000006D8();
  if (iVar1 == 0) {
    sub_DllBattle_000006D0();
    iVar1 = sub_DllBattle_000006E0();
    if (iVar1 == 0) {
      if (*param_2 != 0) {
        return 1;
      }
      sub_DllBattle_000731AC(param_1,*(undefined4 *)(param_1 + 0x10),0);
      if (*(char *)(param_1 + 0x817) == '\0') {
        uVar2 = *(undefined4 *)(data_DllBattle_000DB258 + 0xcc);
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(data_DllBattle_000DB258 + 200);
        *(undefined4 *)(param_1 + 0x54) = uVar2;
      }
      else {
        uVar2 = *(undefined4 *)(data_DllBattle_000DB258 + 0xc4);
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(data_DllBattle_000DB258 + 0xc0);
        { undefined4 *at_3 = (undefined4 *)(param_1 + 0x54); *at_3 = uVar2; }
        sub_DllBattle_000739EC(*(undefined4 *)(param_1 + 0x820));
      }
      *param_2 = *param_2 + 1;
      return 0;
    }
  }
  *(byte *)(param_1 + 0x81c) = *(byte *)(param_1 + 0x81c) | 1;
  return 1;
}

