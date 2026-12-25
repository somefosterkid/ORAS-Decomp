//@flags: fpreg
//! 0x00204FA4 sub_main_00204FA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001003E8(...);
extern "C" int sub_main_00102868(...);
extern "C" int sub_main_0018ED28(...);
extern "C" int sub_main_00191010(...);
extern "C" void sub_main_002053D0(...);
extern int data_00640075;
extern int data_0020530C;
extern int data_00205310;
extern int data_00205324;
extern int data_00205328;
extern int data_00205354;
extern "C" void sub_main_00204FA4(u8 *param_1)
{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 auStack_838 [2048];
  undefined1 auStack_38 [24];
  
  cVar1 = *(char *)(param_1 + 8);
  iVar8 = 0;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      iVar8 = sub_main_00102868(auStack_838,0x400,((int *)L"..."));
    }
    else if (cVar1 == '\x02') {
      iVar8 = sub_main_00102868(auStack_838,0x400,((int *)L"..."));
    }
    else if (cVar1 == '\x03') {
      iVar8 = sub_main_00102868(auStack_838,0x400,&data_00640075);
    }
  }
  bVar3 = false;
  uVar7 = *(uint *)(*(int *)(param_1 + 4) + 8);
  if ((((uVar7 & 0xff) != 0 || (uVar7 >> 8 & 0xff) != 0) || (uVar7 >> 0x10 & 0xff) != 0) ||
      uVar7 >> 0x18 != 0) {
    iVar4 = sub_main_00102868(auStack_838 + iVar8 * 2,0x400,((int *)L"%ls%ls"),data_00205310,
                              &data_0020530C);
    iVar4 = iVar4 + iVar8;
    puVar9 = auStack_838 + iVar4 * 2;
    if (0x1f < 0x400U - iVar4) {
      sub_main_0018ED28(2,*(int *)(param_1 + 4) + 8,auStack_38,0x14);
      sub_main_00191010(auStack_38,puVar9,0x400U - iVar4, 0);
    }
    iVar8 = sub_main_001003E8(puVar9);
    iVar8 = iVar8 + iVar4;
    bVar3 = true;
  }
  uVar2 = *(ushort *)(*(int *)(param_1 + 4) + 6);
  if ((uVar2 & 0xff) != 0 || uVar2 >> 8 != 0) {
    if (bVar3) {
      iVar4 = sub_main_00102868(auStack_838 + iVar8 * 2,0x400,&data_00205324);
      iVar8 = iVar8 + iVar4;
    }
    uVar2 = *(ushort *)(*(int *)(param_1 + 4) + 6);
    iVar4 = sub_main_00102868(auStack_838 + iVar8 * 2,0x400,((int *)L"%ls%ls%d"),data_00205328,
                              &data_0020530C,uVar2 << 8 | uVar2 >> 8);
    iVar8 = iVar8 + iVar4;
    bVar3 = true;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x38) + 8);
  if (iVar4 != *(int *)(param_1 + 0x38)) {
    if (!bVar3) goto LAB_00204f58;
    do {
      iVar5 = sub_main_00102868(auStack_838 + iVar8 * 2,0x400,&data_00205324);
      iVar8 = iVar8 + iVar5;
LAB_00204f58:
      iVar5 = sub_main_00102868(auStack_838 + iVar8 * 2,0x400,((int *)L"%ls%ls%ls"),
                                *(undefined4 *)(iVar4 + 0x14),&data_0020530C,
                                *(undefined4 *)(iVar4 + 0x1c));
      iVar8 = iVar8 + iVar5;
      bVar3 = true;
      iVar5 = *(int *)(iVar4 + 0xc);
      if (*(int *)(iVar4 + 0xc) == 0) {
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(iVar5 + 0xc)) {
          do {
            iVar4 = iVar5;
            iVar5 = *(int *)(iVar4 + 4);
          } while (iVar4 == *(int *)(iVar5 + 0xc));
        }
        if (*(int *)(iVar4 + 0xc) != iVar5) {
          iVar4 = iVar5;
        }
      }
      else {
        do {
          iVar4 = iVar5;
          iVar5 = *(int *)(iVar4 + 8);
        } while (*(int *)(iVar4 + 8) != 0);
      }
    } while (iVar4 != *(int *)(param_1 + 0x38));
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  if (iVar4 != *(int *)(param_1 + 0x1c)) {
    if (!bVar3) goto LAB_00205008;
    do {
      iVar5 = sub_main_00102868(auStack_838 + iVar8 * 2,0x400,&data_00205324);
      iVar8 = iVar8 + iVar5;
LAB_00205008:
      iVar5 = sub_main_00102868(auStack_838 + iVar8 * 2,0x400,((int *)L"%ls%ls%d"),
                                *(undefined4 *)(iVar4 + 0x14),&data_0020530C,
                                *(undefined4 *)(iVar4 + 0x18));
      iVar8 = iVar8 + iVar5;
      iVar5 = *(int *)(iVar4 + 0xc);
      if (*(int *)(iVar4 + 0xc) == 0) {
        iVar5 = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(iVar5 + 0xc)) {
          do {
            iVar4 = iVar5;
            iVar5 = *(int *)(iVar4 + 4);
          } while (iVar4 == *(int *)(iVar5 + 0xc));
        }
        if (*(int *)(iVar4 + 0xc) != iVar5) {
          iVar4 = iVar5;
        }
      }
      else {
        do {
          iVar4 = iVar5;
          iVar5 = *(int *)(iVar4 + 8);
        } while (*(int *)(iVar4 + 8) != 0);
      }
    } while (iVar4 != *(int *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar4 = sub_main_00102868(auStack_838 + iVar8 * 2,0x400,&data_00205354);
    iVar8 = iVar8 + iVar4;
    iVar4 = *(int *)(*(int *)(param_1 + 0x54) + 8);
    if (iVar4 != *(int *)(param_1 + 0x54)) {
      while( true ) {
        iVar6 = sub_main_00102868(auStack_838 + iVar8 * 2,0x400,((int *)L"%ls%ls%ls"),
                                  *(undefined4 *)(iVar4 + 0x14),&data_0020530C,
                                  *(undefined4 *)(iVar4 + 0x1c));
        iVar5 = *(int *)(iVar4 + 0xc);
        if (*(int *)(iVar4 + 0xc) == 0) {
          iVar5 = *(int *)(iVar4 + 4);
          if (iVar4 == *(int *)(iVar5 + 0xc)) {
            do {
              iVar4 = iVar5;
              iVar5 = *(int *)(iVar4 + 4);
            } while (iVar4 == *(int *)(iVar5 + 0xc));
          }
          if (*(int *)(iVar4 + 0xc) != iVar5) {
            iVar4 = iVar5;
          }
        }
        else {
          do {
            iVar4 = iVar5;
            iVar5 = *(int *)(iVar4 + 8);
          } while (*(int *)(iVar4 + 8) != 0);
        }
        if (iVar4 == *(int *)(param_1 + 0x54)) break;
        iVar5 = sub_main_00102868(auStack_838 + (iVar8 + iVar6) * 2,0x400,&data_00205324);
        iVar8 = iVar8 + iVar6 + iVar5;
      }
    }
  }
  sub_main_002053D0(param_1,auStack_838);
  *(undefined1 *)(param_1 + 0x66) = 1;
  *(undefined1 *)(param_1 + 100) = 1;
  return;
}

