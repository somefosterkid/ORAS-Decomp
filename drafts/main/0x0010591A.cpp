//@flags: O2
//! 0x0010591A sub_main_0010591A
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00304C14(...);
extern "C" int sub_main_00304CB8(...);
extern "C" int sub_main_003055A8(...);
extern "C" int sub_main_003055D4(int, int);
extern "C" int sub_main_003055E6(void);
extern "C" undefined4 sub_main_003055F0(uint *);
extern "C" undefined4 sub_main_00305788(int);
extern "C" int sub_main_003057AE(int, int);
extern "C" int sub_main_003057C2(int, int *, undefined2 *, undefined2 *);
extern "C" int sub_main_003057DA(undefined2 ** *, int, int, int);
extern "C" int sub_main_00305800(int);
extern "C" undefined4 sub_main_0010591A(int param_1,uint param_2)
{
  u8 iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined1 *puStack_24c;
  int *piStack_248;
  int *piStack_244;
  int iStack_23c;
  int *piStack_238;
  undefined4 uStack_22c;
  int iStack_228;
  int *piStack_220;
  undefined1 auStack_21c [512];
  int iStack_1c;
  int iStack_1c_c;
  uint uStack_18;
  uint uStack_18_c2;
  uint uStack_18_c;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((-1 < *(int *)(param_1 + 4) << 0x1c) ||
     (iStack_1c = param_1, uStack_18 = param_2, iVar1 = sub_main_00305800(param_1), iVar1 == 0)) {
    return 0xffffffff;
 uStack_18_c2 = uStack_18;
iStack_1c_c = iStack_1c;
 uStack_18_c = uStack_18_c2;
  }
  iVar1 = *(int *)(param_1 + 0x10) << 0x1d;
  if (iVar1 < 0) {
    undefined2 uStack_222;
    undefined2 uStack_224;
    puVar5 = &uStack_224;
    puVar4 = &uStack_222;
    uStack_224 = (undefined2)uStack_18_c;
  }
  else {
    puVar5 = *(undefined2 **)(param_1 + 8);
    puVar4 = *(undefined2 **)(param_1 + 0x24);
  }
  if ((*(int *)(param_1 + 0x24) != 0) || (iVar1 < 0)) {
    int iStack_240;
    if ((*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) &&
       ((iVar1 = sub_main_003057AE(param_1,uStack_18_c), iVar1 == 0 &&
        (-1 < *(int *)(param_1 + 0x10) << 0x1d)))) goto LAB_00105a62;
    iStack_23c = *(int *)(param_1 + 0x3c);
    iStack_240 = *(int *)(param_1 + 0x38);
    iVar1 = 0;
    piStack_238 = (int *)(param_1 + 0x34);
    if ((*(uint *)(param_1 + 4) & 1) != 0) {
      undefined2 **ppuStack_250;
      sub_main_003057DA(&ppuStack_250,param_1,0,2);
      sub_main_00304CB8(piStack_238,&ppuStack_250);
    }
    sub_main_00304CB8(param_1 + 0x40,piStack_238);
    uStack_22c = sub_main_00305788(param_1 + 0x2c);
    iVar2 = sub_main_003055E6();
    iStack_228 = param_1 + 0x30;
    if (iVar2 == 0) {
      undefined2 *puStack_230;
      int iStack_234;
      piStack_220 = &iStack_1c_c;
      iStack_234 = 0;
      puStack_230 = (undefined2 *)0x0;
      for (;;) { undefined2 **ppuStack_250;  if (puStack_230 == puVar4) break; 
        piStack_244 = &iStack_234;
        ppuStack_250 = &puStack_230;
        piStack_248 = piStack_220;
        puStack_24c = auStack_21c;
        iVar2 = sub_main_003057C2(uStack_22c,&iStack_240,puVar5,puVar4);
        if (iVar2 == 2) {
          return 0xffffffff;
        }
        iVar2 = sub_main_00304C14(iStack_228,auStack_21c,1,iStack_234 - (int)auStack_21c);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        iVar1 = (iStack_234 - (int)auStack_21c) + iVar1;
        puVar5 = puStack_230;
      }
    }
    else {
      iVar1 = (int)puVar4 - (int)puVar5 >> 1;
      iVar2 = sub_main_00304C14(iStack_228,puVar5,2,iVar1);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
    }
    *piStack_238 = *piStack_238 + iVar1;
    piStack_238[2] = iStack_23c;
    piStack_238[1] = iStack_240;
    if (*(int *)(param_1 + 0x10) << 0x1d < 0) goto LAB_00105a62;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x24) = iVar1;
  *(int *)(param_1 + 0x28) = iVar1 + *(int *)(param_1 + 0xc) * 2;
  *(int *)(param_1 + 0x20) = iVar1;
LAB_00105a62:
  iVar1 = sub_main_003057AE(param_1,uStack_18_c);
  if ((iVar1 == 0) && (-1 < *(int *)(param_1 + 0x10) << 0x1d)) {
    sub_main_003055A8(param_1,uStack_18_c & 0xffff);
  }
  sub_main_003055D4(param_1,1);
  uVar3 = sub_main_003055F0(&uStack_18_c2);
  return uVar3;
}

