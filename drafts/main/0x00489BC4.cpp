//@flags: fpreg
//! 0x00489BC4 sub_main_00489BC4
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DDCC8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" void _ZdlPv(...);
extern "C" void sub_main_0014CA74(...);
extern "C" void sub_main_00380C04(...);
extern "C" void sub_main_003917D0(...);
extern "C" void sub_main_003989C8(...);
extern "C" void sub_main_00398B70(...);
extern "C" void sub_main_00489BC4(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 500)) {
    do {
      sub_main_0014CA74(param_1 + iVar1 * 0x40 + 0x1f8);
      iVar2 = param_1 + iVar1 * 0x44;
      sub_main_00380C04((Unk_main_vtable_005DDC08 *)(iVar2 + 0xeb8));
      sub_main_00380C04((Unk_main_vtable_005DDC08 *)(iVar2 + 0x1c44));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 500));
  }
  if (*(int *)(param_1 + 400) != 0) {
    _ZdaPv();
    *(undefined4 *)(param_1 + 400) = 0;
  }
  iVar1 = 0;
  do {
    iVar2 = 0;
    do {
      piVar3 = (int *)(param_1 + iVar1 * 0x10 + iVar2 * 4 + 0x3a90);
      if (*piVar3 != 0) {
        sub_main_003917D0(*(Unk_main_vtable_005DDCC8 **)(param_1 + 0x18c),*piVar3);
        sub_main_003989C8(*piVar3,param_1 + 0x17c);
        sub_main_00398B70(*piVar3,param_1 + 0x17c);
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((int *)*piVar3);
          *piVar3 = 0;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  iVar1 = 0;
  do {
    piVar3 = (int *)(param_1 + iVar1 * 4 + 0x3940);
    if (*piVar3 != 0) {
      _ZdlPv();
      *piVar3 = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return;
}

