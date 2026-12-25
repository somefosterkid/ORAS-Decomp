//@flags: O2
//! 0x00105088 sub_main_00105088
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003048D0(...);
extern "C" int sub_main_00304960(...);
extern "C" int sub_main_00304974(...);
extern "C" undefined4 sub_main_00304B70(undefined4 param_1);
extern "C" int sub_main_00304C8C(...);
extern "C" int sub_main_00304CA6(...);
extern "C" int sub_main_00304D7E(...);
extern "C" int sub_main_00304DB4(...);
extern "C" int sub_main_00304DC6(...);
extern "C" undefined4 sub_main_00304DD0(...);
extern "C" int sub_main_00304F9C(...);
extern "C" undefined4 sub_main_00105088(int param_1,uint param_2)
{
  int param_1_c = param_1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 **ppuStack_250;
  undefined1 *puStack_24c;
  int *piStack_248;
  int *piStack_244;
  int iStack_240;
  int iStack_23c;
  undefined1 uStack_238;
  undefined1 auStack_237 [3];
  int *piStack_234;
  int iStack_230;
  undefined1 *puStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  int *piStack_220;
  undefined1 auStack_21c [512];
  int iStack_1c;
  int iStack_1c_c;
  uint uStack_18;
  uint uStack_18_c;
  
  *(undefined4 *)(param_1_c + 0x14) = 0;
  *(undefined4 *)(param_1_c + 0x18) = 0;
  *(undefined4 *)(param_1_c + 0x1c) = 0;
  if ((-1 < *(int *)(param_1_c + 4) << 0x1c) ||
     (iStack_1c = param_1_c, uStack_18 = param_2, iVar1 = sub_main_00304CA6(param_1_c), iVar1 == 0)) {
    return 0xffffffff;
iStack_1c_c = iStack_1c;
 uStack_18_c = uStack_18;
}
  iVar1 = *(int *)(param_1_c + 0x10) << 0x1d;
  if (iVar1 < 0) {
    puVar5 = &uStack_238;
    puVar4 = auStack_237;
    uStack_238 = (undefined1)uStack_18_c;
}
  else {
    puVar5 = *(undefined1 **)(param_1_c + 8);
    puVar4 = *(undefined1 **)(param_1_c + 0x24);
}
  if ((*(int *)(param_1_c + 0x24) != 0) || (iVar1 < 0)) {
    if ((*(int *)(param_1_c + 0x24) != *(int *)(param_1_c + 0x28)) &&
       ((iVar1 = sub_main_00304960(param_1_c,uStack_18_c), iVar1 == 0 &&
        (-1 < *(int *)(param_1_c + 0x10) << 0x1d)))) goto LAB_001051cc;
    iStack_23c = *(int *)(param_1_c + 0x3c);
    iStack_240 = *(int *)(param_1_c + 0x38);
    iVar1 = 0;
    piStack_234 = (int *)(param_1_c + 0x34);
    if ((*(uint *)(param_1_c + 4) & 1) != 0) {
      sub_main_00304C8C(&ppuStack_250,param_1_c,0,2);
      sub_main_00304974(piStack_234,&ppuStack_250);
  }
    sub_main_00304974(param_1_c + 0x40,piStack_234);
    uStack_228 = sub_main_00304B70(param_1_c + 0x2c);
    iVar2 = sub_main_00304DC6();
    iStack_224 = param_1_c + 0x30;
    if (iVar2 == 0) {
      piStack_220 = &iStack_1c_c;
      iStack_230 = 0;
      puStack_22c = (undefined1 *)0x0;
      for (;;) { if (puStack_22c == puVar4) break; 
        ppuStack_250 = &puStack_22c;
        piStack_244 = &iStack_230;
        piStack_248 = piStack_220;
        puStack_24c = auStack_21c;
        iVar2 = sub_main_00304F9C(uStack_228,&iStack_240,puVar5,puVar4);
        if (iVar2 == 2) {
          return 0xffffffff;
      }
        iVar2 = sub_main_003048D0(iStack_224,auStack_21c,1,iStack_230 - (int)auStack_21c);
        if (iVar2 == 0) {
          return 0xffffffff;
      }
        iVar1 = (iStack_230 - (int)auStack_21c) + iVar1;
        puVar5 = puStack_22c;
    }
    }
    else {
      iVar1 = (int)puVar4 - (int)puVar5;
      iVar2 = sub_main_003048D0(iStack_224,puVar5,1,iVar1);
      if (iVar2 == 0) {
        return 0xffffffff;
    }
    }
    *piStack_234 = *piStack_234 + iVar1;
    piStack_234[2] = iStack_23c;
    piStack_234[1] = iStack_240;
    if (*(int *)(param_1_c + 0x10) << 0x1d < 0) goto LAB_001051cc;
}
  iVar1 = *(int *)(param_1_c + 8);
  *(int *)(param_1_c + 0x24) = iVar1;
  *(int *)(param_1_c + 0x28) = iVar1 + *(int *)(param_1_c + 0xc);
  *(int *)(param_1_c + 0x20) = iVar1;
LAB_001051cc:
  iVar1 = sub_main_00304960(param_1_c,uStack_18_c);
  if ((iVar1 == 0) && (-1 < *(int *)(param_1_c + 0x10) << 0x1d)) {
    sub_main_00304D7E(param_1_c,uStack_18_c & 0xff);
}
  sub_main_00304DB4(param_1_c,1);
  uVar3 = sub_main_00304DD0(&uStack_18_c);
  return uVar3;
}

