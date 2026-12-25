//@flags: O2
//! 0x002C7750 sub_main_002C7750
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(int, int, int, int);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 sub_main_002C7750(u8 *param_1,int param_2,int param_3,uint param_4)
{
  undefined4 uVar1;
  u8 *iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 == 0) {
    uVar1 = 9;
  }
  else {
    uVar4 = 4 - param_4;
    iVar2 = param_1 + param_4;
    if (param_2 == 0x11) {
      sub_main_0015EBE0(iVar2 + 5,param_4 == 0);
      if (param_4 != 0) {
        param_4 = 1;
      }
      param_1 = param_1 + 5;
      goto LAB_002c77cc;
    }
    if (param_2 < 0x11) {
      if (param_2 == 0xe) {
        uVar3 = (uint)(param_4 < 4);
        if (param_4 < 4) {
          uVar3 = uVar4;
        }
        sub_main_0015EBE0(iVar2 + 0x788,uVar3);
        if (4 <= param_4) {
          param_4 = 4;
        }
        param_1 = param_1 + 0x788;
        goto LAB_002c77cc;
      }
      if (param_2 < 0xf) {
        switch (param_2) {
        case 7:
            {
          uVar4 = (uint)(param_4 < 0x200);
          if (param_4 < 0x200) {
            uVar4 = 0x200 - param_4;
          }
          sub_main_0015EBE0(iVar2 + 0x21c,uVar4);
          if (0x200 <= param_4) {
            param_4 = 0x200;
          }
          param_1 = param_1 + 0x21c;
LAB_002c77cc:
          sub_main_00300CDC(param_1,param_3,param_4);
          return 0;
            }
            break;
        case 0xd:
            {
          uVar4 = (uint)(param_4 < 0x360);
          if (param_4 < 0x360) {
            uVar4 = 0x360 - param_4;
          }
          sub_main_0015EBE0(iVar2 + 0x41c,uVar4);
          if (0x360 <= param_4) {
            param_4 = 0x360;
          }
          param_1 = param_1 + 0x41c;
          goto LAB_002c77cc;
            }
            break;
        }
      }
      else {
        switch (param_2) {
        case 0xf:
            {
          uVar4 = (uint)(param_4 < 0xc);
          if (param_4 < 0xc) {
            uVar4 = 0xc - param_4;
          }
          sub_main_0015EBE0(iVar2 + 0x77c,uVar4);
          if (0xC <= param_4) {
            param_4 = 0xc;
          }
          param_1 = param_1 + 0x77c;
          goto LAB_002c77cc;
            }
            break;
        case 0x10:
            {
          sub_main_0015EBE0(iVar2 + 6,param_4 == 0);
          if (param_4 != 0) {
            param_4 = 1;
          }
          param_1 = param_1 + 6;
          goto LAB_002c77cc;
            }
            break;
        }
      }
    }
    else {
      if (param_2 == 0x14) {
        uVar3 = (uint)(param_4 < 4);
        if (param_4 < 4) {
          uVar3 = uVar4;
        }
        sub_main_0015EBE0(iVar2 + 0x78c,uVar3);
        if (4 <= param_4) {
          param_4 = 4;
        }
        param_1 = param_1 + 0x78c;
        goto LAB_002c77cc;
      }
      if (param_2 < 0x15) {
        switch (param_2) {
        case 0x12:
            {
          sub_main_0015EBE0(iVar2 + 7,param_4 == 0);
          if (param_4 != 0) {
            param_4 = 1;
          }
          param_1 = param_1 + 7;
          goto LAB_002c77cc;
            }
            break;
        case 0x13:
            {
          uVar3 = (uint)(param_4 < 4);
          if (param_4 < 4) {
            uVar3 = uVar4;
          }
          sub_main_0015EBE0(iVar2 + 0x790,uVar3);
          if (4 <= param_4) {
            param_4 = 4;
          }
          param_1 = param_1 + 0x790;
          goto LAB_002c77cc;
            }
            break;
        }
      }
      else {
        switch (param_2) {
        case 0x15:
            {
          uVar4 = (uint)(param_4 < 0x40);
          if (param_4 < 0x40) {
            uVar4 = 0x40 - param_4;
          }
          sub_main_0015EBE0(iVar2 + 0x798,uVar4);
          if (0x3f < param_4) {
            param_4 = 0x40;
          }
          sub_main_00300CDC(param_1 + 0x798,param_3,param_4);
          return 0;
            }
            break;
        case 0x3f:
            {
          sub_main_0015EBE0(iVar2 + 9,param_4 == 0);
          if (param_4 != 0) {
            param_4 = 1;
          }
          param_1 = param_1 + 9;
          goto LAB_002c77cc;
            }
            break;
        }
      }
    }
    uVar1 = 0x1c;
  }
  uVar1 = sub_main_00125918(uVar1, 0, 0, 0);
  return uVar1;
}

