//! 0x00167E5C sub_main_00167E5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0013EFB8(int param_1,uint param_2);
extern "C" void sub_main_00157C3C(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5, int param_6,undefined4 param_7);
extern "C" void sub_main_00157FF4(void);
extern "C" int sub_main_0016B5D0(int param_1);
extern "C" int sub_main_0016B620(int param_1);
extern "C" void sub_main_00167E5C(u8 *param_1,uint param_2,int *param_3,int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 < 3) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x178) + 8);
    uVar4 = *(uint *)(*(int *)(param_1 + 0x178) + param_2 * 4 + 0x28);
    if ((uVar4 < *(ushort *)(piVar1 + 1)) &&
       (iVar5 = *piVar1 + uVar4 * 0x40, *(char *)(iVar5 + 4) != '\0')) { if (param_4 != 0 && iVar5 != 0) { iVar2 = sub_main_0016B5D0(iVar5); iVar3 = sub_main_0016B620(iVar5); sub_main_0013EFB8(*(undefined4 *)(param_1 + 0x178),4); iVar5 = (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1d)) >> 3; sub_main_00157FF4(); sub_main_00157C3C(param_4,0,0,*(undefined4 *)(*param_3 + 0xc),iVar5 << 8, ((*(uint *)(*param_3 + 0x10) >> 3) - iVar5) * 0x100,iVar2 * iVar3 * 4); } return; }
  }
  iVar5 = 0;
  if (param_4 != 0 && iVar5 != 0) {
    iVar2 = sub_main_0016B5D0(iVar5);
    iVar3 = sub_main_0016B620(iVar5);
    sub_main_0013EFB8(*(undefined4 *)(param_1 + 0x178),4);
    sub_main_00157FF4();
    iVar5 = (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1d)) >> 3;
    sub_main_00157C3C(param_4,0,0,*(undefined4 *)(*param_3 + 0xc),iVar5 << 8,
                      ((*(uint *)(*param_3 + 0x10) >> 3) - iVar5) * 0x100,iVar2 * iVar3 * 4);
  }
  return;
}

