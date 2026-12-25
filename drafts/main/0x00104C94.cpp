//@flags: fpregO2
//! 0x00104C94 sub_main_00104C94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00301026(...);
extern "C" int sub_main_00304774(...);
extern "C" int sub_main_003048B4(...);
extern "C" undefined4 sub_main_0030490A(...);
extern "C" int sub_main_00304960(...);
extern "C" int sub_main_00304974(...);
extern "C" undefined4 sub_main_00304B70(...);
extern "C" int sub_main_00304C70(...);
extern "C" int sub_main_00304C8C(...);
extern "C" int sub_main_00304F9C(...);
extern "C" undefined4 sub_main_00104C94(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iStack_258;
  int iStack_254;
  int iStack_250;
  int *piStack_24c;
  int iStack_248;
  int iStack_244;
  undefined4 uStack_240;
  undefined1 *puStack_23c;
  undefined1 auStack_238 [512];
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [12];
  
  if (param_1[9] != 0) {
    uVar1 = (**(code **)(*param_1 + 0x28))(param_1,0xffffffff);
    iVar2 = sub_main_00304960(param_1,uVar1);
    if (iVar2 == 0) goto LAB_00104cbc;
LAB_00104d84:
    uVar1 = 0xffffffff;
  
  return uVar1; return ; } else {
LAB_00104cbc:
    iVar2 = param_1[6];
    piStack_24c = param_1 + 0x10;
    piVar6 = param_1 + 0xd;
    if (iVar2 != 0) {
      iVar4 = param_1[5];
      iVar5 = param_1[0x13];
      uStack_240 = sub_main_00304B70(param_1 + 0xb);
      iVar3 = sub_main_003048B4();
      if (iVar3 > 0) {
        sub_main_00304974(piVar6,piStack_24c);
        *piVar6 = *piVar6 + ((iVar2 - iVar4) - iVar5) * iVar3; return ; } else {
        iVar3 = 0;
        puStack_23c = auStack_38;
        iStack_250 = 0;
        iStack_248 = 0;
        iStack_244 = param_1[6];
        iStack_254 = param_1[0x12];
        iVar2 = param_1[5] + param_1[0x13];
        iStack_258 = param_1[0x11];
        while (iStack_250 != iStack_244) {
          iVar2 = sub_main_00304F9C(uStack_240,&iStack_258,iVar2,iStack_244,&iStack_250,auStack_238,
                                    puStack_23c,&iStack_248);
          if (iVar2 == 2) {
            return 0xffffffff; return ; }
          iVar3 = (iStack_248 - (int)auStack_238) + iVar3;
          iVar2 = iStack_250; return ; }
        sub_main_00304C70(auStack_2c,piStack_24c,iVar3);
        sub_main_00304974(piVar6,auStack_2c);
        param_1[0xf] = iStack_254;
        param_1[0xe] = iStack_258; return ; }
      uVar1 = sub_main_0030490A(auStack_20,0xffffffff);
      sub_main_00304C8C(auStack_38,param_1,param_1[0xd],0);
      iVar2 = sub_main_00304774(auStack_38,uVar1);
      if (iVar2 != 0) goto LAB_00104d84;
      sub_main_00301026(param_1[5],param_1[6] - param_1[0x13]);
      param_1[6] = param_1[5] + param_1[0x13];
      param_1[7] = param_1[5] + param_1[0x13]; return ; }
    sub_main_00304974(piStack_24c,piVar6);
    uVar1 = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[10] = 0;
  
  return uVar1; return ; }}

