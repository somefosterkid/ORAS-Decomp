//@flags: O2
//! DllTitle:0x000188F0 sub_DllTitle_000188F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTitle_00000668(...);
extern "C" undefined4 sub_DllTitle_00000670(...);
extern "C" undefined4 sub_DllTitle_00000678(...);
extern "C" int sub_DllTitle_000006F0(...);
extern "C" int sub_DllTitle_00000700(...);
extern "C" int sub_DllTitle_00000828(...);
extern "C" void sub_DllTitle_00017FDC(int param_1);
//! DllTitle:0x000188F0 sub_DllTitle_000188F0
extern "C" void sub_DllTitle_000188F0(u8 *param_1)
{
  int k96 = 0x20;
  undefined4 uVar3;
  undefined4 uVar2;
  undefined4 uVar4;
  undefined4 uVar1;
  u32 iVar5;
  
  iVar5 = *(int *)(param_1 + 0x20);
  if (*(char *)(iVar5 + 0x78) != '\0') {
    sub_DllTitle_00017FDC(iVar5);
    sub_DllTitle_00000828(*(undefined4 *)(iVar5 + 0x44),*(undefined4 *)(iVar5 + 0x20),0);
    uVar1 = sub_DllTitle_00000668(*(undefined4 *)(iVar5 + 0x20));
    uVar2 = sub_DllTitle_00000670(*(undefined4 *)(iVar5 + 0x20),0);
    uVar2 = sub_DllTitle_00000678(uVar1,uVar2);
    uVar3 = sub_DllTitle_00000670(*(undefined4 *)(iVar5 + 0x20),2);
    uVar3 = sub_DllTitle_00000678(uVar1,uVar3);
    uVar4 = sub_DllTitle_00000670(*(undefined4 *)(iVar5 + 0x20),1);
    undefined4 a_82 = uVar4;
    undefined4 a_54 = uVar1;
    uVar1 = sub_DllTitle_00000678(a_54,a_82);
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x48) + 0x38);
    undefined4 uVar2_t95 = uVar2;
    sub_DllTitle_000006F0
              (uVar4,*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x54),uVar2_t95,uVar3,5,0);
    sub_DllTitle_00000700
              (uVar4,*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x58),uVar1,10,0);
  }
  return;
}

