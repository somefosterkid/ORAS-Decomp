//@flags: O2
//! 0x001D7AA4 sub_main_001D7AA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005B40CC[];
extern u8 data_005B41CC[];
extern char data_005F63FE[];
extern u32 data_005F63FF[];
extern "C" void sub_main_00133218(uint param_1,int param_2);
extern "C" undefined4 sub_main_001D7AA4(s32 unused2, s32 unused1, s32 unused, uint param_1, byte *param_2, byte *param_3)
{
  byte *param_2_c = param_2;
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uStack_38;
  
  pcVar1 = data_005F63FE;
  iVar4 = 0;
  uStack_38 = 0;
  if ((*data_005F63FF == '\0') && (*data_005F63FE != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *pcVar1 = '\0';
  }
  iVar6 = 0x7fffffff;
  do {
    puVar5 = (uint *)(data_005B40CC + iVar4 * 8);
    if (*puVar5 == (param_1 ^ 0x5412)) {
      *param_3 = (byte)((puVar5[1] << 0x1b) >> 0x1e);
      *param_2_c = (byte)puVar5[1] & 7;
      return 1;
    }
    uVar2 = *puVar5 ^ param_1 ^ 0x5412;
    iVar3 = *(int *)(data_005B41CC + (uVar2 >> 10 & 0x3c)) +
            *(int *)(data_005B41CC + (uVar2 >> 18 & 0x3c)) +
            *(int *)(data_005B41CC + (uVar2 & 0xf) * 4) +
            *(int *)(data_005B41CC + (uVar2 >> 10 & 0x3c)) +
            *(int *)(data_005B41CC + (uVar2 >> 18 & 0x3c)) +
            *(int *)(data_005B41CC + (uVar2 >> 10 & 0x3c)) +
            *(int *)(data_005B41CC + (uVar2 >> 0xe & 0x3c)) +
            *(int *)(data_005B41CC + (uVar2 >> 0x1c) * 4);
    if (iVar3 < iVar6) {
      uStack_38 = puVar5[1];
      iVar6 = iVar3;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x20);
  if (3 < iVar6) {
    return 0;
  }
  *param_3 = (byte)((uStack_38 << 0x1b) >> 0x1e);
  *param_2_c = (byte)uStack_38 & 7;
  return 1;
}

