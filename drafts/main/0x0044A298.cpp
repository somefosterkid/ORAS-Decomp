//@flags: fpreg
//! 0x0044A298 sub_main_0044A298
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_00163D0C(...);
extern "C" void sub_main_001733E4(...);
extern "C" void sub_main_0020ADE0(...);
extern "C" void sub_main_00573BE4(...);
extern "C" undefined4 sub_main_0044A298(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5, undefined4 param_6,undefined4 param_7,int param_8,undefined1 *param_9,int param_10)
{
  int param_8_c = param_8;
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  int iStack_40;
  undefined4 uStack_3c;
  
  uVar6 = ((ulonglong)(param_6) << 32 | (ulonglong)(u32)(param_7));
  {
    undefined4 auStack_68 [9];
    int iStack_44;
    if ((*(char *)(param_1 + 0x15) == '\0') && (*(char *)(param_1 + 0x14) != '\0')) {
      puVar4 = (undefined1 *)0x0;
      iStack_44 = 0;
      iStack_40 = 0;
      uStack_3c = 0;
      switch (param_8_c) {
      case 0:
          {
        auStack_68[0] = ((int)0x3F800000);
        sub_main_00573BE4(&iStack_44,auStack_68, 0, 0);
          }
          break;
      case 1:
          {
        auStack_68[0] = ((int)0x3F000000);
        sub_main_00573BE4(&iStack_44,auStack_68, 0, 0);
          }
          break;
      default:
          {
        auStack_68[0] = ((int)0x0);
        sub_main_00573BE4(&iStack_44,auStack_68, 0, 0);
          }
          break;
      }
      param_1 = param_1 + param_2 * 4;
      *(int *)(*(int *)(param_1 + 0x24) + 0x14) = (int)((ulonglong)uVar6 >> 0x20);
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = param_3;
      *(int *)(*(int *)(param_1 + 0x24) + 0x10) = (int)uVar6;
      iVar1 = *(int *)(param_1 + 0x24);
      *(int *)(iVar1 + 8) = (int)param_5;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)param_5 >> 0x20);
      sub_main_0020ADE0(*(undefined4 *)(param_1 + 0x24),&iStack_44, 0, 0);
      if (param_9 != (undefined1 *)0x0 && param_10 != 0) {
        puVar5 = param_9 + param_10;
        puVar3 = (undefined1 *)0x0;
        if (param_9 != puVar5) {
          puVar4 = puVar5 + -(int)param_9;
          if (!(puVar4 == (undefined1 *)0x0)) {
            puVar3 = puVar4;
            if (puVar4 < (undefined1 *)0x20) {
              puVar3 = (undefined1 *)0x20;
            }
            _Z12sub_00184910j();
            puVar2 = puVar3;
            for (; param_9 != puVar5; param_9 = param_9 + 1) {
              if (puVar2 != (undefined1 *)0x0) {
                *puVar2 = *param_9;
              }
              puVar2 = puVar2 + 1;
            }
            sub_main_00160F18(0);
            puVar4 = puVar3 + (int)puVar4;
          } else {
            puVar4 = (undefined1 *)0x0;
            do {
              if (puVar4 != (undefined1 *)0x0) {
                *puVar4 = *param_9;
              }
              param_9 = param_9 + 1;
              puVar4 = puVar4 + 1;
            } while (param_9 != puVar5);
            puVar4 = (undefined1 *)0x0;
          }
        }
        iVar1 = *(int *)(param_1 + 0x24);
        if (puVar3 != puVar4) {
          sub_main_00163D0C(iVar1 + 0x18, 0, 0);
          sub_main_001733E4(iVar1 + 0x18,puVar3,(int)puVar4 - (int)puVar3);
        }
        sub_main_00160F18(puVar3);
      }
      if (0 < iStack_40 - iStack_44 >> 2) {
        for (iVar1 = iStack_40 - iStack_44 >> 3; iVar1 != 0; iVar1 = iVar1 + -1) {
        }
      }
      sub_main_00160F18(iStack_44);
      return 1;
    }
  }
  return 0;
}

