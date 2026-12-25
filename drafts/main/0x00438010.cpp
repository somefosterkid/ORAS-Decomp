//! 0x00438010 sub_main_00438010
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00165CAC(void);
extern "C" undefined4 sub_main_004D3964(int, undefined4 *);
extern "C" undefined8 sub_main_004EA9FC(byte *);
extern "C" int sub_main_004EAB5C(...);
//! 0x00438010 sub_main_00438010
extern "C" void sub_main_00438010(u8 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,u8 *param_5, int param_6)
{
  int *param_3_c = param_3;
  undefined4 uVar1;
  s8 iVar2;
  undefined8 uVar3;
  
  iVar2 = *param_3_c;
  if (param_6 == 0x14) {
    uVar1 = sub_main_00165CAC();
    *param_2 = uVar1;
    uVar3 = sub_main_004EA9FC((byte *)(iVar2 + 0x129a0));
    *(undefined8 *)(param_2 + 2) = uVar3;
  }
  else {
    if (param_6 == 0x15) {
      *param_2 = *(undefined4 *)(param_1 + 0x68);
      sub_main_004EAB5C((byte *)(iVar2 + 0x129a0),(uint)(param_2 + 1));
      sub_main_004D3964(param_4,param_2 + 0x5d);
      *(undefined1 *)(param_2 + 0x1e4) = *(undefined1 *)(param_5 + 6);
      *(undefined1 *)((int)param_2 + 0x791) = *(undefined1 *)(param_5 + 7);
      *(undefined1 *)((int)param_2 + 0x792) = *(undefined1 *)(param_5 + 0x18d);
      *(undefined1 *)((int)param_2 + 0x793) = *(undefined1 *)(param_5 + 0x196);
      *(undefined1 *)(param_2 + 0x1e5) = *(undefined1 *)(param_5 + 0x197);
      *(undefined1 *)((int)param_2 + 0x795) = *(undefined1 *)(param_5 + 0x199);
      *(undefined1 *)((int)param_2 + 0x796) = *(undefined1 *)(param_5 + 0x19a);
      *(undefined1 *)((int)param_2 + 0x797) = *(undefined1 *)(param_5 + 0x19b);
      return;
    }
    if (param_6 == 0x17) {
      sub_main_004D3964(param_4,param_2);
      return;
    }
  }
  return;
}

