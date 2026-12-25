//@flags: fpreg
//! DllColosseum:0x00003670 sub_DllColosseum_00003670
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllColosseum_000002E0(...);
extern "C" int sub_DllColosseum_00000408(...);
extern "C" int sub_DllColosseum_00000418(...);
extern "C" int sub_DllColosseum_00000420(...);
extern "C" undefined4 * sub_DllColosseum_00000630(...);
extern "C" undefined4 sub_DllColosseum_00001134(...);
extern "C" undefined4 sub_DllColosseum_00003670(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [20];
  
  uVar1 = sub_DllColosseum_00001134();
  if (*(int *)(param_1 + 0x8c) != 0) {
    sub_DllColosseum_00000418();
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(int **)(param_1 + 8));
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if ((*(char *)(iVar4 + 0x1d) != '\x01') &&
     (iVar2 = sub_DllColosseum_000002E0(*(undefined4 *)(iVar4 + 8)), iVar2 != 0)) {
    if ((*(char *)(iVar4 + 0x54) == '\x01') &&
       (iVar2 = sub_DllColosseum_00000408(*(undefined4 *)(iVar4 + 8),iVar4 + 0x24,0x10), iVar2 != 0)
       ) {
      if (*(char *)(iVar4 + 0x34) == '\0') {
        *(undefined1 *)(iVar4 + 0x54) = 0;
      }
      else {
        *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x34);
        *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar4 + 0x38);
        *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar4 + 0x3c);
        *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar4 + 0x40);
        *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x44);
        *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar4 + 0x48);
        *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(iVar4 + 0x4c);
        *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar4 + 0x50);
        *(undefined4 *)(iVar4 + 0x44) = 0;
        *(undefined4 *)(iVar4 + 0x48) = 0;
        *(undefined4 *)(iVar4 + 0x4c) = 0;
        *(undefined4 *)(iVar4 + 0x50) = 0;
      }
    }
    iVar2 = 0;
    do {
      while (iVar3 = sub_DllColosseum_00000420(*(undefined4 *)(iVar4 + 8),iVar2,auStack_28,0x10),
            iVar3 != 0) {
        sub_DllColosseum_00000630(iVar4,iVar2,auStack_28);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  int tmp_ld = *(int *)(param_1 + 0x30);
  if (tmp_ld != 0) {
    tmp_ld = tmp_ld + -1;
  }
  return uVar1;
}

