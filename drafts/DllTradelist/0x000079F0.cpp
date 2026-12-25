//@flags: O2
//! DllTradelist:0x000079F0 sub_DllTradelist_000079F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTradelist_0000C430[];
extern u8 data_DllTradelist_0000C550[];
extern u8 data_DllTradelist_0000C638[];
extern u8 data_DllTradelist_0000C670[];
extern "C" undefined4 sub_DllTradelist_00000260(void);
extern "C" int sub_DllTradelist_00000268(...);
extern "C" void sub_DllTradelist_000079F0(void)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = ((int)data_DllTradelist_0000C550);
  iVar4 = 0;
  do {
    uVar2 = sub_DllTradelist_00000260();
    puVar3 = (undefined4 *)(iVar5 + iVar4 * 8);
    sub_DllTradelist_00000268(uVar2,0,*puVar3,(int)*(char *)(puVar3 + 1));
    iVar1 = ((int)data_DllTradelist_0000C430);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1d);
  iVar5 = 0;
  do {
    uVar2 = sub_DllTradelist_00000260();
    puVar3 = (undefined4 *)(iVar1 + iVar5 * 8);
    sub_DllTradelist_00000268(uVar2,1,*puVar3,(int)*(char *)(puVar3 + 1));
    iVar5 = iVar5 + 1;
  } while (iVar5 < 7);
  uVar2 = sub_DllTradelist_00000260();
  sub_DllTradelist_00000268(uVar2,0);
  iVar5 = ((int)data_DllTradelist_0000C638);
  iVar4 = 0;
  do {
    uVar2 = sub_DllTradelist_00000260();
    iVar1 = ((int)data_DllTradelist_0000C670);
    sub_DllTradelist_00000268(uVar2,0,*(undefined4 *)(iVar5 + iVar4 * 8),1);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 7);
  iVar5 = 0;
  do {
    uVar2 = sub_DllTradelist_00000260();
    sub_DllTradelist_00000268(uVar2,0,*(undefined4 *)(iVar1 + iVar5 * 8),1);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 7);
  return;
}

