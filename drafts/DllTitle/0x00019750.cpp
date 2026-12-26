//@flags: fpreg
//! DllTitle:0x00019750 sub_DllTitle_00019750
#include "types.h"
typedef u32 undefined4;
extern "C" int sub_DllTitle_00018AD0(int param_1,int param_2);
extern "C" undefined4 sub_DllTitle_00019750(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5 = 1;
  u8 *sb0 = param_1 + 0x141C;
  iVar4 = *(int *)(sb0 + 0x14);
  iVar2 = *(int *)(iVar4 + 8);
  if (iVar2 != iVar4) {
    do {
      iVar1 = sub_DllTitle_00018AD0(*(int *)(*(int *)(iVar2 + 0x18) + 0x10), 1);
      if (iVar1 == 0) uVar5 = 0;
      iVar1 = *(int *)(iVar2 + 0xc);
      if (iVar1 != 0) {
        do {
          iVar2 = iVar1;
          iVar1 = *(int *)(iVar2 + 8);
        } while (iVar1 != 0);
      } else {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = *(int *)(iVar1 + 0xc);
        if (iVar2 == iVar3) {
          do {
            iVar2 = iVar1;
            iVar1 = *(int *)(iVar2 + 4);
            iVar3 = *(int *)(iVar1 + 0xc);
          } while (iVar2 == iVar3);
        }
        iVar3 = *(int *)(iVar2 + 0xc);
        if (iVar3 != iVar1) iVar2 = iVar1;
      }
      iVar4 = *(int *)(sb0 + 0x14);
    } while (iVar2 != iVar4);
  }
  return uVar5;
}
