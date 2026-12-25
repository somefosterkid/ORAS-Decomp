//@flags: fpreg
//! DllSparringMenu:0x00005660 sub_DllSparringMenu_00005660
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllSparringMenu_00000610(int);
extern "C" int sub_DllSparringMenu_00000618(int);
extern "C" int sub_DllSparringMenu_00000620(int);
extern "C" int sub_DllSparringMenu_00000628(int);
extern "C" int sub_DllSparringMenu_00000630(int);
//! DllSparringMenu:0x00005660 sub_DllSparringMenu_00005660
extern "C" void sub_DllSparringMenu_00005660(u8 *param_1)
{
  int iVar2;
  int* piVar1;
  u8* iVar3;
  
  iVar2 = 0;
  do {
    iVar3 = param_1 + iVar2 * 4;
    piVar1 = *(int **)(iVar3 + 0x1c);
    if (piVar1 != (int *)0x0) {
      u8 * iVar3_t35 = iVar3;
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(iVar3_t35 + 0x1c) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    if (*(int **)(iVar2 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x90) + 4))(*(int **)(iVar2 + 0x90));
      *(undefined4 *)(iVar2 + 0x90) = 0;
    }
    _ZdlPv(iVar2);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(*(int **)(param_1 + 0xc));
  }
  sub_DllSparringMenu_00000610(*(undefined4 *)(param_1 + 4));
  sub_DllSparringMenu_00000618(*(undefined4 *)(param_1 + 4));
  sub_DllSparringMenu_00000620(*(undefined4 *)(param_1 + 4));
  sub_DllSparringMenu_00000628(*(undefined4 *)(param_1 + 4));
  sub_DllSparringMenu_00000630(*(undefined4 *)(param_1 + 4));
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00005738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
    return;
  }
  return;
}

