//! 0x001687C0 sub_main_001687C0
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_001688E8;
extern int data_001688EC;
extern "C" void sub_main_001687C0(u8 *param_1,uint param_2,uint param_3)
{
  uint param_2_c = param_2;
  u8 *param_1_c = param_1;
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_68 [28];
  ushort uStack_4c;
  byte bStack_48;
  
  iVar3 = *(int *)(data_001688E8 + 4);
  uVar1 = param_2_c;
  if (param_2_c != 0x2d2) {
    uVar1 = param_2_c - 0x200;
  }
  if (!((param_2_c == 0x2d2 || uVar1 == 0xd3) || (data_001688EC < param_2_c))) {
    if (param_3 != 0) {
      uVar2 = 0x50;
      sub_00145334(auStack_68,iVar3 + param_2_c * 0x50);
      uVar1 = (uint)uStack_4c;
      bVar4 = uVar1 == 0;
      if (!bVar4) {
        uVar2 = (uint)bStack_48;
      }
      if (!bVar4 && param_3 < uVar2) {
        uVar1 = uVar1 + (param_3 - 1);
      }
      if ((bVar4 || param_3 <= uVar2) && (!bVar4 && uVar2 != param_3)) goto LAB_001688c4;
    }
    uVar1 = param_2_c;
  } else {
    uVar1 = 0;
  }
LAB_001688c4:
  sub_00145334(*(undefined4 *)(param_1_c + 8),iVar3 + uVar1 * 0x50,0x50);
  *(short *)(param_1_c + 4) = (short)param_2_c;
  *(char *)(param_1_c + 6) = (char)param_3;
  return;
}

