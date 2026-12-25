//@flags: fpreg
//! DllField:0x0001E1F8 sub_DllField_0001E1F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(int, int);
extern "C" uint sub_DllField_00000BF8(int);
extern "C" int *sub_DllField_00000FF0(int, int);
extern "C" int sub_DllField_00001020(int, int, int, int *, int);
extern "C" int sub_DllField_00001060(...);
extern "C" uint sub_DllField_00001088(int, int);
extern "C" int sub_DllField_00001090(int, int);
extern "C" int sub_DllField_00001098(...);
extern "C" int sub_DllField_000010A0(...);
extern "C" int sub_DllField_0008B804(u8*, int *, int *);
//! DllField:0x0001E1F8 sub_DllField_0001E1F8
extern "C" u8 data_DllField_000F10C8[];

extern "C" void sub_DllField_0001E1F8(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  u8*param_1_c = param_1;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
    sub_DllField_00001090(*(undefined4 *)(param_1 + 0x10),1);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x1c8);
  if ((iVar1 == -1) ||
     (uVar2 = iVar1 + 1, *(uint *)(*(int *)(param_1 + 0xc) + 0x1c8) = uVar2, 0x100 < uVar2)) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c8) = 0;
    iVar1 = sub_DllField_00001060
                      (**(int **)(param_1_c + 0xc) + 0x2d4,0x277,1,*(undefined4 *)(param_1_c + 4));
    uVar2 = 0;
    do {
      iVar3 = sub_DllField_00001098(*(undefined4 *)(param_1_c + 0x10),uVar2 & 0xff);
      if (iVar3 == 0) {
        uVar5 = uVar2 & 0xff;
        uVar4 = sub_DllField_00001088(*(undefined4 *)(param_1_c + 0x10),uVar5);
        if (!(uVar4 < 2)) {
          iVar3 = sub_DllField_000001F8(0x10,*(undefined4 *)(param_1_c + 4));
          if (iVar3 != 0) {
            piVar6 = (int *)sub_DllField_00000FF0(iVar3,*(undefined4 *)(param_1_c + 4));
          } else {
            piVar6 = (int *)0x0;
          }
          iVar3 = sub_DllField_000001F8(0x10,*(undefined4 *)(param_1_c + 4));
          if (iVar3 == 0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = (int *)sub_DllField_00000FF0(iVar3,*(undefined4 *)(param_1_c + 4));
          }
          sub_DllField_00001020(*(undefined4 *)(param_1_c + 0x10),uVar5,0,piVar6,0);
          sub_DllField_00001020(*(undefined4 *)(param_1_c + 0x10),uVar5,1,piVar7,0);
          iVar3 = sub_DllField_0008B804(param_1_c,piVar6,piVar7);
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 8))(piVar7);
          }
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 8))(piVar6);
          }
        } else {
          iVar3 = 3;
        }
        uVar4 = sub_DllField_00000BF8(100);
        if (uVar4 < *(byte *)(iVar3 * 2 + data_DllField_000F10C8 + iVar1)) {
          sub_DllField_000010A0(*(undefined4 *)(param_1_c + 0x10),uVar2 & 0xff);
        }
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 2);
  }
  return;
}

