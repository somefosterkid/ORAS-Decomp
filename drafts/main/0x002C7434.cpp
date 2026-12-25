//! 0x002C7434 sub_main_002C7434
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 sub_main_002C7434(u8 *param_1,int param_2,int param_3,uint param_4)
{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = 9;
  }
  else {
    if (param_2 == 0x11) {
      if (1 < param_4) {
        param_4 = 1;
      }
      sub_main_00300CDC(param_3,param_1 + 5,param_4);
      return 0;
    }
    if (param_2 < 0x11) {
      if (param_2 == 0xe) {
        if (4 < param_4) {
          param_4 = 4;
        }
        sub_main_00300CDC(param_3,param_1 + 0x788,param_4);
        return 0;
      }
      if (param_2 < 0xe) {
        switch (param_2) {
        case 7:
            {
          if (0x200 < param_4) {
            param_4 = 0x200;
          }
          sub_main_00300CDC(param_3,param_1 + 0x21c,param_4);
          return 0;
            }
            break;
        case 0xd:
            {
          if (0x360 < param_4) {
            param_4 = 0x360;
          }
          sub_main_00300CDC(param_3,param_1 + 0x41c,param_4);
          return 0;
            }
            break;
        }
      }
      else {
        switch (param_2) {
        case 0xf:
            {
          if (0xc < param_4) {
            param_4 = 0xc;
          }
          sub_main_00300CDC(param_3,param_1 + 0x77c,param_4);
          return 0;
            }
            break;
        case 0x10:
            {
          if (1 < param_4) {
            param_4 = 1;
          }
          sub_main_00300CDC(param_3,param_1 + 6,param_4);
          return 0;
            }
            break;
        }
      }
    }
    else {
      if (param_2 == 0x14) {
        if (4 < param_4) {
          param_4 = 4;
        }
        sub_main_00300CDC(param_3,param_1 + 0x78c,param_4);
        return 0;
      }
      if (param_2 < 0x14) {
        switch (param_2) {
        case 0x12:
            {
          if (1 < param_4) {
            param_4 = 1;
          }
          sub_main_00300CDC(param_3,param_1 + 7,param_4);
          return 0;
            }
            break;
        case 0x13:
            {
          if (4 < param_4) {
            param_4 = 4;
          }
          sub_main_00300CDC(param_3,param_1 + 0x790,param_4);
          return 0;
            }
            break;
        }
      }
      else {
        switch (param_2) {
        case 0x15:
            {
          if (0x40 < param_4) {
            param_4 = 0x40;
          }
          sub_main_00300CDC(param_3,param_1 + 0x798,param_4);
          return 0;
            }
            break;
        case 0x3f:
            {
          if (1 < param_4) {
            param_4 = 1;
          }
          sub_main_00300CDC(param_3,param_1 + 9,param_4);
          return 0;
            }
            break;
        }
      }
    }
    uVar1 = 0x1c;
  }
  uVar1 = sub_main_00125918(uVar1, param_2, param_3, param_4);
  return uVar1;
}

