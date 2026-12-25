//! 0x00236E48 sub_main_00236E48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0030182C(...);
extern "C" int sub_main_00553438(...);
extern "C" int sub_main_00553A94(...);
extern "C" int sub_main_0055B890(...);
extern "C" int sub_main_00236E48(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  
  piVar7 = (int *)(param_1 + 0x20);
  { int sb0 = param_1 + 0x20; iVar1 = *(int *)(sb0 + 0x10);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    if (*(int *)(sb0 + 0x14) == 0) {
      for (;;) { if (iVar2 == iVar1) break; 
        iVar3 = *(int *)(iVar2 + 0xc);
        if (!(*(int *)(iVar2 + 0xc) == 0)) {
          do {
            iVar6 = iVar3;
            iVar3 = *(int *)(iVar6 + 8);
          } while (*(int *)(iVar6 + 8) != 0);
        }
        else {
          iVar3 = *(int *)(iVar2 + 4);
          iVar6 = iVar2;
          if (iVar2 == *(int *)(iVar3 + 0xc)) {
            do {
              iVar6 = iVar3;
              iVar3 = *(int *)(iVar6 + 4);
            } while (iVar6 == *(int *)(iVar3 + 0xc));
          }
          if (*(int *)(iVar6 + 0xc) != iVar3) {
            iVar6 = iVar3;
          }
        }
        iStack_20 = iVar2;
        sub_main_00553438(&iStack_1c,piVar7,&iStack_20, 0);
        iVar2 = iVar6;
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
      for (;;) { if (iVar1 == 0) break; 
        sub_main_00553A94(piVar7,*(undefined4 *)(iVar1 + 0xc));
        iVar2 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(sb0 + 0x4);
        *(int *)(sb0 + 0x4) = iVar1;
        iVar1 = iVar2;
      }
      *(int *)(*(int *)(sb0 + 0x10) + 8) = *(int *)(sb0 + 0x10);
      *(undefined4 *)(*(int *)(sb0 + 0x10) + 4) = 0;
      *(int *)(*(int *)(sb0 + 0x10) + 0xc) = *(int *)(sb0 + 0x10);
      *(undefined4 *)(sb0 + 0x14) = 0;
    }
    iVar1 = *(int *)(sb0 + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(sb0 + 0x4);
    *(int *)(sb0 + 0x4) = iVar1;
    piVar4 = (int *)*piVar7;
    for (;;) { if (!(piVar4 != (int *)0x0)) break; 
      *piVar7 = *piVar4;
      if (piVar4[2] != 0) {
        pcVar5 = *(code **)(piVar4[2] + -8);
        if (pcVar5 == (code *)0x0) {
          sub_main_0030182C(0, 0);
        }
        else {
          (*pcVar5)();
        }
      }
      if (piVar4 != (int *)0x0) {
        if ((code *)piVar4[-2] == (code *)0x0) {
          sub_main_0030182C(piVar4 + -2, 0);
        }
        else {
          (*(code *)piVar4[-2])();
        }
      }
      piVar4 = (int *)*piVar7;
    }
  } }
  iStack_1c = *(int *)(param_1 + 0x14);
  piVar7 = (int *)(param_1 + 4);
  if (iStack_1c != 0) {
    iStack_20 = *(int *)(iStack_1c + 8);
    sub_main_0055B890(auStack_18,piVar7,&iStack_20,&iStack_1c);
    iVar1 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar1;
    piVar4 = (int *)*piVar7;
    for (;;) { if (!(piVar4 != (int *)0x0)) break; 
      *piVar7 = *piVar4;
      if (piVar4[2] != 0) {
        pcVar5 = *(code **)(piVar4[2] + -8);
        if (!(pcVar5 == (code *)0x0)) {
          (*pcVar5)();
        }
        else {
          sub_main_0030182C(0, 0);
        }
      }
      if (piVar4 != (int *)0x0) {
        if ((code *)piVar4[-2] == (code *)0x0) {
          sub_main_0030182C(piVar4 + -2, 0);
        }
        else {
          (*(code *)piVar4[-2])();
        }
      }
      piVar4 = (int *)*piVar7;
    }
  }
  return param_1;
}

