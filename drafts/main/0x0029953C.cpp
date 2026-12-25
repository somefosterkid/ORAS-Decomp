//@flags: fpreg
//! 0x0029953C sub_main_0029953C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int sub_main_0024E318(...);
extern "C" int sub_main_002670A8(...);
extern "C" void sub_main_0027CF00();
extern "C" void sub_main_0027CF48();
extern u32 *data_00612520;
extern int data_00612A50;
extern u32 * data_0027CF48;
//! 0x0029953C sub_main_0029953C
extern "C" int sub_main_0029953C(undefined4 *param_1)
{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_10 [8];
  
  *param_1 = ((int)&data_00612A50);
  uVar2 = ((undefined4)((u8 *)&sub_main_0027CF00));
  uVar2 = sub_main_00186220(auStack_10,uVar2);
  iVar3 = sub_main_002670A8(param_1 + 1,uVar2);
  sub_main_0018627C(auStack_10);
  iVar3 = sub_main_0024E318(iVar3 + 0x28);
  pcVar1 =((char *)&sub_main_0027CF48);
  if (*((char *)&sub_main_0027CF48) == '\0') {
    *data_00612520 = ((int)&sub_main_0027CF00);
    *data_0027CF48 = ((int)&sub_main_0027CF48);
    *pcVar1 = '\x01';
  }
  return iVar3 + -0x2c;
}

