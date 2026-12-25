//! DllGift:0x00001398 sub_DllGift_00001398
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_00000288(int, int, int);
extern "C" int sub_DllGift_00000290(int, int, int);
extern "C" int sub_DllGift_00000298(int, int);
extern "C" int sub_DllGift_000002A0(int, int, int);
extern "C" void sub_DllGift_00004E40(int param_1);
extern "C" void sub_DllGift_000052B0(int param_1,undefined4 param_2,int param_3);
extern "C" void sub_DllGift_000053E4(int param_1,int param_2);
extern int data_0000A038;
extern int data_0000A09C;
extern "C" undefined4 sub_DllGift_00001398(int param_1,undefined4 param_2)
{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    return 1;
  }
  if (*(char *)(param_1 + 0xe8) == '\x01') {
    return 0;
  }
  if (*(char *)(param_1 + 0xf5) != '\0') {
    return 0;
  }
  iVar4 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + 0xec) + 0x1c))(*(int **)(*(int *)(param_1 + 0x44) + 0xec));
  if (iVar4 != 0) {
    return 0;
  }
  bVar1 = false;
  bVar2 = false;
  iVar9 = *(int *)(param_1 + (uint)*(byte *)(param_1 + 0x61) * 4 + 100);
  iVar5 = sub_DllGift_00000288(param_2,0x10,0);
  iVar4 = data_0000A038;
  if (iVar5 != 0) {
    if (*(char *)(param_1 + 200) != '\0') {
      return 0;
    }
    uVar3 = 1;
LAB_00001464:
    *(undefined1 *)(param_1 + 200) = uVar3;
    return 0;
  }
  iVar5 = iVar9;
  if ((*(char *)(param_1 + 0x61) != '\a') && (*(char *)(param_1 + 0x61) != '\v')) {
    iVar6 = sub_DllGift_00000288(param_2,0x20,0);
    if (iVar6 != 0) {
      if (*(char *)(param_1 + 200) != '\0') {
        return 0;
      }
      uVar3 = 2;
      goto LAB_00001464;
    }
    if (*(char *)(param_1 + 0x61) != '\a' && *(char *)(param_1 + 0x61) != '\v') {
      iVar6 = sub_DllGift_00000290(param_2,8,0);
      if (iVar6 == 0) {
        iVar6 = sub_DllGift_00000290(param_2,4,0);
        if (iVar6 != 0) {
          iVar5 = iVar9 + -1;
        }
      }
      else {
        iVar5 = iVar9 + 1;
      }
      goto LAB_00001604;
    }
  }
  iVar6 = sub_DllGift_00000288(param_2,8,0);
  if (iVar6 == 0) {
    iVar6 = sub_DllGift_00000288(param_2,4,0);
    if (iVar6 == 0) {
      iVar6 = sub_DllGift_00000290(param_2,1,0);
      if (iVar6 == 0) {
        iVar6 = sub_DllGift_00000290(param_2,2,0);
        if (iVar6 == 0) {
          iVar9 = sub_DllGift_00000290(param_2,0x100,0);
          if (iVar9 == 0) {
            iVar9 = sub_DllGift_00000290(param_2,0x200,0);
            if (iVar9 == 0) goto LAB_00001604;
            uVar8 = 0x11;
            uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xec);
          }
          else {
            uVar8 = 0x10;
            uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xec);
          }
          sub_DllGift_00000298(uVar7,uVar8);
        }
        else {
          iVar5 = iVar9 + 1;
          if (iVar5 == 2) {
            iVar5 = 0;
          }
          else {
            if (iVar5 != 4) goto LAB_00001604;
            iVar5 = 2;
          }
          bVar2 = true;
        }
      }
      else {
        iVar5 = iVar9 + -1;
        if (iVar5 == -1) {
          iVar5 = 1;
        }
        else {
          if (iVar5 != 1) goto LAB_00001604;
          iVar5 = 3;
        }
        bVar1 = true;
      }
    }
    else {
      if (iVar9 + -2 < 0) {
        iVar5 = *(int *)(iVar4 + (uint)*(byte *)(param_1 + 0x61) * 4) + iVar9 + -1;
      } else {
        iVar5 = iVar9 + -2;
      }
    }
  }
  else {
    iVar5 = iVar9 + 2;
    iVar9 = *(int *)(iVar4 + (uint)*(byte *)(param_1 + 0x61) * 4);
    if (iVar9 < iVar5) {
      iVar5 = (iVar5 - iVar9) + -1;
    }
  }
