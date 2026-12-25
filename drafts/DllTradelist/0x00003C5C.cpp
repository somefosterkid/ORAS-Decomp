//@flags: O2
//! DllTradelist:0x00003C5C sub_DllTradelist_00003C5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000250(int, int);
extern "C" int sub_DllTradelist_00000258(int, int);
extern "C" int sub_DllTradelist_000002A8(int, int);
extern "C" int sub_DllTradelist_00000340(int, int);
extern "C" undefined4 sub_DllTradelist_00000348(int);
extern "C" undefined1 sub_DllTradelist_00000350(...);
extern "C" int sub_DllTradelist_00000470(...);
extern "C" int sub_DllTradelist_00007680(int, int, int);
extern int data_00001228;
extern int data_00002734;
extern "C" undefined4 sub_DllTradelist_00003C5C(int param_1)
{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x2755) == '\0') {
    uVar2 = 0x22;
  }
  else {
    *(undefined1 *)(param_1 + 0x2755) = 0;
    piVar3 = (int *)(param_1 + 0x2730);
    *(undefined4 *)(*piVar3 + 0xe8) = 0;
    sub_DllTradelist_000002A8(*(undefined4 *)(*piVar3 + 0x12d0),0);
    iVar5 = *piVar3;
    if (*(char *)(iVar5 + 0x134) != '\0') {
      sub_DllTradelist_00000470(&data_00001228 + iVar5,0);
      *(undefined1 *)(iVar5 + 0x134) = 0;
      *(undefined1 *)(iVar5 + 0x135) = 0;
    }
    sub_DllTradelist_00000250(*(undefined4 *)(iVar5 + 300),0);
    sub_DllTradelist_00000258(*(undefined4 *)(iVar5 + 0x130),0);
    sub_DllTradelist_00007680(*piVar3,6,0);
    sub_DllTradelist_00007680(*piVar3,7,0);
    sub_DllTradelist_00007680(*piVar3,8,1);
    iVar4 = *piVar3;
    uVar2 = *(undefined4 *)(*(int *)(&data_00002734 + param_1) + 0xdc4);
    iVar5 = sub_DllTradelist_00000340(uVar2,2);
    if (iVar5 == 0) {
      uVar2 = sub_DllTradelist_00000348(uVar2);
      uVar1 = sub_DllTradelist_00000350(*(undefined4 *)(*(int *)(param_1 + 4) + 0x14),uVar2,0);
    }
    else {
      uVar1 = 0;
    }
    *(undefined1 *)(iVar4 + 0x12a) = uVar1;
    uVar2 = 0x1d;
  }
  return uVar2;
}

