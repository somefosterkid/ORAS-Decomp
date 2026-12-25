//@flags: fpreg
//! DllRandomTrade:0x00000F00 sub_DllRandomTrade_00000F00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000198(int, int);
extern "C" int sub_DllRandomTrade_000001F8(...);
extern "C" int *sub_DllRandomTrade_00000228(int, int);
extern "C" int sub_DllRandomTrade_00000230(...);
extern "C" undefined4 sub_DllRandomTrade_00000248(...);
extern "C" int sub_DllRandomTrade_00000250(...);
extern "C" int sub_DllRandomTrade_00000258(...);
extern "C" void sub_DllRandomTrade_00000F00(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  iVar6 = *(int *)(param_1 + 4);
  iVar2 = sub_DllRandomTrade_00000198(0x10,*(undefined4 *)(iVar6 + 0x764));
  if (iVar2 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)sub_DllRandomTrade_00000228(iVar2,*(undefined4 *)(iVar6 + 0x764));
  }
  uVar5 = 0;
  do {
    uVar3 = sub_DllRandomTrade_00000248(param_2_c,uVar5 & 0xff);
    cVar1 = *(char *)(iVar6 + 0x3ad);
    if (cVar1 != -3) {
      if (cVar1 == -2) {
        uVar4 = sub_DllRandomTrade_000001F8
                          (*(undefined4 *)(*(int *)(iVar6 + 0x78c) + 0x10),
                           *(undefined1 *)(iVar6 + 0x3ac));
        sub_DllRandomTrade_00000258(uVar4,uVar5 & 0xff,uVar3);
      }
      else if (cVar1 != -1) {
        sub_DllRandomTrade_00000250
                  (*(undefined4 *)(*(int *)(iVar6 + 0x78c) + 0xc),piVar7,cVar1,
                   *(undefined1 *)(iVar6 + 0x3ac));
        sub_DllRandomTrade_00000258(piVar7,uVar5 & 0xff,uVar3);
        sub_DllRandomTrade_00000230
                  (*(undefined4 *)(*(int *)(iVar6 + 0x78c) + 0xc),piVar7,
                   *(undefined1 *)(iVar6 + 0x3ad),*(undefined1 *)(iVar6 + 0x3ac));
      }
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 4);
  if (piVar7 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00000fc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar7 + 8))(piVar7);
  return;
}

