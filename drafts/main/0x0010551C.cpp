//@flags: thumb
//! 0x0010551C sub_main_0010551C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00304774(...);
extern "C" undefined4 sub_main_0030490A(...);
extern "C" int sub_main_00304974(...);
extern "C" int sub_main_00304C70(...);
extern "C" undefined4 sub_main_003054A4(...);
extern "C" int sub_main_003054C0(...);
extern "C" int sub_main_003054CA(...);
extern "C" int sub_main_003054DE(...);
extern "C" int sub_main_003054F6(...);
extern "C" undefined4 sub_main_003057F4(...);
extern "C" undefined4 sub_main_0010551C(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int aiStack_258[2];
  int iStack_250;
  int *piStack_24c;
  int aiStack_248[2];
  undefined4 uStack_240;
  undefined1 *puStack_23c;
  undefined1 auStack_238 [512];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
  if (param_1[9] != 0) {
    uVar1 = (**(code **)(*param_1 + 0x28))(param_1,0xffffffff);
    iVar2 = sub_main_003054CA(param_1,uVar1);
    if (iVar2 == 0) goto LAB_00105544;
LAB_00105610:
    uVar1 = 0xffffffff;
  
  return uVar1;
} else {
LAB_00105544:
    iVar2 = param_1[6];
    piStack_24c = param_1 + 0x10;
    piVar6 = param_1 + 0xd;
    if (iVar2 != 0) {
      iVar4 = param_1[5];
      iVar5 = param_1[0x13];
      uStack_240 = sub_main_003054A4(param_1 + 0xb);
      iVar3 = sub_main_003054C0();
      if (iVar3 >= 1) {
        sub_main_00304974(piVar6,piStack_24c);
        *piVar6 = *piVar6 + ((iVar2 - iVar4 >> 1) - iVar5) * iVar3;
      } else {
        iVar3 = 0;
        puStack_23c = auStack_38;
        iStack_250 = 0;
        aiStack_248[0] = 0;
        aiStack_248[1] = param_1[6];
        aiStack_258[1] = param_1[0x12];
        aiStack_258[0] = param_1[0x11];
        iVar2 = param_1[5] + param_1[0x13] * 2;
        while (iStack_250 != aiStack_248[1]) {
          iVar2 = sub_main_003054DE(uStack_240,aiStack_258,iVar2,aiStack_248[1],&iStack_250,auStack_238,
                                  puStack_23c,aiStack_248);
          if (iVar2 == 2) {
            return 0xffffffff;
          }
          iVar3 = (aiStack_248[0] - (int)auStack_238) + iVar3;
          iVar2 = iStack_250;
        }
        sub_main_00304C70(auStack_2c,piStack_24c,iVar3);
        sub_main_00304974(piVar6,auStack_2c);
        param_1[0xf] = aiStack_258[1];
        param_1[0xe] = aiStack_258[0];
      }
      uVar1 = sub_main_0030490A(auStack_20,0xffffffff);
      sub_main_003054F6(auStack_38,param_1,param_1[0xd],0);
      iVar2 = sub_main_00304774(auStack_38,uVar1);
      if (iVar2 != 0) goto LAB_00105610;
      sub_main_003057F4(param_1[5],param_1[6] + param_1[0x13] * -2);
      iVar2 = param_1[5] + param_1[0x13] * 2;
      param_1[6] = iVar2;
      param_1[7] = iVar2;
    }
    sub_main_00304974(piStack_24c,piVar6);
    uVar1 = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[10] = 0;
  
  return uVar1;
}}

