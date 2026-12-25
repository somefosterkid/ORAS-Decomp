//@flags: O2
//! 0x001C6734 sub_main_001C6734
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(uint param_1,int param_2);
extern "C" int sub_main_001D49F4(uint param_1);
extern u32 data_005F63FF[];
extern char data_005F63FE[];
extern "C" uint sub_main_001C6734(u8 *param_1,int *param_2)
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  pcVar2 = data_005F63FE;
  uVar9 = 0;
  iVar1 = *(int *)(param_1 + 4) + -0x11 >> 2;
  if ((*data_005F63FF == '\0') && (*data_005F63FE != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *pcVar2 = '\0';
  }
  if (*(int *)(param_1 + 4) <= 0) {
    return 0;
  }
  uVar4 = iVar1 - 1;
  uVar5 = uVar4;
  if (uVar4 <= 5) {
    uVar5 = 1;
  }
  *param_2 = iVar1;
  if (5 < uVar4) {
    iVar7 = 5;
    iVar8 = *(int *)(param_1 + 4);
    do {
      iVar6 = iVar8 + -9;
      do {
        uVar9 = uVar9 << 1;
        pcVar2 = (char *)(iVar6 + iVar8 * iVar7 + *(int *)(param_1 + 8));
        iVar6 = iVar6 + -1;
        if (*pcVar2 != '\0') {
          uVar9 = uVar9 | 1;
        }
      } while (iVar8 + -0xb <= iVar6);
      iVar7 = iVar7 + -1;
    } while (0 <= iVar7);
    iVar7 = sub_main_001D49F4(uVar9);
    if (iVar7 <= 0) {
      uVar9 = 0;
      iVar8 = *(int *)(param_1 + 4);
      iVar7 = 5;
      do {
        iVar6 = iVar8 + -9;
        do {
          uVar9 = uVar9 << 1;
          iVar3 = iVar8 * iVar6;
          iVar6 = iVar6 + -1;
          if (*(char *)(iVar7 + iVar3 + *(int *)(param_1 + 8)) != '\0') {
            uVar9 = uVar9 | 1;
          }
        } while (iVar8 + -0xb <= iVar6);
        iVar7 = iVar7 + -1;
      } while (0 <= iVar7);
      iVar7 = sub_main_001D49F4(uVar9);
      if (iVar7 <= 0) {
        return 0;
      }
    }
    uVar5 = 1;
    *param_2 = iVar1;
  }
  return uVar5;
}

