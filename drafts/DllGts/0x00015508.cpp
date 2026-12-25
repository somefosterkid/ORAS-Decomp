//! DllGts:0x00015508 sub_DllGts_00015508
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_000001F4(int);
extern "C" int sub_DllGts_00000204(int, int, int);
extern "C" int sub_DllGts_00000254(int, int, int, int);
extern "C" int sub_DllGts_00000284(int, int, int, int, int);
extern "C" int sub_DllGts_00000294(int, int);
extern "C" undefined4 sub_DllGts_000002A4(int, int);
extern "C" int sub_DllGts_000004AC(void);
extern "C" undefined4 sub_DllGts_000007CC(int);
extern "C" int *sub_DllGts_0000084C(int, int, int);
extern "C" int sub_DllGts_00000854(int, int, int);
extern "C" int sub_DllGts_0000085C(...);
extern "C" undefined4 sub_DllGts_00000864(void);
extern "C" int sub_DllGts_0000086C(int, int);
extern "C" undefined4 sub_DllGts_000008C4(int);
extern "C" int sub_DllGts_0000090C(...);
extern "C" int sub_DllGts_00000974(int *);
extern "C" int sub_DllGts_00000984(int, int);
extern "C" undefined4 sub_DllGts_0000098C(int);
extern "C" undefined4 sub_DllGts_00000994(int, int, int, int, int, int);
extern "C" undefined4 sub_DllGts_00000DCC(...);
extern "C" int sub_DllGts_00000DD4(int, int);
extern "C" void sub_DllGts_0000D324(int param_1,int param_2,undefined4 param_3);
extern "C" undefined4 sub_DllGts_0000E210(int param_1,undefined4 param_2);
extern "C" void sub_DllGts_00014510(int param_1,undefined4 param_2);
extern "C" void sub_DllGts_00015310(int param_1,int param_2,undefined4 param_3);
extern int data_00020780;
extern int data_0001E4A0;
extern int data_00020780;
extern int data_0001E4A0;
extern int data_0001E550;
extern int data_0001E490;
extern int data_0001E550;
extern int data_000157D4;
extern "C" int sub_DllGts_00015508(undefined4 param_1,int param_2)
{
  int param_2_c = param_2;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = (int *)sub_DllGts_0000084C(param_1,param_2_c,0);
  iVar2 = data_00020780;
  iVar6 = data_00020780 + 0x4c;
  *piVar1 = data_00020780;
  piVar1[0x1e] = iVar2 + 0x70;
  piVar1[0x1d] = iVar6;
  piVar1[0x2c] = 0;
  *(undefined1 *)(piVar1 + 0x2d) = 1;
  piVar1[0x2e] = -1;
  *(undefined1 *)(piVar1 + 0x2f) = 0;
  *(undefined1 *)((int)piVar1 + 0xbd) = 0;
  *(undefined1 *)((int)piVar1 + 0xbe) = 0;
  *(undefined1 *)((int)piVar1 + 0xbf) = 1;
  *(undefined1 *)(piVar1 + 0x30) = 0;
  *(undefined1 *)((int)piVar1 + 0xc1) = 1;
  piVar1[0x31] = 0;
  piVar1[0x32] = 0;
  piVar1[0x33] = 0;
  piVar1[0x34] = -1;
  *(undefined1 *)(piVar1 + 0x35) = 0;
  piVar1[0x36] = 0;
  *(undefined1 *)(piVar1 + 0x37) = 0;
  piVar1[0x38] = 0;
  piVar1[0x39] = 1;
  *(undefined1 *)(piVar1 + 0x3a) = 0;
  iVar2 = sub_DllGts_00000974(piVar1 + 0x3b);
  iVar7 = iVar2 + -0xec;
  sub_DllGts_000004AC();
  uVar3 = sub_DllGts_00000864();
  *(undefined1 *)(iVar2 + 0x64A) = 0;
  *(undefined1 *)(iVar2 + 0x55f) = 0;
  *(undefined1 *)(iVar2 + 0x55d) = 0;
  *(undefined1 *)(iVar2 + 0x55c) = 0;
  *(undefined4 *)(iVar2 + -100) = 0;
  *(undefined4 *)(iVar2 + 0xa4) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0xa8) = 1;
  sub_DllGts_00000854(iVar7,param_2_c,1);
  sub_DllGts_0000085C(iVar7,param_2_c,0,4,&data_0001E4A0,4,data_0001E4A0 + 0x50,4,0x7a,0,0,8);
  uVar4 = sub_DllGts_000001F4(iVar7);
  sub_DllGts_00000284(uVar4,2,0,1,1);
  uVar4 = sub_DllGts_000001F4(iVar7);
  sub_DllGts_00000284(uVar4,2,1,1,1);
  uVar4 = sub_DllGts_000001F4(iVar7);
  sub_DllGts_00000284(uVar4,3,0,1,1);
  uVar4 = sub_DllGts_000001F4(iVar7);
  sub_DllGts_0000090C(uVar4,1,&data_0001E550,6);
  uVar4 = sub_DllGts_000001F4(iVar7);
  sub_DllGts_00000254(uVar4,1,0x188,0);
  sub_DllGts_0000D324(iVar7,param_2_c,uVar3);
  *(int *)(iVar2 + -0x70) = param_2_c;
  sub_DllGts_00015310(iVar7,param_2_c,uVar3);
  sub_DllGts_00014510(iVar7,param_2_c);
  sub_DllGts_0000086C(iVar7,iVar2 + -0x78);
  sub_DllGts_00000984(iVar7,1);
  iVar6 = sub_DllGts_00000294(0x84,*(undefined4 *)(param_2_c + 4));
  uVar3 = 0;
  if (iVar6 != 0) {
    uVar3 = sub_DllGts_000002A4(iVar7,1);
    uVar4 = sub_DllGts_000008C4(iVar7);
    uVar5 = sub_DllGts_000007CC(iVar7);
    uVar3 = sub_DllGts_00000DCC(iVar6,param_2_c,uVar5,uVar4,uVar3,&data_0001E4A0,2);
  }
  *(undefined4 *)(iVar2 + 0x564) = uVar3;
  sub_DllGts_00000DD4(uVar3,iVar2 + -0x74);
  uVar3 = sub_DllGts_000008C4(iVar7);
  uVar3 = sub_DllGts_0000E210(param_2_c,uVar3);
  *(undefined4 *)(iVar2 + 0x98) = uVar3;
  iVar6 = sub_DllGts_00000204(0x28,*(undefined4 *)(param_2_c + 4),1);
  uVar3 = 0;
  if (iVar6 != 0) {
    uVar3 = sub_DllGts_0000098C(8);
    uVar3 = sub_DllGts_00000994(iVar6,uVar3,0x62,*(undefined4 *)(param_2_c + 4),0,5);
  }
  *(undefined4 *)(iVar2 + -0x60) = uVar3;
  return iVar7;
}

