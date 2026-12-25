//@flags: fpreg
//! DllGift:0x0000379C sub_DllGift_0000379C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001B0(...);
extern "C" int sub_DllGift_000001B8(...);
extern "C" int sub_DllGift_000001E8(...);
extern "C" int sub_DllGift_000001F8(...);
extern "C" int sub_DllGift_00000200(...);
extern "C" int sub_DllGift_00000208(...);
extern "C" int sub_DllGift_00000210(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_000002D8(...);
extern "C" int sub_DllGift_000002E0(...);
extern "C" int sub_DllGift_000003B0(...);
extern "C" int sub_DllGift_00000428(...);
extern "C" int sub_DllGift_00000430(...);
extern "C" undefined4 sub_DllGift_00000438(...);
extern "C" uint sub_DllGift_00000440(...);
extern "C" undefined8 sub_DllGift_00000448(...);
extern "C" undefined4 sub_DllGift_00000450(...);
extern "C" int sub_DllGift_00000458(...);
extern "C" int sub_DllGift_00000460(...);
extern "C" uint sub_DllGift_00000468(...);
extern "C" int sub_DllGift_00000470(...);
extern "C" int sub_DllGift_00000478(...);
extern "C" int sub_DllGift_00000480(...);
extern "C" int sub_DllGift_00000488(...);
extern "C" void sub_DllGift_000047D8(int param_1);
extern "C" void sub_DllGift_000049FC(int param_1);
extern "C" undefined4 sub_DllGift_0000379C(int param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  undefined8 uVar7;
  uint uStack_30 [3];
  
  iVar2 = sub_DllGift_000002C8();
  piVar5 = *(int **)(iVar2 + 0x1c);
  switch(*(undefined4 *)(param_1 + 0x4b8)) {
  case 0:
    sub_DllGift_000049FC(param_1);
    iVar2 = piVar5[6];
    sub_DllGift_000002D8(iVar2);
    sub_DllGift_000002E0(iVar2,*piVar5 + 0xeb0);
    sub_DllGift_00000428(piVar5,*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x4b8) = 1;
    break;
  case 1:
    iVar2 = sub_DllGift_00000430(piVar5,uStack_30);
    if (iVar2 == 0) {
      return 0x10;
    }
    if ((uStack_30[0] & 0xff) != 0) {
      return 0;
    }
    uVar3 = sub_DllGift_00000438(0x96);
    *(undefined4 *)(param_1 + 0x4b8) = 2;
    *(undefined4 *)(param_1 + 0x4bc) = uVar3;
    *(undefined4 *)(param_1 + 0x4c0) = 0;
    return 0x10;
  case 2:
    if (*(uint *)(param_1 + 0x4bc) < *(uint *)(param_1 + 0x4c0)) {
      sub_DllGift_000003B0();
      uVar4 = sub_DllGift_00000440();
      iVar2 = sub_DllGift_000002C8();
      uStack_30[2] = **(int **)(iVar2 + 0x1c) + 0x129a0;
      uVar7 = sub_DllGift_00000448();
      sub_DllGift_000001B0();
      iVar2 = sub_DllGift_000001B8();
      if (iVar2 == 0) {
        uStack_30[1] = sub_DllGift_00000450(uStack_30[2]);
        uStack_30[0] = uVar4;
        undefined8 uVar7_t12 = uVar7;
        iVar2 = sub_DllGift_00000458
                          (*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0x30),
                           (int)uVar7_t12,(int)((ulonglong)uVar7_t12 >> 0x20));
        if (iVar2 != 0) {
          sub_DllGift_00000460(*(undefined4 *)(param_1 + 0x18c),param_1 + 0x28);
          uStack_30[0] = sub_DllGift_00000468(uStack_30[2]);
          sub_DllGift_00000470(*(undefined4 *)(param_1 + 0x18c),uStack_30,param_1 + 0x101);
          *(undefined4 *)(param_1 + 0x4b8) = 4;
          goto code_r0x00003980;
        }
      }
    }
    else {
      sub_DllGift_000001B0();
      iVar2 = sub_DllGift_000001B8();
      if (iVar2 == 0) {
code_r0x00003980:
        *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4c0) + 1;
        return 0x10;
      }
    }
    sub_DllGift_00000478(piVar5);
    sub_DllGift_000047D8(param_1);
    *(undefined1 *)(param_1 + 0x141) = 0;
    return 0x11;
  case 4:
    cVar1 = *(char *)(param_1 + 0x189);
    bVar6 = cVar1 == '\0';
    if (bVar6) {
      cVar1 = *(char *)(param_1 + 0x198);
    }
    if (bVar6 && cVar1 == '\0') {
      return 0x10;
    }
    iVar2 = sub_DllGift_000001F8(*(undefined4 *)(param_1 + 0x18c));
    if (iVar2 != 0) {
      sub_DllGift_00000200();
      return 0x10;
    }
    sub_DllGift_00000208(*(undefined4 *)(param_1 + 0x18c));
    sub_DllGift_00000210(*(undefined4 *)(param_1 + 0x18c));
    if ((uVar4 = (uint)*(byte *)(param_1 + 400)) == 0) {
      *(undefined1 *)(param_1 + 0x189) = 0;
      if (*(char *)(param_1 + 0x198) == '\0') {
        sub_DllGift_00000480(piVar5,*(undefined4 *)(param_1 + 0x30));
        *(undefined4 *)(param_1 + 0x4b8) = 3;
        return 0x10;
      }
      *(undefined1 *)(param_1 + 0x198) = 0;
      sub_DllGift_00000478(piVar5);
      sub_DllGift_000047D8(param_1);
      *(undefined1 *)(param_1 + 0x141) = 0;
      return 0x11;
    }
    *(undefined1 *)(param_1 + 0x189) = 0;
    bVar6 = uVar4 == 10;
    if (bVar6) {
      uVar4 = 0x48;
    }
    *(undefined1 *)(param_1 + 0x198) = 0;
    if (!bVar6) {
      if (uVar4 != 0xf) {
        if (uVar4 == 0x10) {
          *(undefined4 *)(param_1 + 0xd4) = 0x43;
        }
        goto code_r0x00003a20;
      }
      uVar4 = 0x42;
    }
    *(uint *)(param_1 + 0xd4) = uVar4;
code_r0x00003a20:
    sub_DllGift_00000478(piVar5);
    sub_DllGift_000047D8(param_1);
    *(undefined1 *)(param_1 + 0x141) = 0;
    *(undefined1 *)(param_1 + 0xd8) = 0x11;
    iVar2 = *(int *)(*(int *)(param_1 + 0x44) + 0x88);
    if (iVar2 != 0) {
      sub_DllGift_000001E8(iVar2);
    }
    return 0x16;
  case 3:
    iVar2 = sub_DllGift_00000488(piVar5,uStack_30);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x141) = 4;
      *(undefined1 *)(param_1 + 0x19b) = 1;
      return 0x11;
    }
    break;
  }
  return 0x10;
}

