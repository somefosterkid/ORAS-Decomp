//@flags: fpreg
//! DllReport:0x00001FC8 sub_DllReport_00001FC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllReport_00000188(...);
extern "C" int sub_DllReport_000002A8(...);
extern "C" int sub_DllReport_000002F0(...);
extern "C" undefined4 sub_DllReport_00000350(...);
extern "C" undefined8 sub_DllReport_00000398(...);
extern "C" int sub_DllReport_000003A0(...);
extern "C" undefined4 sub_DllReport_000003A8(...);
extern "C" int sub_DllReport_00000478(...);
extern "C" int sub_DllReport_00000508(...);
extern "C" undefined4 sub_DllReport_00000510(...);
extern "C" int sub_DllReport_00000518(...);
extern "C" int sub_DllReport_00000520(...);
extern "C" int sub_DllReport_00000528(...);
extern "C" int sub_DllReport_00000530(...);
extern "C" void sub_DllReport_00001858(...);
extern "C" undefined4 sub_DllReport_00001FC8(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar6_c;
  
  uVar6 = sub_DllReport_00000398(*(undefined4 *)(param_1 + 0x10));
  uVar6_c = uVar6;
  sub_DllReport_000003A0();
  uVar1 = sub_DllReport_000003A8();
  uVar2 = sub_DllReport_00000350(0xc);
  iVar3 = sub_DllReport_00000478(uVar2,0xa0000);
  sub_DllReport_000002A8();
  iVar4 = sub_DllReport_00000508();
  if ((iVar4 == 0) && (-1 < iVar3)) {
    uVar5 = sub_DllReport_00000510(*(undefined4 *)(param_1 + 0x10));
    iVar3 = sub_DllReport_00000518
                      (*(undefined4 *)(param_1 + 0x84),uVar2,(int)uVar6_c,
                       (int)((ulonglong)uVar6_c >> 0x20),uVar1,uVar5);
    if (iVar3 != 0) {
      *(undefined1 *)(param_1 + 0xbc) = 0;
      sub_DllReport_00000520(*(undefined4 *)(param_1 + 0x84),param_1);
      iVar3 = sub_DllReport_000002F0();
      iVar3 = sub_DllReport_00000528(**(int **)(iVar3 + 0x1c) + 0x1fde0);
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0xbc) = 1;
        uVar1 = sub_DllReport_00000188(*(undefined4 *)(param_1 + 0x2c));
        sub_DllReport_00001858
                  (*(undefined4 *)(param_1 + 0x38),2,uVar1,*(undefined4 *)(param_1 + 0x10),0);
        *(undefined4 *)(param_1 + 0x50) = 10;
        *(undefined1 *)(param_1 + 0x44) = 0;
        *(undefined1 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0x1e;
        return 5;
      }
      sub_DllReport_00000530(*(undefined4 *)(param_1 + 0x84),0);
      goto LAB_000020f8;
    }
  }
  *(undefined1 *)(param_1 + 0x73) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
LAB_000020f8:
  *(undefined4 *)(param_1 + 0x50) = 10;
  *(undefined4 *)(param_1 + 0xa4) = 0x1e;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  return 5;
}

