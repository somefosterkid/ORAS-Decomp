//@flags: fpreg
//! DllUSPassage:0x00000CC8 sub_DllUSPassage_00000CC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllUSPassage_000001A4(...);
extern "C" int sub_DllUSPassage_000001EC(...);
extern "C" void sub_DllUSPassage_00000CC8(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  sub_DllUSPassage_000001A4(*(undefined4 *)(param_1 + 8));
  iVar4 = 0;
  do {
    iVar2 = 0;
    do {
      iVar3 = param_1 + iVar4 * 0xc + iVar2 * 4;
      if ((piVar1 = *(int **)(iVar3 + 0x34)) != (int *)0x0) {
        (**(code **)(*(u8 **)piVar1 + 4))(piVar1);
        *(undefined4 *)(iVar3 + 0x34) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 5);
  iVar4 = 0;
  do {
    iVar2 = param_1 + iVar4 * 4;
    piVar1 = *(int **)(iVar2 + 0x20);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*(u8 **)piVar1 + 4))(piVar1);
      *(undefined4 *)(iVar2 + 0x20) = 0;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 5);
  if (*(int *)(param_1 + 0x18) != 0) {
    sub_DllUSPassage_000001EC();
    _ZdlPv();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}

