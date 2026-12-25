//! 0x001EE510 sub_main_001EE510
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0014E380v(...);
extern "C" undefined4 *sub_main_0010E090(void);
extern "C" void sub_main_001EA688(undefined4 *, undefined4 *, int, int);
extern "C" void sub_main_0033A2A8(int);
extern "C" int sub_main_0036D5FC(int, int, int, undefined4 *);
//! 0x001EE510 sub_main_001EE510
extern "C" bool sub_main_001EE510(u8 *param_1,undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x18) = param_2;
  _Z12sub_0014E380v();
  puVar1 = (undefined4 *)sub_main_0010E090();
  uVar3 = *(undefined4 *)(param_1 + 4);
  sub_main_001EA688(puVar1,puVar1 + 4,4,*(undefined4 *)(param_1 + 0x18));
  undefined4 a_97 = uVar3;
  iVar2 = sub_main_0036D5FC(*puVar1,a_97,0xf,puVar1 + 4);
  if (iVar2 != 0) {
    sub_main_0033A2A8(2);
    *(undefined1 *)(param_1 + 8) = 6;
  }
  return iVar2 != 0;
}

