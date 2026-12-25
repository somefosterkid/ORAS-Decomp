//! 0x0011A428 sub_main_0011A428
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005A3C3B;
extern "C" undefined4 sub_main_0011A428(char *param_1,byte *param_2,uint param_3,int *param_4)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int *uStack_18;
  undefined4 uStack_18_s;
  
  if (param_4 == (int *)0x0) {
    return 0xe0e00bf6;
  }
  if (param_1 == (char *)0x0 || param_2 == (byte *)0x0) {
    *param_4 = 0;
    return 0xe0e00bf6;
  }
  *param_4 = 0;
  iVar2 = (int)*param_1;
  iVar3 = 0;
  uStack_18 = param_4;
  if (iVar2 != 0) {
    do {
      if (iVar2 < 0) goto LAB_0011a4c4;
      cVar1 = (&data_005A3C3B)[iVar2];
      param_1 = param_1 + 1;
      if (cVar1 == -3) {
        if (iVar3 == 1) goto LAB_0011a4c4;
        if (iVar3 != 2) {
          if (iVar3 != 3) {
            return 0;
          }
          if (param_3 < *param_4 + 2U) goto LAB_0011a4c4;
          *param_2 = (char)uStack_18 << 2 | (s8)((int)((s8)((ulonglong)(uStack_18) >> 8)) >> 4);
          param_2[1] = (s8)((int)((s8)((ulonglong)(uStack_18) >> 8)) << 4) | ((s8)((ulonglong)(uStack_18) >> 16)) >> 2;
          iVar2 = *param_4 + 2;
        }
        *param_4 = iVar2;
        return 0;
      }
      if (cVar1 != -2) {
        if (cVar1 == -1) goto LAB_0011a4c4;
        *(char *)((int)&uStack_18_s + iVar3) = cVar1;
        iVar3 = iVar3 + 1;
        if (iVar3 == 4) {
          if (param_3 < *param_4 + 3U) goto LAB_0011a4c4;
          iVar3 = 0;
          *param_2 = (char)uStack_18 << 2 | (s8)((int)((s8)((ulonglong)(uStack_18) >> 8)) >> 4);
          param_2[1] = (s8)((int)((s8)((ulonglong)(uStack_18) >> 8)) << 4) | (s8)((int)((s8)((ulonglong)(uStack_18) >> 16)) >> 2);
          param_2[2] = ((u8)((ulonglong)(uStack_18_s) >> 24)) | (byte)((int)((u8)((ulonglong)(uStack_18_s) >> 16)) << 6);
          param_2 = param_2 + 3;
          *param_4 = *param_4 + 3;
        }
      }
      iVar2 = (int)*param_1;
    } while (iVar2 != 0);
    if (iVar3 != 0) {
LAB_0011a4c4:
      if (*param_4 + 3U <= param_3) {
        return 0xd9000802;
      }
      return 0xd8600801;
    }
  }
  return 0;
}

