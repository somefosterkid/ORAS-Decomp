//@flags: fpreg
//! 0x00203498 sub_main_00203498
#include "types.h"
struct Unk_StreamBuf;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001797F0(...);
extern "C" int * sub_main_00184910(u32 size);
extern "C" int sub_main_001882B8(...);
extern "C" void sub_main_0030182C(void *);
extern "C" int _Z12sub_00184910j(...);
extern "C" undefined4 sub_main_00203498(u8 *param_1,ushort *param_2,uint param_3)
{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ushort *puVar6;
  int aiStack_20 [3];
  int iVar2;
  bool bVar5;
  
  iVar2 = *param_1;
  bVar5 = iVar2 == 0;
  if (!bVar5) {
    iVar2 = iVar2 + -4;
    bVar5 = iVar2 == 0;
  }
  if (param_2 != (ushort *)0x0) {
    uVar1 = *param_2;
    if (0x10000 < param_3) {
      param_3 = 0x10000;
    }
    iVar5 = 1;
    puVar6 = param_2;
    while (uVar1 != 0) {
      if (*puVar6 < 0x80) {
        iVar5 = iVar5 + 1;
      }
      else if (*puVar6 < 0x800) {
        iVar5 = iVar5 + 2;
      }
      else {
        iVar5 = iVar5 + 3;
      }
      puVar6 = puVar6 + 1;
      uVar1 = *puVar6;
    }
    piVar2 = (int *)sub_main_00184910(iVar5 + 4);
    piVar4 = piVar2 + 1;
    *piVar2 = iVar5;
    sub_main_001882B8(param_2,piVar4,iVar5);
    *(undefined1 *)((int)piVar4 + iVar5 + -1) = 0;
    if (param_3 - 1 < iVar5 - 1U) {
      *(undefined1 *)(param_1 + 4) = 1;
      piVar3 = (int *)0x1;
      if (piVar4 != (int *)0x0) {
        piVar3 = piVar2;
      }
      if (piVar4 != (int *)0x0 && piVar2 != (int *)0x0) {
        if (!((code *)piVar3[-2] == (code *)0x0)) {
          (*(code *)piVar3[-2])();
        }
        else {
          (*(code *)piVar3[-2])();
        }
      }
      return 0;
    }
    aiStack_20[0] = ((u32)(*(u16 *)((u8 *)&aiStack_20[0] + 2)) << 16 | (u32)(u16)((short)iVar5));
    sub_main_001797F0(*(undefined4 *)(param_1 + 8),aiStack_20,2,0xffffffff);
    sub_main_001797F0(*(undefined4 *)(param_1 + 8),piVar4,iVar5,0xffffffff);
    if ((piVar4 != (int *)0x0) && (piVar2 != (int *)0x0)) {
      if (!((code *)piVar2[-2] == (code *)0x0)) {
        (*(code *)piVar2[-2])();
      }
      else {
        (*(code *)piVar2[-2])();
      }
    }
  }
  return 1;
}

