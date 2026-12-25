//@flags: O2
//! 0x00224D38 sub_main_00224D38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" undefined1 *sub_main_00184910(u32 size);
extern "C" undefined4 sub_main_00278604(u8 *, int, undefined1 * *, int *);
extern "C" undefined4 sub_main_00224D38(u8 *param_1,undefined4 param_2,undefined1 *param_3,int param_4)
{
  int sk_00000000;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  
  puStack_30 = (undefined1 *)0x0;
  puStack_2c = (undefined1 *)0x0;
  puStack_28 = (undefined1 *)0x0;
  if (param_3 != (undefined1 *)0x0) {
    puVar7 = (undefined1 *)0x0;
    puVar9 = param_3 + param_4;
    if (param_3 != puVar9) {
      uVar8 = (int)puVar9 - (int)param_3;
      if (uVar8 == 0) {
        puVar7 = (undefined1 *)0x0;
        do {
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = *param_3;
          }
          param_3 = param_3 + 1;
          puVar7 = puVar7 + 1;
        } while (param_3 != puVar9);
        puStack_2c = (undefined1 *)0x0;
      }
      else {
        uVar10 = 0x20;
        if (0x1f < uVar8) {
          uVar10 = uVar8;
        }
        puVar3 = (undefined1 *)sub_main_00184910(uVar10);
        puVar2 = puStack_2c;
        puVar1 = puStack_30;
        puVar4 = puVar3;
        for (puVar5 = puStack_30; puVar5 != (undefined1 *)0x0; puVar5 = puVar5 + 1) {
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = *puVar5;
          }
          puVar4 = puVar4 + 1;
        }
        puVar5 = puVar3 + -(int)puStack_30;
        for (; param_3 != puVar9; param_3 = param_3 + 1) {
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = *param_3;
          }
          puVar5 = puVar5 + 1;
        }
        puVar9 = puVar3 + (uVar8 - (int)puStack_30);
        if (puStack_2c != (undefined1 *)0x0) {
          do {
            if (puVar9 != (undefined1 *)0x0) {
              *puVar9 = *puVar7;
            }
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          } while (puVar7 != puStack_2c);
        }
        sub_main_00160F18(puStack_30);
        puStack_28 = puVar3 + uVar10;
        puStack_2c = puVar3 + (int)(puVar2 + (uVar8 - (int)puVar1));
        puStack_30 = puVar3;
      }
    }
  }
  uVar6 = sub_main_00278604(param_1 + 0x10,param_2,&puStack_30,&sk_00000000);
  sub_main_00160F18(puStack_30);
  return uVar6;
}

