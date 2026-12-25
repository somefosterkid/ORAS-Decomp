//@flags: fpreg
//! 0x0034D608 sub_main_0034D608
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
extern "C" int sub_0014EA9C(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0034D608(u8 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)
{
  int iVar2;
  undefined4 uVar4;
  uint uVar6;
  undefined4 uVar7;
  u8 *iVar2_p;

  if (5 <= *(byte *)(param_1 + 0x90)) {
    sub_0014EA9C(0, 0, 0);
    return;
  }
  uVar6 = 0;
  for (;;) {
    iVar2_p = param_1 + uVar6 * 0x1c;
    if (*(uint *)((u8 *)iVar2_p + 4) == param_2) {
      uVar4 = param_3[1];
      uVar7 = param_3[2];
      param_1 = param_1 + uVar6 * 0x1c;
      *(undefined4 *)(param_1 + 8) = *param_3;
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      *(undefined4 *)(param_1 + 0x10) = uVar7;
      uVar4 = param_4[1];
      uVar7 = param_4[2];
      *(undefined4 *)((u8 *)iVar2_p + 0x14) = *param_4;
      *(undefined4 *)((u8 *)iVar2_p + 0x18) = uVar4;
      *(undefined4 *)((u8 *)iVar2_p + 0x1c) = uVar7;
      return;
    }
    if (param_2 < *(uint *)((u8 *)iVar2_p + 4)) {
      u8 *self = param_1;
      uint key = param_2;
      u8 *slot;
      if (5 <= *(byte *)(param_1 + 0x90)) {
        sub_0014EA9C(0, 0, 0);
      }
      iVar2 = *(byte *)(self + 0x90) - 1;
for (int j = 0; j < iVar2 - (int)uVar6 + 1; j++) {
        int i = iVar2 - j;
        if (i + 1 < 5) {
          u8 *e = self + i * 0x1c;
          *(Vec4 *)((u8 *)e + 0x20) = *(Vec4 *)((u8 *)e + 0x4);
          *(Vec3 *)((u8 *)e + 0x30) = *(Vec3 *)((u8 *)e + 0x14);
        }
      }
      slot = self + uVar6 * 0x1c;
      *(uint *)((u8 *)slot + 4) = key;
      uVar4 = param_3[1];
      uVar7 = param_3[2];
      *(undefined4 *)((u8 *)slot + 8) = *param_3;
      *(undefined4 *)((u8 *)slot + 0xc) = uVar4;
      *(undefined4 *)((u8 *)slot + 0x10) = uVar7;
      uVar4 = param_4[1];
      uVar7 = param_4[2];
      *(undefined4 *)((u8 *)slot + 0x14) = *param_4;
      *(undefined4 *)((u8 *)slot + 0x18) = uVar4;
      *(undefined4 *)((u8 *)slot + 0x1c) = uVar7;
      if (*(byte *)(self + 0x90) < 5) {
        *(byte *)(self + 0x90) = *(byte *)(self + 0x90) + 1;
      }
      return;
    }
    uVar6 = uVar6 + 1 & 0xff;
    if (5 <= uVar6) {
      return;
    }
  }
}
