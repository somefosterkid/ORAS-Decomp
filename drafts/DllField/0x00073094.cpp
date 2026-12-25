//@flags: fpreg
//! DllField:0x00073094 sub_DllField_00073094
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// 8-byte aggregate passed by value in r0/r1 (two words built by two calls)
struct F73094Pair {
  u32 lo;
  u32 hi;
};

// record written field by field on the stack: id, three out bytes, a zero byte, a zero word
struct F73094Rec {
  u16 id;
  u8 a;
  u8 b;
  u8 c;
  u8 d;
  u32 e;
};

extern "C" int sub_DllField_000002D8(int);
extern "C" undefined4 sub_DllField_00000F80(int, int);
extern "C" undefined4 sub_DllField_00000F90(int, int);
extern "C" int sub_DllField_00003EE0(int);
extern "C" int sub_DllField_00003EE8(F73094Pair, uint *, int, int, int);
extern "C" int sub_DllField_00003EF0(...);
extern "C" int sub_DllField_00003EF8(...);
extern "C" int sub_DllField_00003F00(...);
extern "C" undefined4 sub_DllField_00003F08(int, int, int, s32);
extern "C" int sub_DllField_00003F10(int);
extern "C" int sub_DllField_00003F18(int, int);
extern "C" int sub_DllField_00003F20(int);
//! DllField:0x00073094 sub_DllField_00073094
extern "C" undefined1 sub_DllField_00073094(u8 *param_1, int param_2)
{
  undefined2 uVar1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar3;
  int iVar7;
  F73094Rec rec;
  uint uStack_44;
  F73094Pair pair;

  if (param_2 != 0) {
    u8 flag = param_1[0x1a];
    if (flag == 0) {
      return flag;
    }
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  sub_DllField_00003EE0(*(undefined4 *)(param_1 + 0x4c));
  iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 8);
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xf0);
  pair.lo = sub_DllField_00000F80(iVar4 + 0xc, uVar1);
  pair.hi = sub_DllField_00000F90(iVar4 + 0xc, uVar1);
  uVar6 = 0;
  do {
    iVar4 = sub_DllField_00003EE8(pair, &uStack_44, *(int *)(iVar7 + 4), uVar6 & 0xff, 0);
    if (iVar4 != 0) {
      uVar5 = 0;
      while (uVar5 < uStack_44) {
        int iVar8;
        rec.id = *(ushort *)(iVar4 + uVar5 * 2) & 0x7ff;
        rec.d = 0;
        rec.e = 0;
        sub_DllField_00003EF0
                  (*(undefined4 *)(param_1 + 0x4c), rec.id, &rec.a, &rec.b, &rec.c);
        iVar8 = sub_DllField_00003EF8(*(undefined4 *)(param_1 + 0x48), rec.id);
        sub_DllField_00003F00(*(undefined4 *)(param_1 + 0x4c), &rec, uVar6 & 0xff, iVar8);
        uVar5 = uVar5 + 1;
      }
      sub_DllField_000002D8(iVar4);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 5);
  uVar3 = sub_DllField_00003F08(*(undefined4 *)(param_1 + 0x4c), 0, 0, 0);
  *(undefined4 *)(param_1 + 0x54) = uVar3;
  sub_DllField_00003F10(*(undefined4 *)(param_1 + 0x48));
  iVar4 = sub_DllField_00003F18(*(undefined4 *)(param_1 + 0x4c), 0x14);
  if ((iVar4 != 0) ||
     (iVar4 = sub_DllField_00003F18(*(undefined4 *)(param_1 + 0x4c), 0x15), iVar4 != 0)) {
    sub_DllField_00003F20(*(undefined4 *)(param_1 + 0x4c));
  }
  return 1;
}
