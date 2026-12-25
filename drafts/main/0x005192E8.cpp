//! 0x005192E8 sub_main_005192E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA078(int *param_1,uint param_2);
extern "C" void sub_main_001CA178(undefined4 *param_1,undefined4 param_2);
extern "C" void sub_main_001CBAAC(int *param_1,uint param_2);
extern "C" int sub_main_001CBF00(int, int);
extern "C" void sub_main_001CF630(int param_1,int param_2);
extern "C" int sub_main_001CF648(int *, undefined4 param_2, int param_3);
extern "C" int sub_main_005192E8(u8 *param_1,int param_2,undefined4 param_3,int param_4)
{
  int iVar1;
  int iStack_10;
  
  iVar1 = 0;
  switch (param_2) {
  case 1:
      {
    iStack_10 = param_4;
    iVar1 = sub_main_001CF648(&iStack_10,0x1c8,*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      *(int *)(param_1 + 0xc) = iStack_10;
      sub_main_001CA178((undefined4 *)(iStack_10 + 0x10),*(undefined4 *)(param_1 + 8));
      sub_main_001CBF00(iStack_10 + 0x164,*(undefined4 *)(param_1 + 8));
      sub_main_001CBF00(iStack_10 + 0x17c,*(undefined4 *)(param_1 + 8));
      sub_main_001CBF00(iStack_10 + 0x194,*(undefined4 *)(param_1 + 8));
      sub_main_001CBF00(iStack_10 + 0x1ac,*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(iStack_10 + 0xc) = 1;
    }
      }
      break;
  case 2:
      {
    iStack_10 = *(int *)(param_1 + 0xc);
    if (iStack_10 != 0) {
      sub_main_001CA078((int *)(iStack_10 + 0x10),0);
      sub_main_001CBAAC((int *)(iStack_10 + 0x164),0);
      sub_main_001CBAAC((int *)(iStack_10 + 0x17c),0);
      sub_main_001CBAAC((int *)(iStack_10 + 0x194),0);
      sub_main_001CBAAC((int *)(iStack_10 + 0x1ac),0);
      sub_main_001CF630(iStack_10,*(undefined4 *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
      }
      break;
  }
  return iVar1;
}

