//@flags: O1
//! 0x00103E3C sub_main_00103E3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_002FEF64(void);
extern "C" int sub_main_002FF280(int);
extern "C" int sub_main_00302334(...);
extern "C" int sub_main_00302FB6(undefined4 *, int, int);
extern "C" int sub_main_00302FEE(undefined4 *);
extern int data_0020E208;
extern "C" undefined8 sub_main_00103E3C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  iVar2 = sub_main_00302334(param_1,((int *)"C"));
  if ((iVar2 != 0) && (iVar2 = sub_main_00302334(param_1,&data_0020E208), iVar2 != 0)) {
    iVar2 = sub_main_002FF280(0x200);
    sub_main_00302FB6(&uStack_20,param_1,2);
    iVar7 = 0;
    piVar3 = (int *)sub_main_002FEF64();
    do {
      bVar1 = *(byte *)(*piVar3 + iVar7);
      uVar4 = (uint)bVar1;
      uVar6 = (ushort)((int)(uVar4 << 0x1f) < 0);
      if ((bVar1 & 0x3e) != 0) {
        uVar6 = uVar6 | 2;
    }
      if ((bVar1 & 0x40) != 0) {
        uVar6 = uVar6 | 4;
    }
      if ((bVar1 & 0x10) != 0) {
        uVar6 = uVar6 | 8;
    }
      if ((bVar1 & 8) != 0) {
        uVar6 = uVar6 | 0x10;
    }
      if ((bVar1 & 0x98) != 0) {
        uVar6 = uVar6 | 0x20;
    }
      if (uVar4 == 0x20) {
        uVar6 = uVar6 | 0x40;
    }
      if ((bVar1 & 2) != 0) {
        uVar6 = uVar6 | 0x80;
    }
      if (((uVar4 << 2 ^ uVar4) & 0x80) != 0) {
        uVar6 = uVar6 | 0x100;
    }
      iVar5 = iVar7 * 2;
      iVar7 = iVar7 + 1;
      *(ushort *)(iVar2 + iVar5) = uVar6;
  } while (iVar7 != 0x100);
    sub_main_00302FEE(&uStack_20);
    return ((ulonglong)(uStack_20) << 32 | (ulonglong)(u32)(iVar2));
}
  return ((ulonglong)(uStack_20) << 32 | (ulonglong)(u32)( 0x21100E12));
}

