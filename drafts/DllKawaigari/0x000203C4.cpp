//@flags: fpreg
//! DllKawaigari:0x000203C4 sub_DllKawaigari_000203C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllKawaigari_000001B0(...);
extern "C" undefined4 sub_DllKawaigari_0001176C(...);
extern "C" int sub_DllKawaigari_00011BE4(...);
extern "C" int sub_DllKawaigari_00020EE0(...);
extern "C" undefined4 sub_DllKawaigari_000210D4(...);
extern "C" undefined4 sub_DllKawaigari_00021188(...);
extern "C" undefined4 sub_DllKawaigari_000214BC(...);
extern "C" undefined4 sub_DllKawaigari_0002154C(...);
//! DllKawaigari:0x000203C4 sub_DllKawaigari_000203C4
extern "C" undefined4 sub_DllKawaigari_000203C4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5, u8 *param_6)
{
  undefined4 uVar1;
  int iVar2;
  
  
  
  
  
  
  
  int a [482];
  int b [482];
  int rec [4];

  *(s8 *)(param_6 + 0x4f1) = -1;
  *(s8 *)(param_6 + 0x4f2) = -1;
  rec[0] = param_4 + -0x10;
  rec[2] = param_4 + 0xf;
  rec[1] = *(int *)(param_6 + 0x528) + (param_5 + -0x10);
  rec[3] = rec[1] + *(int *)(param_6 + 0x530);
  sub_DllKawaigari_0002154C(param_1,rec,param_6 + 0x100);
  sub_DllKawaigari_000214BC(param_6 + 0x100,0x20);
  sub_DllKawaigari_000214BC(param_6 + 0x100,0x20);
  sub_DllKawaigari_000214BC(param_6 + 0x100,0x20);
  sub_DllKawaigari_00021188(param_6 + 0x100,0x20,a);
  sub_DllKawaigari_0001176C(param_1,rec,0xe86b0);
  { undefined4 a_72 = param_2; undefined4 rc = sub_DllKawaigari_000210D4(a_72,rec); uVar1 = rc; }
  *(undefined4 *)(param_6 + 0x5ec) = uVar1;
  { int rc = sub_DllKawaigari_000210D4(param_3,rec); iVar2 = rc; }
  *(int *)(param_6 + 0x5f0) = iVar2;
  if (iVar2 == 0) {
    uVar1 = 0x40;
  }
  else {
    uVar1 = sub_DllKawaigari_000001B0(*(int *)(param_6 + 0x5ec) << 6,iVar2);
  }
  *(undefined4 *)(param_6 + 0x5f4) = uVar1;
  sub_DllKawaigari_0002154C(param_2,rec,param_6 + 0x180);
  sub_DllKawaigari_000214BC(param_6 + 0x180,0x20);
  sub_DllKawaigari_00021188(param_6 + 0x180,0x20,b);
  iVar2 = 0;
  if (0 < a[1]) {
    do {
      int *e = a + 0xf2 + iVar2 * 0xc;
      if ((e[1] <= 0x10) && (0x10 <= e[2])) {
        sub_DllKawaigari_00020EE0(e,param_6 + 0x100);
        int iVar3 = e[1];
        int iVar4 = e[2];
        int iVar5 = e[3];
        int iVar6 = e[4];
        int iVar9 = e[7];
        int iVar7 = e[5];
        int iVar8 = e[6];
        iVar9 = e[7];
        *(int *)(param_6 + 0x490) = e[0];
        *(int *)(param_6 + 0x494) = iVar3;
        *(int *)(param_6 + 0x498) = iVar4;
        *(int *)(param_6 + 0x49c) = iVar5;
        *(int *)(param_6 + 0x4a0) = iVar6;
        *(int *)(param_6 + 0x4a4) = iVar7;
        *(int *)(param_6 + 0x4a8) = iVar8;
        *(int *)(param_6 + 0x4ac) = iVar9;
        iVar3 = e[9];
        iVar4 = e[10];
        iVar5 = e[0xb];
        *(int *)(param_6 + 0x4b0) = e[8];
        *(int *)(param_6 + 0x4b4) = iVar3;
        *(int *)(param_6 + 0x4b8) = iVar4;
        *(int *)(param_6 + 0x4bc) = iVar5;
        iVar3 = e[4];
        *(int *)(param_6 + 0x51c) = iVar3;
        *(int *)(param_6 + 0x510) = iVar3;
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < a[1]);
  }
  if (!(a[1] != iVar2)) {
    *(undefined4 *)(param_6 + 0x490) = 0;
    *(undefined4 *)(param_6 + 0x494) = 0;
    *(undefined4 *)(param_6 + 0x498) = 0;
    *(undefined4 *)(param_6 + 0x49c) = 0;
    *(undefined4 *)(param_6 + 0x4a0) = 0;
    *(undefined4 *)(param_6 + 0x4a4) = 0;
    *(undefined4 *)(param_6 + 0x4a8) = 0;
    *(undefined4 *)(param_6 + 0x4ac) = 0;
    *(undefined4 *)(param_6 + 0x4b0) = 0;
    *(undefined4 *)(param_6 + 0x4b4) = 0;
    *(undefined4 *)(param_6 + 0x4b8) = 0;
    *(undefined4 *)(param_6 + 0x4bc) = 0;
    *(undefined4 *)(param_6 + 0x51c) = 0x10;
    *(undefined4 *)(param_6 + 0x510) = 0x10;
    return 1;
  }
  else {
    *(undefined1 *)(param_6 + 0x4f1) = 1;
    iVar2 = sub_DllKawaigari_00011BE4(param_6,param_6 + 0x100,param_6 + 0x200);
    if (iVar2 < 0) {
      uVar1 = 0xffffffff;
    }
    else {
      *(undefined1 *)(param_6 + 0x4f2) = 1;
      uVar1 = 0;
    }
    return uVar1;
  }
}
