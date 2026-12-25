//@flags: fpreg
//! DllReport:0x00001B58 sub_DllReport_00001B58
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllReport_000002A8(...);
extern "C" int sub_DllReport_000002F0(...);
extern "C" int sub_DllReport_00000348(...);
extern "C" undefined4 sub_DllReport_00000350(...);
extern "C" int sub_DllReport_000003B8(...);
extern "C" int sub_DllReport_000003C0(...);
extern "C" int sub_DllReport_000003C8(...);
extern "C" int sub_DllReport_00000458(...);
extern "C" int sub_DllReport_00000460(...);
extern "C" int sub_DllReport_00000468(...);
extern "C" int sub_DllReport_00000470(...);
extern "C" int sub_DllReport_00000478(...);
extern "C" int sub_DllReport_00000480(...);
extern "C" int sub_DllReport_00000488(...);
extern "C" int sub_DllReport_00000490(...);
extern "C" int sub_DllReport_00000498(...);
extern "C" int sub_DllReport_000004A0(...);
extern "C" int sub_DllReport_000004A8(...);
extern "C" int sub_DllReport_000004B0(...);
extern "C" undefined4 sub_DllReport_00001B58(u8 *param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar2 = sub_DllReport_00000458(*(undefined4 *)(param_1 + 0x84));
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xc4) == 0) {
      sub_DllReport_00000468(*(undefined4 *)(param_1 + 0x84));
      sub_DllReport_00000470(*(undefined4 *)(param_1 + 0x84));
      if (*(int **)(param_1 + 0x84) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x84) + 0x10))(*(int **)(param_1 + 0x84));
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      sub_DllReport_00000348();
      uVar3 = sub_DllReport_00000350(0xd);
      sub_DllReport_00000478(uVar3,0x2000);
      bVar6 = *(int *)(param_1 + 0x78) != 0;
      cVar1 = '\0';
      if (bVar6) {
        cVar1 = *(char *)(param_1 + 0x73);
      }
      if (bVar6 && cVar1 != '\0') {
        uVar3 = sub_DllReport_000002A8();
        iVar2 = sub_DllReport_00000480(uVar3,*(undefined4 *)(param_1 + 0x78));
        if (iVar2 == 0) {
          uVar3 = sub_DllReport_000002A8();
          sub_DllReport_000004B0(uVar3,*(undefined4 *)(param_1 + 0x78));
        }
        else {
          iVar2 = sub_DllReport_000002F0();
          sub_DllReport_00000488(**(int **)(iVar2 + 0x1c) + 0x1fde0);
        }
      }
      if (*(int *)(param_1 + 0x94) != 0) {
        iVar2 = sub_DllReport_000002F0();
        uVar4 = 0;
        iVar2 = **(int **)(iVar2 + 0x1c);
        while (uVar4 < *(uint *)(param_1 + 0x94)) {
            sub_DllReport_00000490(iVar2 + 0x1fde0);
            uVar4 = uVar4 + 1;
          }
        *(undefined4 *)(param_1 + 0x94) = 0;
      }
      sub_DllReport_00000498(*(undefined4 *)(param_1 + 0xa8));
      if (*(int *)(param_1 + 0xb8) != 0) {
        iVar5 = **(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x1c8d4;
        iVar2 = sub_DllReport_000003B8(iVar5,0x41);
        sub_DllReport_000003C8(iVar5,0x41,iVar2 - *(int *)(param_1 + 0xb8));
        sub_DllReport_000003C0(iVar5,0x3f,*(undefined4 *)(param_1 + 0xb8));
        *(undefined4 *)(param_1 + 0xb8) = 0;
      }
      iVar2 = sub_DllReport_000002F0();
      sub_DllReport_000004A0(**(int **)(iVar2 + 0x1c) + 0x1fde0);
      if (*(char *)(param_1 + 0x72) != '\0') {
        sub_DllReport_000004A8(1);
      }
      return 1;
    }
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -1;
  }
  else {
    sub_DllReport_00000460(*(undefined4 *)(param_1 + 0x84));
  }
  return 0;
}

