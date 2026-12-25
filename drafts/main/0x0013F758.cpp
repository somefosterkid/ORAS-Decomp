//! 0x0013F758 sub_main_0013F758
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0014E13C(Unk_DllField_vtable_00107604 *, int);
extern "C" void sub_main_0013F758(int param_1,ushort *param_2,uint param_3,int param_4,int param_5)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(char *)(param_5 + 0xc) != '\0') {
    **(undefined2 **)(param_5 + 4) = 0;
    *(undefined2 *)(param_5 + 10) = 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 8) == 0) {
    uVar2 = 0;
    uVar4 = (param_4 + 3) * 0x2983 & 0xffff;
    if (param_3 != 0) {
      do {
        uVar1 = *param_2;
        if (*(char *)(param_5 + 0xc) == '\0') {
          return;
        }
        uVar3 = (uint)*(ushort *)(param_5 + 10);
        uVar5 = uVar3 + 1;
        if (uVar5 < *(ushort *)(param_5 + 8)) {
          *(short *)(param_5 + 10) = (short)uVar5;
          *(short *)(*(int *)(param_5 + 4) + uVar3 * 2) = (short)(uVar1 ^ uVar4);
          *(undefined2 *)(*(int *)(param_5 + 4) + (uint)*(ushort *)(param_5 + 10) * 2) = 0;
        }
        else {
          if (uVar5 != *(ushort *)(param_5 + 8) || (uVar1 ^ uVar4) != 0) goto LAB_0013f2a0;
          *(short *)(param_5 + 10) = (short)uVar5;
          *(undefined2 *)(*(int *)(param_5 + 4) + uVar3 * 2) = 0;
        }
        uVar2 = uVar2 + 1;
        param_2 = param_2 + 1;
        uVar4 = uVar4 >> 0xd | (uVar4 & 0xffff1fff) << 3;
      } while (uVar2 < param_3);
    }
  }
  else {
    uVar4 = 0;
    if (param_3 != 0) {
      do {
        uVar1 = *param_2;
        if (*(char *)(param_5 + 0xc) == '\0') {
          return;
        }
        uVar3 = (uint)*(ushort *)(param_5 + 10);
        uVar2 = uVar3 + 1;
        if (uVar2 < *(ushort *)(param_5 + 8)) {
          *(short *)(param_5 + 10) = (short)uVar2;
          *(ushort *)(*(int *)(param_5 + 4) + uVar3 * 2) = uVar1;
          *(undefined2 *)(*(int *)(param_5 + 4) + (uint)*(ushort *)(param_5 + 10) * 2) = 0;
        }
        else {
          if (uVar2 != *(ushort *)(param_5 + 8) || uVar1 != 0) {
LAB_0013f2a0:
            **(undefined2 **)(param_5 + 4) = 0;
            *(undefined2 *)(param_5 + 10) = 0;
            return;
          }
          *(short *)(param_5 + 10) = (short)uVar2;
          *(undefined2 *)(*(int *)(param_5 + 4) + uVar3 * 2) = 0;
        }
        uVar4 = uVar4 + 1;
        param_2 = param_2 + 1;
      } while (uVar4 < param_3);
    }
  }
  if (*(char *)(param_5 + 0xc) == '\0') {
    return;
  }
  uVar4 = sub_main_0014E13C(*(Unk_DllField_vtable_00107604 **)(param_5 + 4), 0);
  *(short *)(param_5 + 10) = (short)uVar4;
  return;
}

