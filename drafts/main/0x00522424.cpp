//! 0x00522424 sub_main_00522424
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D11CC(...);
extern "C" int sub_main_001D0F88(u8 *, int, undefined4 *, int);
extern "C" int sub_main_001D0FAC(u8 *, int, undefined4 *, int);
extern "C" int sub_main_001D1018(u8 *, int, undefined4 *, int);
extern "C" undefined8 sub_main_00300CDC(...);
extern int data_0052234C;
extern int data_00522350;
extern int data_00522354;
extern "C" int sub_main_00522424(u8 *param_1,uint param_2,int param_3,undefined4 *param_4)
{
  int param_3_c = param_3;
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_1 == 0 || param_4 == (undefined4 *)0x0) {
    iVar2 = data_0052234C;
  } else {
    iVar2 = 0;
  }
  uStack_20 = 0;
  iStack_1c = 0;
  if (param_1 == 0 || param_4 == (undefined4 *)0x0) {
    return iVar2;
  }
  iVar1 = sub_main_001D11CC(*(undefined4 *)(param_1 + 4), 0x20, 0x1f, 0, &iStack_1c);
  if (iVar1 == 0) {
    if (param_3_c == 0) {
      *param_4 = *(undefined4 *)(iStack_1c + 0x10);
      return iVar2;
    }
    if (param_2 < *(uint *)(iStack_1c + 0x10)) {
      return data_00522354;
    }
    sub_main_00300CDC(param_3_c,*(undefined4 *)(iStack_1c + 0xc));
    uStack_20 = *(undefined4 *)(iStack_1c + 0x10);
  }
  else {
    iVar2 = sub_main_001D11CC(param_1);
    if (!(iVar2 == 6)) {
      if (iVar2 != 0x1c) {
        return data_00522350;
      }
      iVar1 = sub_main_001D0FAC(param_1,param_3_c,&uStack_20,param_2);
      iVar2 = 0;
      if (iVar1 == 0) goto LAB_0052233c;
      iVar1 = sub_main_001D0F88(param_1,param_3_c,&uStack_20,param_2);
    }
    else {
      iVar1 = sub_main_001D1018(param_1,param_3_c,&uStack_20,param_2);
    }
    iVar2 = 0;
    if (iVar1 != 0) {
      return iVar1;
    }
  }
LAB_0052233c:
  *param_4 = uStack_20;
  return iVar2;
}