LAB_00001604:
  iVar9 = param_1 + (uint)*(byte *)(param_1 + 0x61) * 4;
  if (*(int *)(iVar9 + 100) != iVar5) {
    iVar4 = *(int *)(iVar4 + (uint)*(byte *)(param_1 + 0x61) * 4);
    if (iVar4 < iVar5) {
      iVar4 = 0;
    }
    else if (-1 < iVar5) {
      iVar4 = iVar5;
    }
    *(int *)(iVar9 + 100) = iVar4;
    iVar4 = data_0000A09C;
    if (-1 < *(char *)(data_0000A09C + (uint)*(byte *)(param_1 + 0x61))) {
      sub_DllGift_000002A0(0x60004U,0,0xffffffff);
      sub_DllGift_000052B0
                (*(undefined4 *)(param_1 + 0x44),
                 (int)*(char *)(iVar4 + (uint)*(byte *)(param_1 + 0x61)),
                 *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x61) * 4 + 100));
    }
    if ((*(char *)(param_1 + 0x61) == '\a' || *(char *)(param_1 + 0x61) == '\v') &&
        (!bVar2 && !bVar1)) {
      sub_DllGift_000053E4(*(undefined4 *)(param_1 + 0x44),iVar5);
    }
  }
  if (bVar2) {
    iVar10 = *(int *)(param_1 + 0x44);
    iVar6 = *(int *)(iVar10 + 0xbc);
    iVar4 = iVar6 + 1;
    *(int *)(iVar10 + 0xbc) = iVar4;
    iVar9 = *(int *)(iVar10 + 0xc4) + -1;
    if (iVar9 < iVar4) {
      iVar4 = 0;
    }
    else if (iVar4 < 0) {
      iVar4 = iVar9;
    }
    iVar9 = *(int *)(iVar10 + 0xb8) + iVar4 * -4;
    *(int *)(iVar10 + 0xbc) = iVar4;
    *(int *)(iVar10 + 0xc0) = iVar9;
    if (iVar9 < 1) {
      iVar9 = 0;
    }
    *(int *)(iVar10 + 0xc0) = iVar9;
    if (iVar4 == iVar6) {
      return 1;
    }
  }
  else {
    if (!bVar1) {
      return 1;
    }
    iVar10 = *(int *)(param_1 + 0x44);
    iVar6 = *(int *)(iVar10 + 0xbc);
    iVar4 = iVar6 + -1;
    *(int *)(iVar10 + 0xbc) = iVar4;
    iVar9 = *(int *)(iVar10 + 0xc4) + -1;
    if (iVar9 < iVar4) {
      iVar4 = 0;
    }
    else if (iVar4 < 0) {
      iVar4 = iVar9;
    }
    iVar9 = *(int *)(iVar10 + 0xb8) + iVar4 * -4;
    *(int *)(iVar10 + 0xbc) = iVar4;
    *(int *)(iVar10 + 0xc0) = iVar9;
    if (iVar9 < 1) {
      iVar9 = 0;
    }
    *(int *)(iVar10 + 0xc0) = iVar9;
    if (iVar4 == iVar6) {
      return 1;
    }
  }
  sub_DllGift_00004E40(iVar10);
  sub_DllGift_000053E4(iVar10,iVar5);
  return 1;
}

