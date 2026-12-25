//! 0x002C6C14 sub_main_002C6C14
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 sub_main_002C6C14(u8 *param_1,undefined4 param_2,Unk_main_vtable_005DAE24 *param_3,uint param_4)
{
  undefined4 uVar1;
  
  if (param_3 != (Unk_main_vtable_005DAE24 *)0x0) {
    switch(param_2) {
    case 0x1d:
      if (1 < param_4) {
        param_4 = 1;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x18),param_4,(byte)param_4);
      break;
    case 0x23:
      if (4 < param_4) {
        param_4 = 4;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x20),param_4,(byte)param_4);
      break;
    case 0x24:
      if (1 < param_4) {
        param_4 = 1;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x3d),param_4,(byte)param_4);
      break;
    case 0x26:
      if (4 < param_4) {
        param_4 = 4;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x28),param_4,(byte)param_4);
      break;
    case 0x27:
      if (4 < param_4) {
        param_4 = 4;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x2c),param_4,(byte)param_4);
      break;
    case 0x28:
      if (8 < param_4) {
        param_4 = 8;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 8),param_4,(byte)param_4);
      break;
    case 0x2a:
      if (4 < param_4) {
        param_4 = 4;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x30),param_4,(byte)param_4);
      break;
    case 0x2b:
      if (4 < param_4) {
        param_4 = 4;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x34),param_4,(byte)param_4);
      break;
    case 0x22:
      if (1 < param_4) {
        param_4 = 1;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x1c),param_4,(byte)param_4);
      break;
    case 0x2c:
      if (1 < param_4) {
        param_4 = 1;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x3c),param_4,(byte)param_4);
      break;
    case 0x29:
      if (8 < param_4) {
        param_4 = 8;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x10),param_4,(byte)param_4);
      break;
    case 0x2f:
      if (0x40 < param_4) {
        param_4 = 0x40;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x40),param_4,(byte)param_4);
      break;
    case 0x25:
      if (4 < param_4) {
        param_4 = 4;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x24),param_4,(byte)param_4);
      break;
    case 0x21:
      if (1 < param_4) {
        param_4 = 1;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x1b),param_4,(byte)param_4);
      break;
    case 30:
    case 31:
    case 45:
    case 46:
    default:
      uVar1 = 0x1c;
      { uVar1 = sub_main_00125918(uVar1); return uVar1; }
    case 0x20:
      if (1 < param_4) {
        param_4 = 1;
      }
      sub_main_00300CDC(param_3,(uint *)(param_1 + 0x1d),param_4,(byte)param_4);
      break;
    }
    return 0;
  }
  uVar1 = 9;
  uVar1 = sub_main_00125918(uVar1);
  return uVar1;
}

