//@flags: O2
//! 0x004500C0 sub_main_004500C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0010D018(...);
extern "C" int * sub_main_0012BCA4(...);
extern "C" void sub_main_0044CC78(...);
extern int data_00450220;
extern int data_00450224;
extern int data_00450228;
extern int data_0045022C;
extern "C" undefined8 sub_main_004500C0(uint param_1,uint param_2,int param_3,uint param_4,undefined1 param_5)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  if ((param_2 == 0) || (iVar6 = param_3, data_00450220 < param_2)) {
    iVar6 = 0;
  }
  if (3 < param_4) {
    iVar6 = 0;
  }
  if (4 < param_4) {
    iVar6 = 0;
  }
  if ((param_3 != 0) && (iVar1 = *(int *)(data_00450224 + param_2 * 0x14), iVar1 != 0)) {
    param_2 = iVar1 + param_3 + -1;
  }
  if (0x390 < param_2) {
    iVar6 = 0;
  }
  uVar2 = *(uint *)(data_00450224 + param_2 * 0x14 + param_4 * 4 + 4);
  if (param_1 < *(uint *)(data_00450228 + 0xc)) {
    piVar3 = (int *)sub_main_0012BCA4(0xc,*(uint *)(data_00450228 + 0xc),iVar6);
    uVar4 = (**(code **)(*piVar3 + 0x34))(piVar3);
    iVar1 = *(int *)(data_0045022C + param_1 * 4);
    uVar5 = (uint)*(byte *)(iVar1 + 0x18);
    iVar6 = data_0045022C;
    if (uVar5 != 0 && uVar5 != 2) {
      if (*(char *)(iVar1 + 0x6d) == '\x01') {
        return 0;
      }
      if (uVar5 == 4 || uVar5 == 5) {
        sub_main_0010D018(iVar1);
      }
      sub_main_0044CC78(iVar1,uVar2 & 0xffff,uVar2 >> 0x10,uVar4);
      iVar6 = 2;
      *(undefined1 *)(iVar1 + 0x18) = 2;
      uVar5 = 1;
      *(undefined1 *)(iVar1 + 0x19) = param_5;
      *(undefined1 *)(iVar1 + 0x6c) = 1;
    }
    return ((ulonglong)(iVar6) << 32 | (ulonglong)(u32)(uVar5));
  }
  return 0;
}

