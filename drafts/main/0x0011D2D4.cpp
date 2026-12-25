//@flags: fpreg
//! 0x0011D2D4 sub_main_0011D2D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00131274(int);
extern "C" undefined4 sub_main_00141274(void);
extern "C" void sub_main_001424D0(int, int, int, int);
extern "C" void sub_main_0014254C(int);
extern "C" int sub_main_00142720(int, int);
extern "C" void sub_main_0011D2D4(u8 *param_1)
{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  bVar2 = false;
  bVar1 = false;
  uVar5 = 0;
  do {
    uVar4 = *(uint *)(param_1 + uVar5 * 4 + 0xac);
    if (uVar4 != 0xffffffff) {
      if (uVar4 < (uint)(*(int **)(param_1 + 4))[1]) {
        iVar6 = **(int **)(param_1 + 4) + uVar4 * 0x2c;
        if (uVar5 == 0) {
LAB_0011d264:
          uVar3 = 0x400;
        }
        else if (uVar5 == 2) {
          uVar3 = 0x410;
        }
        else {
          uVar3 = 0x401;
          if (uVar5 != 1) goto LAB_0011d264;
        }
        sub_main_001424D0(uVar3, 0, 0, 0);
        sub_main_0014254C(*(undefined4 *)(iVar6 + 4));
        sub_main_00142720(*(uint *)(iVar6 + 0x28),*(uint *)(iVar6 + 0x24));
        sub_main_00141274();
      }
      if (uVar5 == 0 || uVar5 == 2) {
        bVar2 = true;
      }
      else {
        bVar1 = true;
      }
    }
    uVar5 = uVar5 + 1;
    if (2 < uVar5) {
      if (!bVar2 && !bVar1) {
        return;
      }
      uVar3 = 0x402;
      if (!(bool)(bVar2 & bVar1)) {
        if (bVar2) {
          uVar3 = 0x400;
        }
        else if (bVar1) {
          uVar3 = 0x401;
        }
      }
      sub_main_00131274(uVar3);
      return;
    }
  } while( true );
}

