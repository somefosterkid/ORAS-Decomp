//@flags: fpregO2
//! 0x001654E8 sub_main_001654E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133150(...);
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(...);
extern "C" undefined4 * sub_main_001709C4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6);
extern undefined4 data_0016558C;
extern int data_00165590;
extern int data_0068D598;
extern undefined4 data_005DB3C0[];
extern u8 data_0016559C[];
extern u32 * data_0062AC28;
extern "C" int sub_main_001654E8(void)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = data_00165590;
  uVar1 = data_0016558C;
  iVar4 = data_00165590 + 0x58;
  sub_main_00160294(iVar4);
  puVar2 = (undefined4 *)sub_main_001709C4(iVar3,uVar1,4,0,0,0);
  sub_main_0016035C(iVar4);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = 0;
  } else {
    iVar3 = data_0068D598;
  }
  if (-1 < iVar3) {
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 * *)puVar2 = data_005DB3C0;
      puVar2[0xde2] = 0;
      sub_main_00133150();
      *(undefined4 *)(data_0016559C + (int)puVar2) = 0;
    }
    *(undefined4 * *)data_0062AC28 = puVar2;
    iVar3 = 0;
  }
  return iVar3;
}

