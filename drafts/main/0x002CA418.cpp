//! 0x002CA418 sub_main_002CA418
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00125918(int param_1, s32, s32, s32);
extern "C" void sub_main_002CA418(Unk_main_vtable_005D66D0 *param_1)
{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)&param_1->m_4;
  if (uVar3 != 0xaa) {
    if (uVar3 < 0xaa) {
      if (uVar3 != 0x1a) {
        if (uVar3 < 0x1a) {
          if (4 < uVar3 - 0x15) goto LAB_002ca258;
        }
        else if (uVar3 != 0x23) {
          if (uVar3 < 0x23) {
            if (uVar3 != 0x1b && uVar3 != 0x1c) {
LAB_002ca258:
              uVar2 = 0x1f;
              goto LAB_002ca2ec;
            }
          }
          else if (uVar3 != 0x50 && uVar3 != 0x7d) goto LAB_002ca258;
        }
      }
    }
    else if (uVar3 != 0xe1) {
      if (uVar3 < 0xe1) {
        if (uVar3 != 0xde) {
          if (uVar3 < 0xde) {
            if (uVar3 != 0xd7 && uVar3 != 0xdd) goto LAB_002ca258;
          }
          else if (uVar3 != 0xdf && uVar3 != 0xe0) goto LAB_002ca258;
        }
      }
      else if ((uVar3 != 0xe2 && uVar3 != 0xe3) && (uVar3 != 0xe4 && uVar3 != 0xff))
      goto LAB_002ca258;
    }
  }
  if (*(byte *)((int)&param_1->m_4 + 2) < 4) {
    bVar1 = *(byte *)((int)&param_1->m_4 + 1);
    if ((bVar1 == 0) || (1 < bVar1)) {
      uVar2 = 0x26;
    }
    else {
      if (param_1->m_8 < 0x10000) {
        return;
      }
      uVar2 = 0x20;
    }
  }
  else {
    uVar2 = 0x28;
  }
LAB_002ca2ec:
  sub_main_00125918(uVar2, 0, 0, 0);
  return;
}

