//! DllContest:0x00003C70 sub_DllContest_00003C70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContest_00000200(int, int);
extern "C" int sub_DllContest_00000208(int, int);
extern "C" int sub_DllContest_00000210(s32, s32);
extern "C" int sub_DllContest_00000320(int, int);
extern "C" int sub_DllContest_00000328(int, int);
extern "C" int sub_DllContest_000003C8(...);
extern "C" uint sub_DllContest_000003D0(s32);
extern "C" int sub_DllContest_000003D8(s32, s32, s32);
extern "C" void sub_DllContest_00003C70(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int ua_r4;
  int ua_r6;
  const int &k0 = 0;
  int ua_r7;
  
  uVar1 = sub_DllContest_000003D0(k0);
  if ((iVar2 = *(int *)(ua_r7 + 0x260)) == 0) {
    iVar2 = sub_DllContest_00000200(*(undefined4 *)(ua_r7 + 0x1c),4);
    if (iVar2 != 0) {
      sub_DllContest_00000208(*(undefined4 *)(ua_r7 + 0x1c),4);
      { int *at_0 = (int *)(ua_r7 + 0x260); *at_0 = *(int *)(ua_r7 + 0x260) + 1; }
    }
  }
  else if (iVar2 == 1) {
    uVar3 = *(int *)(ua_r7 + 0x28c) + 1;
    *(uint *)(ua_r7 + 0x28c) = uVar3;
    if (*(uint *)(ua_r7 + 0x288) < uVar3) {
      sub_DllContest_00000320(*(undefined4 *)(ua_r7 + 0x1c),5);
      sub_DllContest_00000328(*(undefined4 *)(ua_r7 + 0x1c),5);
      *(undefined4 *)(ua_r7 + 0x28c) = 0;
      *(undefined4 *)(ua_r7 + 0x288) = 0;
      *(int *)(ua_r7 + 0x260) = *(int *)(ua_r7 + 0x260) + 1;
    }
  }
  else if ((iVar2 == 2) &&
          (iVar2 = sub_DllContest_00000200(*(undefined4 *)(ua_r7 + 0x1c),5), iVar2 != 0)) {
    sub_DllContest_00000208(*(undefined4 *)(ua_r7 + 0x1c),5);
    sub_DllContest_000003C8(*(undefined4 *)(ua_r7 + 0x1c), 0x1ed, 0);
    uVar3 = 1;
    *(undefined4 *)(ua_r7 + 0x260) = 0;
    goto LAB_00003d64;
  }
  uVar3 = 0;
LAB_00003d64:
  if ((uVar3 & uVar1) != 0) {
    sub_DllContest_000003D8(0, 1, 0);
    *(undefined1 *)(ua_r6 + 0xd0) = 1;
    { s32 k1 = 0; s32 k2 = 0; sub_DllContest_00000210(k1, k2);
     }*(undefined1 *)(ua_r4 + 0x24) = 0;
    *(int *)(ua_r4 + 8) = *(int *)(ua_r4 + 8) + 1;
    sub_DllContest_000003C8(*(undefined4 *)(ua_r7 + 0x1c), 0x1ea);
    return;
  }
  return;
}

