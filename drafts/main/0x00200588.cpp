//@flags: O2
//! 0x00200588 sub_main_00200588
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012FF84(...);
extern "C" int sub_main_00200988(...);
extern "C" undefined4 sub_main_00200AFC(...);
extern "C" int sub_main_00200B4C(...);
extern "C" int sub_main_004A9FBC(...);
extern "C" int sub_main_00200588(u8 *param_1,undefined4 param_2,Unk_main_vtable_005E1930 *param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  sub_main_00200B4C(auStack_38);
  uVar2 = sub_main_00200AFC(auStack_28,param_1 + 0x20);
  sub_main_0012FF84(auStack_38,uVar2);
  { u8 *sb0 = param_1 + 0x20; sub_main_00200AFC(auStack_30,param_1 + 0x20);
  if ((*(char *)(sb0 + 0x131) == '\0') && (iVar3 = sub_main_004A9FBC(auStack_38, 0), iVar3 != 0)) {
    iVar3 = sub_main_00200988(param_1,param_2,param_3,param_4);
    if (-1 < iVar3) {
      iVar4 = 0x70;
      iVar3 = (int)*(char *)(param_1 + 0x130);
      if (iVar3 != 0) {
        iVar5 = 0;
        do {
          iVar1 = iVar5 * 0xc;
          iVar3 = iVar3 + -1;
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + 8 + (*(int *)(param_1 + iVar1 + 0x74) + 3U & 0xfffffffc);
        } while (iVar3 != 0);
      }
      *(int *)(param_1 + 4) = *(int *)(sb0 + 0x134) + iVar4 + 0x20;
      *(int *)(param_1 + 8) = iVar4;
      iVar3 = 0;
    }
    return iVar3;
  } }
  return -0x377ef416;
}

