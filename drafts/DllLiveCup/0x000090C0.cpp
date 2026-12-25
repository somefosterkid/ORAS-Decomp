//! DllLiveCup:0x000090C0 sub_DllLiveCup_000090C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000388(int, int, int, int);
extern "C" int sub_DllLiveCup_00000730(...);
extern code * data_0000032C;
extern "C" void sub_DllLiveCup_000090C0(u8 *param_1, int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x54) != 0) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0xb;
      goto LAB_000091c0;
    }
    if (*(int *)(param_1 + 0x58) == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(undefined1 *)(param_1 + 0x39) = 7;
  }
  else {
    if (param_2 == 1) {
      iVar3 = sub_DllLiveCup_00000730(**(int **)(param_1 + 8) + 0x171bc);
      if (*(short *)(iVar3 + 2) == 0) {
        iVar3 = *(int *)(param_1 + 0x58);
        sub_DllLiveCup_00000388(iVar3,1,1,0x17);
        sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x7b);
        sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x82,0);
        uVar1 = *(undefined4 *)(iVar3 + 0x5c);
        uVar2 = 0x7f;
        { /* WARNING: Could not recover jumptable at 0x00000328. Too many branches */ /* WARNING: Treating indirect jump as call */ (*data_0000032C)(uVar1,1,uVar2,0); return; }
      }
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0xb;
    }
    else if (param_2 == 2) {
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0x39) = 0xc;
    }
    if (*(int *)(param_1 + 0x54) != 0) {
LAB_000091c0:
      iVar3 = *(int *)(param_1 + 0x54);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x55,0);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c), 1, 0x5a);
      sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x5f,0);
    }
    if (*(int *)(param_1 + 0x58) == 0) {
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 0x58);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x62,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x67,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x73,0);
  sub_DllLiveCup_00000328(*(undefined4 *)(iVar3 + 0x5c),1,0x78,0);
  uVar1 = *(undefined4 *)(iVar3 + 0x5c);
  uVar2 = 0x6c;
                    /* WARNING: Could not recover jumptable at 0x00000328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_0000032C)(uVar1,1,uVar2,0);
  return;
}

