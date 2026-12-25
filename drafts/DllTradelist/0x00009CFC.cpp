//! DllTradelist:0x00009CFC sub_DllTradelist_00009CFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradelist_00000260(u8 *);
extern "C" int sub_DllTradelist_00000268(...);
extern code * data_000001B4;
extern int data_00009E18;
extern "C" void sub_DllTradelist_00009CFC(u8 *param_1,int param_2,int param_3)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = data_00009E18;
  if (3 < param_3) {
                    /* WARNING: Could not recover jumptable at 0x000001b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*data_000001B4)(0,0);
    return;
  }
  if (param_2 != 0) {
    uVar4 = 0;
    do {
      if (!(*(char *)(uVar4 + (param_2 + -1) * 0x1e + param_1 + 0xb76) == -1)) {
        uVar2 = sub_DllTradelist_00000260(param_1);
        sub_DllTradelist_00000268
                  (uVar2,1,*(undefined4 *)(iVar1 + (uVar4 + (param_3 + -1) * 0x1e) * 4 + 0x18));
      } else {
        uVar2 = sub_DllTradelist_00000260(param_1);
        sub_DllTradelist_00000268
                  (uVar2,1,*(undefined4 *)(iVar1 + (uVar4 + (param_3 + -1) * 0x1e) * 4 + 0x18),0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x1e);
    return;
  }
  iVar3 = 0;
  do {
    if (*(char *)(param_1 + iVar3 + 0xb70) == -1) {
      uVar2 = sub_DllTradelist_00000260(param_1);
      sub_DllTradelist_00000268(uVar2,1,*(undefined4 *)(iVar1 + iVar3 * 4),0);
    }
    else {
      uVar2 = sub_DllTradelist_00000260(param_1);
      sub_DllTradelist_00000268(uVar2,1,*(undefined4 *)(iVar1 + iVar3 * 4));
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  return;
}

