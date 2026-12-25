//@flags: fpreg
//! DllTradelist:0x00005CC8 sub_DllTradelist_00005CC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTradelist_0000C268[];
extern "C" undefined4 sub_DllTradelist_00000260(...);
extern "C" int sub_DllTradelist_00000698(...);
extern "C" int sub_DllTradelist_000006A0(...);
extern "C" void sub_DllTradelist_00005CC8(u8 *param_1,int param_2,int param_3,int param_4)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0xd8) + param_2 * 300;
  if (*(char *)(iVar2 + param_3 * 10 + 9) == '\0') {
    if (*(char *)(iVar2 + param_3 * 10 + 8) == '\0') {
      uVar3 = 0xffffffff;
      uVar4 = 0x80;
    }
    else {
      uVar3 = 0xffffffff;
      uVar4 = 0xff;
    }
  }
  else {
    uVar3 = 0xff000000;
    uVar4 = 0x80;
  }
  uVar1 = sub_DllTradelist_00000260(param_1, param_2);
  sub_DllTradelist_00000698(uVar1,1,*(undefined4 *)(((int)data_DllTradelist_0000C268) + param_4 * 4),uVar4);
  iVar2 = ((int)data_DllTradelist_0000C268);
  uVar4 = sub_DllTradelist_00000260(param_1);
  uStack_1c = uVar3;
  sub_DllTradelist_000006A0(uVar4,1,*(undefined4 *)(iVar2 + param_4 * 4),1,&uStack_1c);
  return;
}

