//! 0x004540C4 sub_main_004540C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004540C4(int param_1)
{
  if (param_1 == 0xfa) {
LAB_0045402c:
    return 0x2e8;
  }
  if (param_1 <= 0xFA) {
    if (param_1 == 0xed) {
      return 0x2e8;
    }
    if (param_1 <= 0xED) {
      if (param_1 == 0xae) {
        return 0x2eb;
      }
      if (param_1 > 0xAE) {
        if (param_1 == 0xdb) {
          return 0x2ec;
        }
        if (param_1 <= 0xDB) {
          if (param_1 == 0xb2) {
            return 0x2ea;
          }
          if (param_1 == 0xc0) {
            return 0x2e9;
          }
          if (param_1 == 0xc6) {
            return 0x2ec;
          }
        }
        else {
          if (param_1 == 0xdd) {
            return 0x2ee;
          }
          if (param_1 == 0xe8) {
            return 0x2ed;
          }
        }
      } else {
        if (param_1 == 0x7e) {
          return 0x2cd;
        }
        if (param_1 < 0x7f) {
          if (param_1 == 0x29) {
            return 0x2cd;
          }
          if (param_1 == 0x35) {
            return 0x2cc;
          }
          if (param_1 == 0x7d) {
            return 0x2cd;
          }
        }
        else if (param_1 == 0x7f || param_1 == 0x80) {
          return 0x2e8;
        }
      }
    }
    else if (param_1 - 0xeeU <= 0xB) {
      return 0x2e8;
    }
  }
  else {
    switch(param_1) {
    case 0x110:
      return 0x2e9;
    case 0x115:
      return 0x2ec;
    case 0x10b:
      return 0x2ee;
    case 0x111:
    case 0x112:
    case 0x113:
    case 0x114:
      return 0x305;
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x109:
    case 0x10a:
    case 0x10d:
    case 0x116:
    case 0x117:
      goto LAB_0045402c;
    }
  }
  return 0x2b8;
}

