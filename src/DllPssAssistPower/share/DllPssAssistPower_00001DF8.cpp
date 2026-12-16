//@flags: fpreg
//! DllPssAssistPower:0x00001DF8 sub_DllPssAssistPower_00001DF8
#include "types.h"

extern "C" void sub_DllPssAssistPower_000003A0(int a, int b, int c);
extern "C" void *sub_DllPssAssistPower_000004D8(void *obj, int a);
extern "C" int sub_DllPssAssistPower_000004E0(void *obj, int a, int b, int c, int d, int e);

extern "C" void sub_DllPssAssistPower_00001DF8(void *self)
{
  void *uVar1;
  int iVar2;
  int iVar6;
  int iVar4;
  int iVar7;
  int iVar3;
  int iVar5;
  
  uVar1 = sub_DllPssAssistPower_000004D8(self,1);
  iVar2 = sub_DllPssAssistPower_000004E0(uVar1,7,10,10,0x148,0xffff);
  sub_DllPssAssistPower_000004E0(uVar1,0x11,0xb,10,0x14a,0xffff);
  sub_DllPssAssistPower_000004E0(uVar1,0x1b,0xc,10,0x14a,0xffff);
  sub_DllPssAssistPower_000004E0(uVar1,0x25,0xd,10,0x14a,0xffff);
  sub_DllPssAssistPower_000004E0(uVar1,0x2f,0xe,10,0x14a,0xffff);
  sub_DllPssAssistPower_000004E0(uVar1,0x39,0xf,10,0x14a,0xffff);
  iVar3 = sub_DllPssAssistPower_000004E0(uVar1,0x43,0x11,3,0x143,0xffff);
  iVar4 = sub_DllPssAssistPower_000004E0(uVar1,0x46,2,3,0x143,0xffff);
  iVar5 = sub_DllPssAssistPower_000004E0(uVar1,0x49,0x10,3,0x143,0xffff);
  iVar6 = sub_DllPssAssistPower_000004E0(uVar1,0x4c,0,3,0x143,0xffff);
  iVar7 = sub_DllPssAssistPower_000004E0(uVar1,0x4f,5,3,0x143,0xffff);
  sub_DllPssAssistPower_000004E0(uVar1,0x52,0x11,8,0x142,0xffff);
  sub_DllPssAssistPower_000004E0(uVar1,0x5a,2,8,0x142,0xffff);
  sub_DllPssAssistPower_000004E0(uVar1,0x62,0x10,8,0x142,0xffff);
  if (((iVar2 == 10 && iVar5 == 3) && (iVar4 == 3 && iVar3 == 3)) && (iVar6 == 3 && iVar7 == 3)) {
    return;
  }
  sub_DllPssAssistPower_000003A0(0,0,0);
  return;
}

