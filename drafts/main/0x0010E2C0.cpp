//@flags: O2
//! 0x0010E2C0 sub_main_0010E2C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0011C390(int);
extern "C" int sub_main_001286E4(int);
extern "C" undefined4 sub_main_0012BB4C(int, int, int);
extern "C" uint sub_main_00142B7C(int);
extern "C" int sub_main_0014B8C8(int, int);
extern u32 data_0058B8A4[];
//! 0x0010E2C0 sub_main_0010E2C0
extern "C" int sub_main_0010E2C0(void)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar5 = *data_0058B8A4;
  uVar6 = *(undefined4 *)(iVar5 + 0x18);
  uVar1 = sub_main_0011C390(*(undefined4 *)(iVar5 + 0xc));
  uVar1 = sub_main_0012BB4C(uVar6,uVar1,0x80);
  sub_main_0014B8C8(*(undefined4 *)(iVar5 + 8),uVar1);
  uVar1 = sub_main_0011C390(*(undefined4 *)(iVar5 + 0x14));
  iVar2 = sub_main_0012BB4C(uVar6,uVar1,0x80);
  iVar4 = *(int *)(iVar5 + 0x10);
  iVar7 = *(int *)(iVar4 + 0xc);
  iVar5 = iVar2;
  if (iVar7 != iVar2) {
    iVar3 = iVar4;
    if (iVar7 != 0) {
      iVar3 = sub_main_001286E4(iVar4);
    }
    if (iVar2 != 0) {
      iVar3 = iVar4;
  }
    *(int *)(iVar4 + 0xc) = iVar2;
    if (iVar2 != 0) {
      sub_main_00142B7C(iVar3);
    }
    iVar5 = iVar7;
  }
  return iVar5;
}

