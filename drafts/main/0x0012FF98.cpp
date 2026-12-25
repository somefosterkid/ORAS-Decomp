//! 0x0012FF98 sub_main_0012FF98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100096(undefined4 param_1,int param_2,uint param_3,int param_4,code *param_5);
extern int data_00130018;
extern "C" void sub_main_0012FF98(uint param_1)
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar2;
  uint uStack_10;
  undefined4 uStack_c;
  code *UNRECOVERED_JUMPTABLE_00;
  
  iVar1 = *_sub_main_00130014;
  while( true ) {
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0012fec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0);
      return;
    }
    bVar2 = param_1 <= *(uint *)(iVar1 + 8);
    if (*(uint *)(iVar1 + 8) <= param_1) {
      bVar2 = *(uint *)(iVar1 + 0xc) <= param_1;
    }
    if (!bVar2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  uStack_c = *(undefined4 *)(iVar1 + 0x14);
  uStack_10 = param_1;
  UNRECOVERED_JUMPTABLE_00 = UNRECOVERED_JUMPTABLE;
  sub_main_00100096(&uStack_10,*(int *)(iVar1 + 0x10),
                    *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 3,8,data_00130018);
                    /* WARNING: Could not recover jumptable at 0x0012feb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

