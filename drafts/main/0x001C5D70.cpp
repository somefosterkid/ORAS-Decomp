//! 0x001C5D70 sub_main_001C5D70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(uint param_1,int param_2);
extern "C" int sub_main_001D7AA4(uint param_1,byte *param_2,byte *param_3);
extern u32 data_005F63FE[];
extern char data_005F63FF[];
extern int data_001C5F50;
extern "C" undefined4 sub_main_001C5D70(s32 unused1, s32 unused, u8 *param_1, u8 *param_2)
{
  u8 *param_1_c = param_1;
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  u8 iVar5;
  uint uVar6;
  int iVar7;
  u8 *iVar8;
  
  pcVar1 = data_005F63FF;
  uVar6 = 0;
  iVar7 = *(int *)(param_1_c + 4);
  iVar5 = 0;
  iVar8 = param_2 + 1;
  if ((*data_005F63FE == '\0') && (*data_005F63FF != '\0')) {
    sub_main_00133218(data_001C5F50,0);
    *pcVar1 = '\0';
  }
  iVar3 = *(int *)(param_1_c + 4);
  iVar4 = *(int *)(param_1_c + 8);
  iVar2 = iVar3 * 8 + iVar4;
  do {
    pcVar1 = (char *)(iVar5 + iVar2);
    iVar5 = iVar5 + 1;
    if (*pcVar1 == '\0') {
      uVar6 = uVar6 << 1;
    }
    else {
      uVar6 = uVar6 << 1 | 1;
    }
  } while (iVar5 < 6);
  uVar6 = uVar6 << 1;
  if (*(char *)(iVar2 + 7) != '\0') {
    uVar6 = uVar6 | 1;
  }
  uVar6 = uVar6 << 1;
  if (*(char *)(iVar2 + 8) != '\0') {
    uVar6 = uVar6 | 1;
  }
  if (*(char *)(iVar3 * 7 + iVar4 + 8) == '\0') {
    uVar6 = uVar6 << 1;
  }
  else {
    uVar6 = uVar6 << 1 | 1;
  }
  iVar5 = 5;
  do {
    if (*(char *)(iVar3 * iVar5 + iVar4 + 8) == '\0') {
      uVar6 = uVar6 << 1;
    }
    else {
      uVar6 = uVar6 << 1 | 1;
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  iVar5 = sub_main_001D7AA4(uVar6,iVar8,param_2);
  if ((iVar5 == 0) && (iVar5 = sub_main_001D7AA4(uVar6 ^ 0x5412,iVar8,param_2), iVar5 == 0)) {
    uVar6 = 0;
    iVar5 = iVar7 + -1;
    do {
      iVar2 = *(int *)(param_1_c + 4) * iVar5;
      iVar5 = iVar5 + -1;
      if (*(char *)(iVar2 + *(int *)(param_1_c + 8) + 8) == '\0') {
        uVar6 = uVar6 << 1;
      }
      else {
        uVar6 = uVar6 << 1 | 1;
      }
    } while (iVar7 + -8 <= iVar5);
    iVar5 = iVar7 + -7;
    do {
      pcVar1 = (char *)(iVar5 + *(int *)(param_1_c + 4) * 8 + *(int *)(param_1_c + 8));
      iVar5 = iVar5 + 1;
      if (*pcVar1 == '\0') {
        uVar6 = uVar6 << 1;
      }
      else {
        uVar6 = uVar6 << 1 | 1;
      }
    } while (iVar5 < iVar7);
    iVar5 = sub_main_001D7AA4(uVar6,iVar8,param_2);
    if ((iVar5 == 0) && (iVar5 = sub_main_001D7AA4(uVar6 ^ 0x5412,iVar8,param_2), iVar5 == 0)) {
      return 0;
    }
  }
  return 1;
}

