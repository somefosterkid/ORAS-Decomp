//@flags: fpreg
//! DllTradelist:0x00005298 sub_DllTradelist_00005298
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllTradelist_000001C0(int);
extern "C" int sub_DllTradelist_000001E8(...);
extern "C" int * sub_DllTradelist_000001F0(...);
extern "C" int sub_DllTradelist_00000290(...);
extern "C" int sub_DllTradelist_00000318(...);
extern "C" int sub_DllTradelist_00000508(void);
extern "C" int sub_DllTradelist_00000510(int, int *);
extern "C" int sub_DllTradelist_00000518(...);
extern "C" int sub_DllTradelist_00000520(void);
extern "C" undefined4 sub_DllTradelist_00000528(void);
extern "C" int sub_DllTradelist_00000530(...);
extern "C" int sub_DllTradelist_00000538(...);
extern "C" int sub_DllTradelist_00000540(...);
extern "C" undefined4 sub_DllTradelist_00007384(...);
extern int data_00002734;
extern int data_00002738;
extern int data_0000273C;
extern int data_00005510;
static undefined4 sub_DllTradelist_00005298_body(u8 *param_1, s32 k0) {
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6; int *iVar6_p;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  undefined4 auStack_1b0 [2];
  undefined1 auStack_1a8 [232];
  undefined1 auStack_c0 [160];
  
  piVar8 = (int *)(((u8 *)param_1 + 0x2734));
  uVar1 = sub_DllTradelist_000001C0(*(undefined4 *)(*piVar8 + 4));
  iVar2 = *piVar8;
  if (((((-1 < (int)uVar1) && (*(char *)(iVar2 + uVar1 + 0xdbc) != '\0')) &&
       (iVar2 + uVar1 * 0x100 != -0xbbc)) &&
      ((uVar5 = uVar1 ^ 1, -1 < (int)uVar5 && (*(char *)(iVar2 + uVar5 + 0xdbc) != '\0')))) &&
     (iVar2 + uVar5 * 0x100 != -0xbbc)) {
    iVar9 = 0;
    iVar2 = sub_DllTradelist_00000290(*(undefined4 *)(*(int *)(param_1 + 4) + 0x20));
    if ((iVar2 == 0x18) ||
       (iVar2 = sub_DllTradelist_00000290(*(undefined4 *)(*(int *)(param_1 + 4) + 0x20)),
       iVar2 == 0x19)) {
      iVar9 = 1;
    }
    piVar3 = (int *)sub_DllTradelist_000001F0(0x128,*(undefined4 *)(0x273CU + param_1));
    iVar2 = data_00005510;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      iVar6 = *(int *)(*piVar8 + 0xdc4);
      piVar3[2] = (int)(((u8 *)param_1 + 0x2738));
      piVar3[8] = iVar6;
      *piVar3 = iVar2;
      iVar6_p = sub_DllTradelist_000001F0(0x2AB8U,*(undefined4 *)(((u8 *)param_1 + 0x273C)));
      iVar2 = 0;
      if (iVar6_p != 0) {
        iVar2 = sub_DllTradelist_00000508();
      }
      piVar3[1] = iVar2;
      sub_DllTradelist_00000510(iVar2,piVar3);
      *(char *)(piVar3 + 0x49) = (char)iVar9;
      piVar3[5] = 0;
      *(undefined1 *)(piVar3 + 6) = 0;
    }
    uVar7 = k0;
    bVar10 = *(char *)(*piVar8 + (uVar1 ^ 1) + 0xdbc) != '\0';
    if (bVar10) {
      iVar9 = *piVar8 + (uVar1 ^ 1) * 0x100 + 0x800;
    }
    if (bVar10) {
      iVar9 = iVar9 + 0x3bc;
    }
    else {
      iVar9 = 0;
    }
    if ((char)piVar3[0x49] != '\0') {
      uVar7 = 0x300;
    }
    sub_DllTradelist_00000518(piVar3[8],auStack_1a8);
    sub_DllTradelist_00000520();
    uVar4 = sub_DllTradelist_00000528();
    auStack_1b0[0] = uVar7;
    sub_DllTradelist_00000530
              (piVar3[1],*(undefined4 *)(piVar3[2] + 4),*(undefined4 *)(piVar3[2] + 8),uVar4);
    sub_DllTradelist_000001E8(auStack_c0,0xa0);
    sub_DllTradelist_00000538(piVar3[1],0,auStack_c0,auStack_1a8);
    iVar2 = sub_DllTradelist_00000540(piVar3[1],1,iVar9,0x100);
    sub_DllTradelist_00000318(piVar3[1]);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))(piVar3);
    }
    if (iVar2 == 0) {
      auStack_1b0[0] = ((u32)(((*(u32 *)((u8 *)&auStack_1b0[0] + 0) >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(5));
      sub_DllTradelist_00007384(*piVar8,10,auStack_1b0,2);
      uVar7 = 0x2c;
    }
    else {
      uVar7 = 0x2b;
    }
    *(undefined4 *)(param_1 + 0x10) = uVar7;
    return 0x30;
  }
  if ((-1 < (int)(uVar1 ^ 1)) && (*(char *)((uVar1 ^ 1) + iVar2 + 0x14) == '\x04')) {
    auStack_1b0[0] = ((u32)(((*(u32 *)((u8 *)&auStack_1b0[0] + 0) >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(5));
    sub_DllTradelist_00007384(iVar2,10,auStack_1b0,2);
    *(undefined4 *)(param_1 + 0x10) = 0x2c;
    return 0x30;
  }
  return 0x2a;
}

extern "C" undefined4 sub_DllTradelist_00005298(u8 *param_1) {
    return sub_DllTradelist_00005298_body(param_1, 2048);
}

