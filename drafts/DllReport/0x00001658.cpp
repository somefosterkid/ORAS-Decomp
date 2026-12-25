//@flags: fpreg
//! DllReport:0x00001658 sub_DllReport_00001658
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllReport_00000188(int);
extern "C" int sub_DllReport_00000208(...);
extern "C" undefined4 sub_DllReport_00000350(int);
extern "C" undefined4 sub_DllReport_00000360(int);
extern "C" undefined4 sub_DllReport_00000378(int, int);
extern "C" int sub_DllReport_00000380(int, int, int);
extern "C" int sub_DllReport_00000390(...);
extern "C" int sub_DllReport_00000398(int);
extern "C" int sub_DllReport_000003A0(void);
extern "C" int sub_DllReport_000003A8(void);
extern "C" int sub_DllReport_000003B0(...);
extern "C" int sub_DllReport_000003B8(int, int);
extern "C" int sub_DllReport_000003C0(int, int, int);
extern "C" int sub_DllReport_000003C8(int, int, int);
extern "C" undefined1 sub_DllReport_000003D0(...);
extern "C" undefined4 sub_DllReport_000003D8(void);
extern "C" int sub_DllReport_000003E0(int, int, int, int, int, int, int, int);
extern "C" int sub_DllReport_000003E8(void);
extern "C" int sub_DllReport_000003F0(void);
extern "C" void sub_DllReport_00001858(int, int, int, int, int);
extern "C" undefined4 sub_DllReport_00001658(int param_1)
{
  int param_1_s = param_1;
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  sub_DllReport_00000398(*(undefined4 *)(param_1 + 0x10));
  sub_DllReport_000003A0();
  sub_DllReport_000003A8();
  iVar2 = sub_DllReport_000003B0(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x1fde0);
  if (iVar2 != 0) {
    iVar8 = **(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x1c8d4;
    iVar2 = sub_DllReport_000003B8(iVar8,0x3f);
    iVar3 = sub_DllReport_000003B8(iVar8,0x41);
    iVar4 = sub_DllReport_000003C0(iVar8,0x41,iVar2);
    if (iVar2 + iVar3 != iVar4) {
      *(int *)(param_1 + 0xb8) = iVar4 - iVar3;
      sub_DllReport_000003C8(iVar8,0x3f,iVar2 - (iVar4 - iVar3));
    } else {
      *(int *)(param_1 + 0xb8) = iVar2;
      sub_DllReport_000003C8(iVar8,0x3f,0);
    }
    uVar5 = sub_DllReport_00000350(9);
    if (*(int *)(param_1 + 0x88) != 0) {
      sub_DllReport_00000208();
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
    uVar6 = sub_DllReport_00000360(*(undefined4 *)(param_1 + 0x7c));
    uVar7 = sub_DllReport_00000378(uVar5,*(undefined4 *)(param_1 + 0x7c));
    uVar6 = sub_DllReport_00000378(uVar5,uVar6);
    *(undefined4 *)(param_1 + 0x88) = uVar6;
    sub_DllReport_00000390(*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),uVar7,uVar5,0);
    sub_DllReport_00000380(*(undefined4 *)(param_1 + 0x88),uVar7,*(undefined4 *)(param_1 + 0x7c));
    sub_DllReport_00000208(uVar7);
  }
  iVar2 = 0;
  uVar1 = sub_DllReport_000003D0(**(int **)(param_1 + 8) + 0x1fde0);
  if (*(int *)(param_1 + 0x90) != 0) {
    iVar2 = param_1 + 0xac;
  }
  uVar5 = sub_DllReport_000003D8();
  sub_DllReport_000003E0
            (*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88),
             *(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x8c),
             *(undefined4 *)(param_1 + 0x80),uVar1,uVar5,iVar2);
  sub_DllReport_000003E8();
  iVar2 = sub_DllReport_000003F0();
  if (iVar2 != 0) {
    uVar5 = sub_DllReport_00000188(*(undefined4 *)(param_1 + 0x2c));
    sub_DllReport_00001858
              (*(undefined4 *)(param_1 + 0x38),2,uVar5,*(undefined4 *)(param_1 + 0x10),0);
  }
  *(undefined4 *)(param_1 + 0x50) = 0xc;
  *(undefined4 *)(param_1 + 0xa4) = 0x1e;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1_s + 0xa0) = 0;
  return 5;
}

